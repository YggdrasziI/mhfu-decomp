/* unit_09C7B588: 0x09C7B588-0x09C7BA8C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7B588_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C7B588_game_sub: allocates an entry (func_09C2E958_game_sub), pushes
 * it at the head of the list at D_09D19760_game_sub + 0x19030, initialises it
 * and stores its position, either as given or relative to a node matrix of
 * the owner (inverse transform in VFPU asm blocks). Names and structures are
 * hypotheses read from the code.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[4];
    u8 b29;
    char pad2A;
    u8 b2B;
    char pad2C[0xE];
    s16 s3A;
    f32 f3C;
    u8 b40;
    char pad41[0x2EF];
    u8 b330;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;

extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2E958_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Obj *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_inverse(Mtx *dst, Mtx *src) {
    asm {
        lv.q C100, 0x0(src)
        lv.q C110, 0x10(src)
        lv.q C120, 0x20(src)
        lv.q C130, 0x30(src)
        vmidt.q E000
        vmidt.q E200
        vdot.t S300, C100, C100
        vsqrt.s S300, S300
        vdot.t S301, C110, C110
        vsqrt.s S301, S301
        vdot.t S302, C120, C120
        vsqrt.s S302, S302
        vdiv.t C200, R100, C300
        vdiv.t C210, R101, C300
        vdiv.t C220, R102, C300
        vneg.t C310, C130
        vmul.t C320, R200, C310
        vfad.t S230, C320
        vmul.t C320, R201, C310
        vfad.t S231, C320
        vmul.t C320, R202, C310
        vfad.t S232, C320
        vdiv.t C000, C200, C300
        vdiv.t C010, C210, C300
        vdiv.t C020, C220, C300
        vdiv.t C030, C230, C300
        sv.q C000, 0x0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

void func_09C7B588_game_sub(UnkObj_A *ent, u8 node, u8 kind, u8 mode, Vec *pos, f32 f, u8 b330) {
    Obj *o;
    Unk09D19760 *g;
    Vec t;
    Mtx m;
    Mtx inv;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C2E958_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            g = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (g->unk19030.unk0 != 0) {
                o->next = (Obj *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4 += 1;
            func_09C56ED8_game_sub(o);
            o->b24 = kind;
            o->ent = (char *)ent;
            o->f3C = f;
            o->b40 = 0;
            o->b330 = b330;
            switch (mode) {
            case 2:
            default:
                o->b29 = 0;
                break;
            case 3:
                o->b29 = 0x10;
                break;
            case 0:
                o->b29 = 0x20;
                break;
            }
            if (o->b24 == 6) {
                o->pos.x = pos->x;
                o->pos.y = pos->y;
                o->pos.z = pos->z;
                o->s3A = func_088900C4(D_08A631A0, 1);
                o->b2B = 0xFF;
                return;
            }
            o->s3A = ent->unk360 + 0x8000;
            o->b29 &= 0xF0;
            if (ent->unk1E9 == 1) {
                o->b40 = ent->unk1E8;
                switch (ent->unk1E6) {
                case 9:
                case 0x17:
                case 0x13:
                case 0x50:
                case 0x18:
                case 0x38:
                    o->b29 |= 2;
                    break;
                }
                if (node == 0xFF) {
                    goto none;
                }
                o->b2B = node;
                mtx_copy(&m, func_08865F68(ent, o->b2B));
                t.x = m.r[3].x;
                t.y = m.r[3].y;
                t.z = m.r[3].z;
                o->pos.x = pos->x - t.x;
                o->pos.y = pos->y - t.y;
                o->pos.z = pos->z - t.z;
                mtx_inverse(&inv, &m);
                vec_xform(&o->pos, &inv, &o->pos);
                return;
            } else if (ent->unk1E9 == 0) {
                o->b29 |= 1;
                o->b2B = 0xA;
                if ((u32)(o->b24 - 8) < 2) {
                    o->pos.x = 0.0f;
                    o->pos.y = 0.0f;
                    o->pos.z = 0.0f;
                } else {
                    mtx_copy(&m, (Mtx *)((s32)((char *)ent->unk190) + o->b2B * 0x250 + 0xD0));
                    t.x = m.r[3].x;
                    t.y = m.r[3].y;
                    t.z = m.r[3].z;
                    o->pos.x = pos->x - t.x;
                    o->pos.y = pos->y - t.y;
                    o->pos.z = pos->z - t.z;
                    mtx_inverse(&inv, &m);
                    vec_xform(&o->pos, &inv, &o->pos);
                }
                return;
            } else if (ent->unk1E9 == 2) {
                o->b2B = 2;
                if ((u32)(o->b24 - 8) < 2) {
                    o->pos.x = 0.0f;
                    o->pos.y = 0.0f;
                    o->pos.z = 0.0f;
                }
                return;
            } else {
            none:
                o->b2B = 0xFF;
                o->pos.x = pos->x;
                o->pos.y = pos->y;
                o->pos.z = pos->z;
            }
        }
    }
}
