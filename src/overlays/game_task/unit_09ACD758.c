/* unit_09ACD758: 0x09ACD758-0x09ACE0D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD758_game_task.
 * Owns its jump table jtbl_09C0D018 (6 words, 0x09C0D018-0x09C0D030).
 */
#include "unk_vec.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_objects.h"

/* func_09ACD758_game_task (game_task.ovl, ULES01213)
 *
 * Builds one of five message records (bit-field records, allocated from the
 * low bit) from the task state and hands it to func_088AB4DC. Record 5 holds
 * a bone position and the VFPU atan2 yaw of the bone's forward axis.
 * Structure and member names are hypotheses.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;

extern s32 func_088C7774(Unk09A4F060 *, u16);
extern void func_088AB4DC(u8, s32, u8, u8, Unk09ACE878_3 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_09ACE0D8_game_task(Unk09AC46B0 *, u16 *);
extern u8 func_09ACD4E8_game_task(UnkObj_A *);
extern void func_09ACE278_game_task(Unk09AC46B0 *, s32, Unk09ACE878_3 *);
extern void func_09ACE750_game_task(UnkObj_A *, u8);

static inline void to_world(Vec *src, Vec *dst, Mtx *mtx) {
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

void func_09ACD758_game_task(Unk09AC46B0 *o, s32 type, s32 arg2, u8 *arg3) {
    Unk09ACE878_3 msg;
    u8 size;
    Vec p;
    Vec v;
    Vec out;
    Mtx *m;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        return;
    }
    switch ((u8)type) {
    case 0:
        break;
    case 1:
        msg.unk0_1.unk0.unkC.x = o->unk200.x;
        msg.unk0_1.unk0.unkC.y = o->unk200.y;
        msg.unk0_1.unk0.unkC.z = o->unk200.z;
        msg.unk0_1.unk0.unk18 = o->unk1F0;
        msg.unk0_1.unk0.unk1A = o->unk1F4;
        msg.unk0_1.unk0.unk1C = o->unk1F8;
        msg.unk0_1.unk0.unk5 = o->unk6E1;
        msg.unk0_1.unk0.unk8 = o->unk6E2;
        msg.unk0_1.unk0.unk6 = o->unk6E4;
        msg.unk0_1.unk36 = o->unk6DF;
        msg.unk0_1.unk37 = o->unk6E0;
        size = 0x3C;
        msg.unk0_1.unk3E_0 = func_088C7774(D_09A4F060, o->unk29A);
        msg.unk0_1.unk0.unk4 = o->unk1E6;
        msg.unk0_1.unk38 = o->unk414;
        msg.unk0_1.unk3F_0 = o->unk4B9;
        msg.unk0_1.unk3A = o->unk6E6;
        msg.unk0_1.unk0.unkA = o->unk2E4;
        msg.unk0_1.unk3D = o->unk774;
        msg.unk0_1.unk34 = o->unk550;
        if (o->unk53E == 0xFFFF) {
            msg.unk0_1.unk3E_4 = 0xF;
        } else {
            msg.unk0_1.unk3E_4 = func_088C7774(D_09A4F060, o->unk53E);
        }
        func_09ACE0D8_game_task((Unk09AC46B0 *)o, msg.unk0_1.unk0.unk22);
        if ((s32)((o->unk638 & 0x100) != 0) != 0) {
            msg.unk0_1.unk3F_1 = 1;
            o->unk638 &= ~0x100;
        } else {
            msg.unk0_1.unk3F_1 = 0;
        }
        msg.unk0_1.unk3F_2 = o->unk4B6;
        msg.unk0_1.unk0.unk20 = func_09ACD4E8_game_task((UnkObj_A *)o);
        func_09ACE278_game_task((Unk09AC46B0 *)o, type, &msg);
        func_09ACE750_game_task((UnkObj_A *)o, (u8)arg2);
        break;
    case 2:
        msg.unk0_2.unk0.unkC.x = o->unk200.x;
        msg.unk0_2.unk0.unkC.y = o->unk200.y;
        msg.unk0_2.unk0.unkC.z = o->unk200.z;
        msg.unk0_2.unk0.unk18 = o->unk1F0;
        msg.unk0_2.unk0.unk1A = o->unk1F4;
        msg.unk0_2.unk0.unk1C = o->unk1F8;
        msg.unk0_2.unk0.unk5 = o->unk6E1;
        msg.unk0_2.unk0.unk8 = o->unk6E2;
        msg.unk0_2.unk0.unk6 = o->unk6E4;
        msg.unk0_2.unk34 = o->unk298;
        msg.unk0_2.unk35 = o->unk299;
        size = 0x38;
        msg.unk0_2.unk3A_0 = func_088C7774(D_09A4F060, o->unk29A);
        msg.unk0_2.unk0.unk4 = o->unk1E6;
        msg.unk0_2.unk36 = o->unk414;
        msg.unk0_2.unk3B_0 = o->unk4B9;
        msg.unk0_2.unk38 = o->unk6E6;
        msg.unk0_2.unk0.unkA = o->unk2E4;
        if (o->unk53E == 0xFFFF) {
            msg.unk0_2.unk3A_4 = 0xF;
        } else {
            msg.unk0_2.unk3A_4 = func_088C7774(D_09A4F060, o->unk53E);
        }
        msg.unk0_2.unk0.unk20 = func_09ACD4E8_game_task((UnkObj_A *)o);
        func_09ACE278_game_task((Unk09AC46B0 *)o, type, &msg);
        break;
    case 3:
        size = 0x3C;
        msg.unk0_3.unk0.unkC.x = o->unk200.x;
        msg.unk0_3.unk0.unkC.y = o->unk200.y;
        msg.unk0_3.unk0.unkC.z = o->unk200.z;
        msg.unk0_3.unk0.unk18 = o->unk1F0;
        msg.unk0_3.unk0.unk1A = o->unk1F4;
        msg.unk0_3.unk0.unk1C = o->unk1F8;
        msg.unk0_3.unk0.unk5 = o->unk6E1;
        msg.unk0_3.unk0.unk8 = o->unk6E2;
        msg.unk0_3.unk0.unk6 = o->unk6E4;
        msg.unk0_3.unk34 = o->unk6DF;
        msg.unk0_3.unk35 = o->unk6E0;
        msg.unk0_3.unk0.unk4 = o->unk1E6;
        msg.unk0_3.unk0.unkA = o->unk2E4;
        msg.unk0_3.unk3B = o->unk774;
        func_09ACE0D8_game_task((Unk09AC46B0 *)o, msg.unk0_3.unk0.unk22);
        msg.unk0_3.unk38 = o->unk6E6;
        msg.unk0_3.unk36 = o->unk414;
        msg.unk0_3.unk3C_0 = o->unk4B9;
        if ((s32)((o->unk638 & 0x100) != 0) != 0) {
            msg.unk0_3.unk3C_1 = 1;
            o->unk638 &= ~0x100;
        } else {
            msg.unk0_3.unk3C_1 = 0;
        }
        msg.unk0_3.unk3C_2 = o->unk4B6;
        msg.unk0_3.unk0.unk20 = func_09ACD4E8_game_task((UnkObj_A *)o);
        func_09ACE278_game_task((Unk09AC46B0 *)o, type, &msg);
        break;
    case 4:
        msg.unk0_4.unk0.unk4 = o->unk1E6;
        msg.unk0_4.unk0.unkC.x = o->unk200.x;
        msg.unk0_4.unk0.unkC.y = o->unk200.y;
        msg.unk0_4.unk0.unkC.z = o->unk200.z;
        msg.unk0_4.unk0.unk18 = o->unk1F0;
        msg.unk0_4.unk0.unk1A = o->unk1F4;
        msg.unk0_4.unk0.unk1C = o->unk1F8;
        msg.unk0_4.unk0.unk5 = o->unk506;
        msg.unk0_4.unk0.unk8 = o->unk508;
        msg.unk0_4.unk0.unk6 = o->unk504;
        msg.unk0_4.unk0.unkA = o->unk2E4;
        msg.unk0_4.unk3B = *arg3;
        size = 0x3C;
        msg.unk0_4.unk3C_0 = func_088C7774(D_09A4F060, o->unk29A);
        msg.unk0_4.unk3A = o->unk3D0;
        msg.unk0_4.unk38 = o->unk3D2;
        msg.unk0_4.unk36 = o->unk454;
        msg.unk0_4.unk0.unk20 = o->unk774;
        if (o->unk53E == 0xFFFF) {
            msg.unk0_4.unk3C_4 = 0xF;
        } else {
            msg.unk0_4.unk3C_4 = func_088C7774(D_09A4F060, o->unk53E);
        }
        msg.unk0_4.unk34 = o->unk6DF;
        func_09ACE0D8_game_task((Unk09AC46B0 *)o, msg.unk0_4.unk0.unk22);
        if (o->unk521 == 1) {
            o->unk522 &= ~8;
            o->unk522 &= ~0x10;
        }
        if (o->unk521 == 2) {
            o->unk522 &= ~8;
            o->unk522 &= ~0x10;
        }
        if (o->unk521 == 4) {
            o->unk522 &= ~3;
            o->unk522 &= ~0x10;
        }
        if (o->unk521 == 5) {
            o->unk522 &= ~3;
            o->unk522 &= ~8;
        }
        o->unk285 = 0;
        if ((s32)((o->unk638 & 0x100) != 0) != 0) {
            msg.unk0_4.unk3D_1 = 1;
            o->unk638 &= ~0x100;
        } else {
            msg.unk0_4.unk3D_1 = 0;
        }
        msg.unk0_4.unk3D_2 = o->unk4B6;
        func_09ACE278_game_task((Unk09AC46B0 *)o, type, &msg);
        break;
    case 5:
        msg.unk0_5.unk4 = o->unk1E6;
        size = 0x14;
        msg.unk0_5.unk8_0 = func_088C7774(D_09A4F060, o->unk29A);
        func_08865F24((UnkObj_A *)o, &p, 0x2B);
        msg.unk0_5.unkC.x = p.x;
        msg.unk0_5.unkC.y = p.y;
        msg.unk0_5.unkC.z = p.z;
        m = func_08865F68((UnkObj_A *)o, 0x2B);
        vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);
        to_world(&v, &out, m);
        msg.unk0_5.unk6 = (s32)(0.5f + 65536.0f *
                          atan2_vfpu(-(out.z - m->m[14]), out.x - m->m[12]) /
                          6.2831855f);
        break;
    }
    func_088AB4DC(8, type, size, 0, &msg);
}
