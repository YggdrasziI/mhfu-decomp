/* unit_09AD62C8: 0x09AD62C8-0x09AD6940, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD62C8_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#include "unk_mtx.h"

/* func_09AD62C8_game_task: for an owner whose kind (+0x1E8) is 7, 0x32,
 * 0x37, 0x3A or 0x48, walks the four objects of the list D_09A4F0C4 that
 * share its id (+0x29A); attached objects follow the owner's part
 * transform, the others are tested against the triangles of the part
 * table D_09BCFA38_game_task[kind] (func_09AD6E28_game_task) and attached
 * on a hit. Names and structures are hypotheses read from the code.
 * C++ for the virtual call at vtable +0x6C. Speed setting. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Tri {
    Vec p[3];
} __attribute__((aligned(16))) Tri;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern f32 *D_09BCFA38_game_task[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD6940_game_task(Unk088CE05C *, Unk088CE05C *, s16, Vec *);
extern s32 func_09AD6E28_game_task(Unk088CE05C *, Tri *, Vec *, Vec *, Vec *);

void func_09AD62C8_game_task(Unk088CE05C *a0) {
    Vec v;
    Vec tmp;
    Vec save;
    Vec w;
    Vec pts[4];
    Vec a;
    Vec b;
    Tri tri;
    f32 *tbl;
    s32 i;
    s32 n;
    Unk088CE05C *o;
    s32 j;
    s32 idx;
    f32 f;

    func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (a0->unk1E8 != 7 && a0->unk1E8 != 0x32 && a0->unk1E8 != 0x37 && a0->unk1E8 != 0x3A && a0->unk1E8 != 0x48) {
        return;
    }
    if ((u8)func_08865BAC(a0) == 0) {
        return;
    }
    if (a0->unk1E8 == 0x3A || a0->unk1E8 == 0x48) {
        if (a0->unk324[0] != 0x3F4 && a0->unk324[0] != 0x3F6 && a0->unk324[0] != 0x42A) {
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        o = func_088DCEBC(D_09A4F0C4, i);
        if (o == 0) {
            continue;
        }
        if ((s32)(a0->unk29A == o->unk29A) == 0) {
            continue;
        }
        if ((u8)func_08865BAC(o) == 0) {
            continue;
        }
        if (o->unk29C == 1 || o->unk29C == 3) {
            if (o->unk3F0 == a0->unk1E4) {
                vec_copy(&o->unk200, &save);
                idx = o->unk3F1;
                func_09AD6940_game_task(a0, o, idx, &tmp);
                vec_xform((Mtx *)a0->unk80.unk110[0][idx].unkD0, &tmp, &v);
                tmp.x = a0->unk80.unk110[0][idx].unkD0[12];
                tmp.y = a0->unk80.unk110[0][idx].unkD0[13];
                tmp.z = a0->unk80.unk110[0][idx].unkD0[14];
                o->unk200.x = v.x + tmp.x;
                o->unk200.y = v.y + tmp.y;
                o->unk200.z = v.z + tmp.z;
                o->unk3E0 = o->unk200.x - save.x;
                o->unk3E4 = o->unk200.y - save.y;
                o->unk3E8 = o->unk200.z - save.z;
            }
        }
        switch (o->unk298) {
        case 4:
        case 3:
        case 2:
            goto clear;
        }
        if (o->unk240.y > 0.0f && o->unk298 == 0 && o->unk299 == 6 && o->unk3F4 < 0x15 && o->unk1D6 == 0) {
            continue;
        }
        if (o->unk240.y > 0.0f) {
            a.y = o->unk200.y + 230.0f;
            b.y = a.y - 60.0f;
        } else {
            a.y = o->unk200.y + 30.0f;
            b.y = a.y - 60.0f;
        }
        a.x = o->unk200.x;
        a.z = o->unk200.z;
        b.x = a.x;
        b.z = a.z;
        tbl = D_09BCFA38_game_task[a0->unk1E8];
        n = 0;
        while ((f = *tbl) != -1.0f) {
            idx = (s32)f;
            tbl++;
            for (j = 0; j < 4; j++) {
                v.x = tbl[0];
                v.y = tbl[1];
                v.z = tbl[2];
                tbl += 3;
                vec_xform((Mtx *)a0->unk80.unk110[0][idx].unkD0, &v, &w);
                pts[j].x = w.x + a0->unk80.unk110[0][idx].unkD0[12];
                pts[j].y = w.y + a0->unk80.unk110[0][idx].unkD0[13];
                pts[j].z = w.z + a0->unk80.unk110[0][idx].unkD0[14];
            }
            vec_copy(&pts[0], &tri.p[0]);
            vec_copy(&pts[1], &tri.p[1]);
            vec_copy(&pts[2], &tri.p[2]);
            if (func_09AD6E28_game_task(a0, &tri, &a, &b, &v) == 0) {
                vec_copy(&pts[1], &tri.p[0]);
                vec_copy(&pts[2], &tri.p[1]);
                vec_copy(&pts[3], &tri.p[2]);
                if (func_09AD6E28_game_task(a0, &tri, &a, &b, &v) == 0) {
                    continue;
                }
            }
            n++;
            if ((o->unk29C == 1 || o->unk29C == 3) && o->unk3F1 == (u8)idx) {
                o->unk200.x = v.x;
                o->unk200.y = v.y;
                o->unk200.z = v.z;
                break;
            }
            o->unk200.x = v.x;
            o->unk200.y = v.y;
            o->unk200.z = v.z;
            o->unk3F0 = a0->unk1E4;
            o->unk3F1 = idx;
            if (o->unk29C == 1 || o->unk29C == 3) {
                break;
            }
            o->unk280 = 0;
            if (o->unk240.y > 0.0f && o->unk298 == 0 && (o->unk299 == 6 || o->unk299 == 0x15)) {
                o->unk29C = 3;
                o->vfunc_6C(0, 0x11, 0);
            } else {
                o->unk29C = 1;
                func_09A677F8_game_task(o, 0, 0, 0);
            }
            *(unsigned int *)&o->unk410 &= ~8;
            o->unk240.x = 0.0f;
            o->unk240.y = 0.0f;
            o->unk240.z = 0.0f;
            o->unk240.w = 0.0f;
            o->unk250.x = 0.0f;
            o->unk250.y = 0.0f;
            o->unk250.z = 0.0f;
            o->unk250.w = 0.0f;
            break;
        }
        if (n == 0 && o->unk29C != 2) {
            o->unk29C = 0;
        }
        continue;
    clear:
        o->unk29C = 0;
        n++;
    }
}

}
