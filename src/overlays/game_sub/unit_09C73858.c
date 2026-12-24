/* unit_09C73858: 0x09C73858-0x09C74444, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C73858_game_sub.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C73858_game_sub (game_sub.ovl, ULES01213)
 *
 * Sets up an effect object for an owner entity: stores the kind byte at
 * +0x24, the owner and a 16-bit angle; then, by kind, sets the scale float at
 * +0x3C from the owner's float at +0x220 and its type byte at +0x1E8, or
 * computes the yaw from the owner's bone matrix (VFPU atan2 inline, as in
 * unit_09C683D8). Matching notes: the third argument is an s32 compared as
 * (s16) (passed unextended to func_08865F68); the bit test of
 * D_089CC438 + 0x6AF14 is a u8 inline helper called twice (sltu recomputed).
 * Structure and member names are hypotheses.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ent {
    char pad0[0x1E8];
    u8 type;
    char pad1E9[0xB];
    s32 ang;
    char pad1F8[0x28];
    f32 scale;
} Ent;

typedef struct Obj {
    char pad0[0xC];
    Ent *ent;
    char pad10[0x14];
    u8 kind;
    char pad25[0x15];
    u16 ang;
    f32 scale;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern char *func_08865F68(Ent *, s32);
extern u8 func_09C57070_game_sub(u8);
extern void func_09B62FD0(Unk09C18FD0 *, Obj *, s32);
extern void func_09B63660(Unk09C18FD0 *, Obj *, s32);

static inline void to_world(char *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        lv.q C230, 0x30(mtx)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    dst->w = w;
    dst->z = z;
    dst->y = y;
    dst->x = x;
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

static inline u8 flag(void) {
    return (D_089CC438->unk6AF14 & 1) != 0;
}

void func_09C73858_game_sub(Obj *o, Ent *ent, s32 a, u8 kind) {
    char *m;
    Vec v2;
    Vec out2;
    Vec v;
    Vec out;

    o->kind = kind;
    o->ang = ent->ang;
    o->ent = ent;
    switch (o->kind) {
    case 0:
        switch (ent->type) {
        case 0xC:
        case 0x46:
        case 0x19:
            o->scale = ent->scale * 4.0f;
            break;
        case 0x12:
            o->scale = ent->scale * 0.5f;
            break;
        case 0x10:
        case 0x23:
        case 0xD:
        case 0x1B:
        case 0x1C:
        case 0x1E:
        case 0x1F:
            o->scale = ent->scale * 2.0f;
            break;
        default:
            o->scale = 1.0f;
            break;
        }
        break;
    case 3:
        switch (ent->type) {
        case 4:
        case 5:
        case 0x44:
        case 0x20:
            break;
        case 9:
        case 0x17:
            o->scale = ent->scale * 2.0f;
            break;
        case 0xC:
        case 0x46:
        case 0x19:
        case 0xF:
        case 0x2D:
        case 0xE:
        case 0x2B:
        case 0x1A:
        case 0x2C:
        case 3:
        case 0x45:
        case 0x21:
        case 0x33:
        case 0x54:
        case 0x34:
        case 0x55:
        case 0x35:
        case 0x59:
        case 0x3D:
        case 0x3E:
            o->scale = ent->scale;
            break;
        default:
            o->scale = 1.0f;
            break;
        }
        break;
    case 6:
        switch (ent->type) {
        case 1:
        case 0x2A:
        case 0x25:
        case 6:
        case 0x26:
        case 0xB:
        case 0x29:
        case 0x31:
        case 0xE:
        case 0x2B:
        case 0x1A:
        case 0x2C:
        case 0xF:
        case 0x2D:
        case 0x11:
        case 0x2F:
        case 0x14:
        case 0x27:
        case 0x15:
        case 0x2E:
        case 0x28:
        case 0x4E:
            o->scale = ent->scale * 1.3f;
            break;
        case 0xC:
        case 0x46:
        case 0x19:
            o->scale = ent->scale * 2.0f;
            break;
        case 0x12:
            o->scale = ent->scale;
            break;
        default:
            o->scale = 1.0f;
            break;
        }
        break;
    case 7:
        switch (ent->type) {
        case 4:
        case 5:
        case 0x44:
        case 0x20:
        case 0xC:
        case 0x46:
        case 0x19:
            o->scale = ent->scale;
            break;
        case 9:
        case 0x17:
            o->scale = ent->scale * 0.5f;
            break;
        case 0x12:
            if ((s16)a == 0) {
                o->scale = ent->scale * 2.0f;
            } else {
                o->scale = ent->scale * 0.5f;
            }
            break;
        case 0x11:
        case 0x2F:
        case 0x16:
        case 0xF:
        case 0x2D:
        case 0xE:
        case 0x2B:
        case 0x1A:
        case 0x2C:
        case 0xB:
        case 0x29:
        case 0x31:
        case 1:
        case 0x2A:
        case 0x25:
        case 0x14:
        case 0x27:
            o->scale = ent->scale;
            if ((s16)a == 2) {
                if (func_09C57070_game_sub(ent->type) == 0) {
                    func_09B62FD0(D_09C18FD0, o, 0xE);
                } else {
                    func_09B62FD0(D_09C18FD0, o, 0x2F);
                }
            }
            break;
        default:
            o->scale = 1.0f;
            break;
        }
        break;
    case 0x13:
    case 0x28:
        switch (ent->type) {
        case 0xE:
        case 0x2B:
        case 0x1A:
        case 0x2C:
        case 0x33:
        case 0x54:
        case 0x34:
        case 0x55:
        case 0x35:
        case 0x59:
        case 0x3D:
        case 0x3E:
            o->scale = ent->scale;
            break;
        case 7:
        case 0x32:
            func_09B63660(D_09C18FD0, o, 0x50);
            break;
        default:
            o->scale = 1.0f;
            break;
        }
    case 0x14:
        switch (ent->type) {
        case 0xC:
        case 0x46:
        case 0x19:
            o->scale = ent->scale * 5.0f;
            break;
        default:
            o->scale = 1.0f;
            break;
        }
        break;
    case 0x1C:
        if ((flag() && ent->type == 1) || (!flag() && ent->type == 10)) {
            m = func_08865F68(ent, a);
            vec_set(&v2, 0.0f, 0.0f, 1.0f, 1.0f);
            to_world(m, &v2, &out2);
            o->ang = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-(out2.z - *(f32 *)(m + 0x38)), out2.x - *(f32 *)(m + 0x30)) / 6.2831855f) + 0x4000;
        }
        break;
    case 0x1E:
        m = func_08865F68(ent, a);
        vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);
        to_world(m, &v, &out);
        o->ang = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-(out.z - *(f32 *)(m + 0x38)), out.x - *(f32 *)(m + 0x30)) / 6.2831855f) - 0x4000;
        break;
    }
}
