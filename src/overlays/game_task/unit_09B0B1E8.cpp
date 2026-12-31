/* unit_09B0B1E8: 0x09B0B1E8-0x09B0B518, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B1E8_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

/* func_09B0B1E8_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern "C" u16 D_09CE5008_game_sub[];
extern "C" u16 D_09CE5220_game_sub[];
extern "C" UnkRec8_F D_09BDA768_game_task[45];

extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u8 is_base(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_base(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

static inline s32 find_ent(UnkObj_A *p) {
    s32 i;

    for (i = 0; D_09BDA768_game_task[i].unk0 != -1; i++) {
        if (D_09BDA768_game_task[i].unk0 == conv_id(p->unk29A)) {
            break;
        }
    }
    return i;
}

extern "C" void func_09B0B1E8_game_task(Unk089BC65C *obj, Unk089BC65C_790 *arg1) {
    Unk09AC46B0 *p = obj;
    UnkRec8_E *e;
    s32 i;
    s32 r;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, p) != 0) {
            i = find_ent(p);
            e = D_09BDA768_game_task[i].unk4;
            if (e != 0 && i != -1) {
                if (p->unk29A == 0x32) {
                    e->unk6 = 1;
                }
                r = p->unk322 % e->unk6;
                if (e->unk4 == 0) {
                    UnkRec18_E *d = (UnkRec18_E *)e->unk0 + r;
                    if (d != 0) {
                        Vec b;
                        vec_set(&p->unk200, d->unk0[0], d->unk0[1], d->unk0[2], 1.0f);
                        vec_copy(&p->unk200, &p->unk210);
                        vec_set(&b, d->unkC[0], d->unkC[1], d->unkC[2], 1.0f);
                        p->unk1F4 = func_09AC8AF0_game_task(p, &p->unk200, &b);
                    }
                } else if (e->unk4 == 1) {
                    UnkRec10_E *d = (UnkRec10_E *)e->unk0 + r;
                    if (d != 0) {
                        vec_set(&p->unk200, d->unk0[0], d->unk0[1], d->unk0[2], 1.0f);
                        vec_copy(&p->unk200, &p->unk210);
                        p->unk1F4 = d->unkC;
                    }
                }
                obj->vfunc_88(7, e->unk7, 0);
            } else if (p->unk5C4 == 0) {
                obj->vfunc_88(0, 12, 0);
            } else {
                p->unk4B4 = 5;
                obj->vfunc_88(0, 10, 0);
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}
