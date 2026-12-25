/* unit_09AD62C8: 0x09AD62C8-0x09AD6940, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD62C8_game_task.
 */
#include "unk_player.h"
#include "unk_game.h"

/* func_09AD62C8_game_task: for an owner whose kind (+0x1E8) is 7, 0x32,
 * 0x37, 0x3A or 0x48, walks the four objects of the list D_09A4F0C4 that
 * share its id (+0x29A); attached objects follow the owner's part
 * transform, the others are tested against the triangles of the part
 * table D_09BCFA38_game_task[kind] (func_09AD6E28_game_task) and attached
 * on a hit. Names and structures are hypotheses read from the code.
 * C++ for the virtual call at vtable +0x6C. Speed setting. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Tri {
    Vec p[3];
} __attribute__((aligned(16))) Tri;

typedef struct Part {
    char pad0[0xD0];
    Mtx m;
    char pad110[0x140];
} Part;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(s32, s32, s32);
    char pad4[0x18C];
    Part *parts;
    char pad194[0x42];
    u8 b1D6;
    char pad1D7[0xD];
    u8 b1E4;
    char pad1E5[0x3];
    u8 kind;
    char pad1E9[0x17];
    Vec pos;
    char pad210[0x30];
    f32 f240[8];
    char pad260[0x20];
    u8 b280;
    char pad281[0x17];
    u8 b298;
    u8 b299;
    u16 id;
    u8 b29C;
    char pad29D[0x87];
    u16 h324;
    char pad326[0xBA];
    f32 f3E0;
    f32 f3E4;
    f32 f3E8;
    char pad3EC[0x4];
    u8 b3F0;
    u8 b3F1;
    char pad3F2[0x2];
    s32 w3F4;
    char pad3F8[0x18];
    u32 w410;
};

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
extern u8 func_08865BAC(Obj *);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09AD6940_game_task(Obj *, Obj *, s16, Vec *);
extern s32 func_09AD6E28_game_task(Obj *, Tri *, Vec *, Vec *, Vec *);

void func_09AD62C8_game_task(Obj *a0) {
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
    Obj *o;
    s32 j;
    s32 idx;
    f32 f;

    (Obj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (a0->kind != 7 && a0->kind != 0x32 && a0->kind != 0x37 && a0->kind != 0x3A && a0->kind != 0x48) {
        return;
    }
    if ((u8)func_08865BAC(a0) == 0) {
        return;
    }
    if (a0->kind == 0x3A || a0->kind == 0x48) {
        if (a0->h324 != 0x3F4 && a0->h324 != 0x3F6 && a0->h324 != 0x42A) {
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        o = (Obj *)func_088DCEBC(D_09A4F0C4, i);
        if (o == 0) {
            continue;
        }
        if ((s32)(a0->id == o->id) == 0) {
            continue;
        }
        if ((u8)func_08865BAC(o) == 0) {
            continue;
        }
        if (o->b29C == 1 || o->b29C == 3) {
            if (o->b3F0 == a0->b1E4) {
                vec_copy(&o->pos, &save);
                idx = o->b3F1;
                func_09AD6940_game_task(a0, o, idx, &tmp);
                vec_xform(&a0->parts[idx].m, &tmp, &v);
                tmp.x = a0->parts[idx].m.r[3].x;
                tmp.y = a0->parts[idx].m.r[3].y;
                tmp.z = a0->parts[idx].m.r[3].z;
                o->pos.x = v.x + tmp.x;
                o->pos.y = v.y + tmp.y;
                o->pos.z = v.z + tmp.z;
                o->f3E0 = o->pos.x - save.x;
                o->f3E4 = o->pos.y - save.y;
                o->f3E8 = o->pos.z - save.z;
            }
        }
        switch (o->b298) {
        case 4:
        case 3:
        case 2:
            goto clear;
        }
        if (o->f240[1] > 0.0f && o->b298 == 0 && o->b299 == 6 && o->w3F4 < 0x15 && o->b1D6 == 0) {
            continue;
        }
        if (o->f240[1] > 0.0f) {
            a.y = o->pos.y + 230.0f;
            b.y = a.y - 60.0f;
        } else {
            a.y = o->pos.y + 30.0f;
            b.y = a.y - 60.0f;
        }
        a.x = o->pos.x;
        a.z = o->pos.z;
        b.x = a.x;
        b.z = a.z;
        tbl = D_09BCFA38_game_task[a0->kind];
        n = 0;
        while ((f = *tbl) != -1.0f) {
            idx = (s32)f;
            tbl++;
            for (j = 0; j < 4; j++) {
                v.x = tbl[0];
                v.y = tbl[1];
                v.z = tbl[2];
                tbl += 3;
                vec_xform(&a0->parts[idx].m, &v, &w);
                pts[j].x = w.x + a0->parts[idx].m.r[3].x;
                pts[j].y = w.y + a0->parts[idx].m.r[3].y;
                pts[j].z = w.z + a0->parts[idx].m.r[3].z;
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
            if ((o->b29C == 1 || o->b29C == 3) && o->b3F1 == (u8)idx) {
                o->pos.x = v.x;
                o->pos.y = v.y;
                o->pos.z = v.z;
                break;
            }
            o->pos.x = v.x;
            o->pos.y = v.y;
            o->pos.z = v.z;
            o->b3F0 = a0->b1E4;
            o->b3F1 = idx;
            if (o->b29C == 1 || o->b29C == 3) {
                break;
            }
            o->b280 = 0;
            if (o->f240[1] > 0.0f && o->b298 == 0 && (o->b299 == 6 || o->b299 == 0x15)) {
                o->b29C = 3;
                o->vfunc_6C(0, 0x11, 0);
            } else {
                o->b29C = 1;
                func_09A677F8_game_task(o, 0, 0, 0);
            }
            o->w410 &= ~8;
            o->f240[0] = 0.0f;
            o->f240[1] = 0.0f;
            o->f240[2] = 0.0f;
            o->f240[3] = 0.0f;
            o->f240[4] = 0.0f;
            o->f240[5] = 0.0f;
            o->f240[6] = 0.0f;
            o->f240[7] = 0.0f;
            break;
        }
        if (n == 0 && o->b29C != 2) {
            o->b29C = 0;
        }
        continue;
    clear:
        o->b29C = 0;
        n++;
    }
}

}
