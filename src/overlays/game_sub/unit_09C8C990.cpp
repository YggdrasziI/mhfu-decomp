/* unit_09C8C990: 0x09C8C990-0x09C8E398, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8C990_game_sub.
 * Owns the jump table jtbl_09CFA860_game_sub (34 words) in its .rodata and
 * the pointer-to-member constant D_09CF23D8_game_sub {0, 0x20, 0} (12 bytes,
 * split by splat as D_09CF23D8 + D_09CF23E0) in its .data.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_lists.h"
/* func_09C8C990_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Initialises an effect object by
 * kind (byte at +0x24): adjusts its angle at +0x3A from the owner entity
 * (bone matrix yaw through the VFPU atan2 inline, as in unit_09C73858),
 * then sets up n = D_09CF2160_game_sub[kind] 0x40-byte entries from +0x60
 * with random angles and scales. Structure and member names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09D19760 *D_09D19760_game_sub;
extern s8 D_089AA1C8[];
extern s16 D_09CF2160_game_sub[];
extern s16 *D_09CF21F0_game_sub[];
extern f32 D_09CF14B8_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_09C57070_game_sub(u8);
extern void func_09B62FD0(Unk09C18FD0 *, Unk089BDE90 *, s32);
extern void func_09B63338(Unk09C18FD0 *, Unk089BDE90 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDE90 *v);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void to_world(Mtx *mtx, Vec *src, Vec *dst) {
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

#define RND() func_088900C4(D_08A631A0, 1)
#define ANG(k) ((s32)(0.5f + 65536.0f * ((k) * (0.001f * (f32)((RND() & 0x3FF) - 0x200))) / 360.0f) & 0xFFFF)

void Unk089BDE90::vfunc_1C() {
    s16 n;
    s16 *tbl;
    Unk089BDE90_60 *e;
    s16 i;
    u8 f;
    Mtx m;

    this->unk38 = 0;
    n = D_09CF2160_game_sub[this->unk24];
    tbl = D_09CF21F0_game_sub[this->unk24];
    e = this->unk60;
    if (this->unk2B & 0x80) {
        this->unk2B ^= 0x80;
        f = 0;
    } else {
        f = 1;
    }
    if (((UnkObj_A *)this->unkC) != 0) {
        this->unk3A = ((UnkObj_A *)this->unkC)->unk1F4;
        if (this->unk2A != 1) {
            switch (this->unk24) {
            case 0:
            case 1:
            case 9:
            case 0xB:
            case 0xE:
            case 0x12:
            case 0x13:
                switch (((UnkObj_A *)this->unkC)->unk1E8) {
                case 2:
                case 0x24:
                case 0x47:
                    if (f) {
                        switch (this->unk24) {
                        case 1:
                            func_09B63338(D_09C18FD0_game_task, this, 0x15);
                            break;
                        }
                    }
                    break;
                case 1:
                case 0x2A:
                case 0x25:
                case 6:
                case 0x26:
                case 8:
                case 0xB:
                case 0x29:
                case 0x31:
                case 0xE:
                case 0x2B:
                case 0xF:
                case 0x2D:
                case 0x11:
                case 0x2F:
                case 0x14:
                case 0x27:
                case 0x15:
                case 0x2E:
                case 0x16:
                case 0x1A:
                case 0x2C:
                case 0x22:
                case 0x28:
                case 0x4E:
                case 0x52:
                    if (f) {
                        switch (this->unk24) {
                        case 1:
                            if (func_09C57070_game_sub(((UnkObj_A *)this->unkC)->unk1E8) == 0) {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x21);
                            } else if (((UnkObj_A *)this->unkC)->unk1E8 == 0x52) {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x36);
                            } else {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x2C);
                            }
                            break;
                        case 9:
                            if (func_09C57070_game_sub(((UnkObj_A *)this->unkC)->unk1E8) == 0) {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x27);
                            } else {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x2E);
                            }
                            break;
                        case 0xB:
                            if (func_09C57070_game_sub(((UnkObj_A *)this->unkC)->unk1E8) == 0) {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x26);
                            } else if (((UnkObj_A *)this->unkC)->unk1E8 == 0x52) {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x35);
                            } else {
                                func_09B62FD0(D_09C18FD0_game_task, this, 0x2D);
                            }
                            break;
                        }
                    }
                    break;
                }
                break;
            case 2:
            case 3:
                switch (this->unk2B) {
                case 0x1B:
                case 0x1C:
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x1E:
                case 0x2B:
                case 0x2F:
                    this->unk3A += 0x8000;
                    break;
                }
                break;
            case 7:
                this->unk3C *= 0.7f + 0.0002f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
                break;
            case 0xA:
                switch (((UnkObj_A *)this->unkC)->unk1E8) {
                case 2:
                case 0x24:
                case 0x47:
                    if (f) {
                        func_09B63338(D_09C18FD0_game_task, this, 0x15);
                    }
                    switch (this->unk2B) {
                    case 0xB:
                    case 0x30:
                        this->unk3A += 0x8000;
                        break;
                    }
                    break;
                case 1:
                case 0x2A:
                case 0x25:
                case 6:
                case 0x26:
                case 8:
                case 0xB:
                case 0x29:
                case 0x31:
                case 0xE:
                case 0x2B:
                case 0xF:
                case 0x2D:
                case 0x11:
                case 0x2F:
                case 0x14:
                case 0x27:
                case 0x15:
                case 0x2E:
                case 0x16:
                case 0x1A:
                case 0x2C:
                case 0x22:
                case 0x28:
                case 0x4E:
                case 0x52:
                    if (f) {
                        if (func_09C57070_game_sub(((UnkObj_A *)this->unkC)->unk1E8) == 0) {
                            func_09B62FD0(D_09C18FD0_game_task, this, 0x20);
                        } else {
                            func_09B62FD0(D_09C18FD0_game_task, this, 0x30);
                        }
                    }
                    break;
                }
                break;
            case 0x19: {
                Vec v;
                Vec out;

                this->unk29 = func_088900C4(D_08A631A0, 1) & 1;
                this->unk2A = ((UnkObj_A *)this->unkC)->unk1E8;
                if (this->unk2A == 2 || this->unk2A == 0x24 || this->unk2A == 0x47) {
                    mtx_copy(&m, func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x33));
                } else {
                    mtx_copy(&m, func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x24));
                }
                vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);
                to_world(&m, &v, &out);
                this->unk3A = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-(out.z - *(f32 *)((char *)&m + 0x38)), out.x - *(f32 *)((char *)&m + 0x30)) / 6.2831855f) + 0x4000;
                break;
            }
            case 0x1A:
            case 0x1F: {
                Vec v;
                Vec out;

                this->unk2A = ((UnkObj_A *)this->unkC)->unk1E8;
                if (this->unk2A == 2 || this->unk2A == 0x24 || this->unk2A == 0x47) {
                    mtx_copy(&m, func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x33));
                } else {
                    mtx_copy(&m, func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x24));
                    if (this->unk2A == 0x16) {
                        this->unk29 = 1;
                    }
                }
                vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);
                to_world(&m, &v, &out);
                this->unk3A = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-(out.z - *(f32 *)((char *)&m + 0x38)), out.x - *(f32 *)((char *)&m + 0x30)) / 6.2831855f) + 0x4000;
                break;
            }
            case 0x1D: {
                UnkObj_A *ow = ((UnkObj_A *)this->unkC);
                u8 c;

                switch (this->unk2B) {
                case 0:
                case 1:
                    c = (u8)((this->unk20 & 0xFF000000) >> 24);
                    func_09ACB3E0(ow, 0x1C, D_089AA1C8[ow->unk1E8], 0x60, c, &this->unk10, 1);
                    break;
                case 2:
                    c = (u8)((this->unk20 & 0xFF000000) >> 24);
                    func_09ACB3E0(ow, 0x25, D_089AA1C8[ow->unk1E8], 0x60, c, &this->unk10, 1);
                    break;
                }
                break;
            }
            case 0x1E:
                if ((s32)((this->unk2E0 & 1) != 0) == 1) {
                    this->unk3A += 0x8000;
                }
                break;
            }
        }
    }
    for (i = 0; i < n; i++, e++) {
        e->unk34 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x14, 0);
        if (e->unk34 != 0) {
            func_09C56DF8_game_sub(e->unk34, this);
            e->unk34->unk20 = i;
        }
        if (tbl != 0) {
            e->unk28 = tbl[i];
        } else {
            e->unk28 = 0;
        }
        e->unk30 = this->unk3C;
        e->unk21 = 0;
        switch (this->unk24) {
        case 0:
            e->unk20 = i;
            e->unk2A = RND();
            e->unk2C = (RND() & 0x1F) - 0xA;
            break;
        case 1:
            e->unk20 = i;
            e->unk2A = RND();
            e->unk2C = ANG(0.15f);
            e->unk30 = 10.0f * this->unk3C;
            break;
        case 2:
        case 3:
        case 0x1E:
            e->unk2A = RND();
            if (i < 2) {
                e->unk20 = 0;
                e->unk2C = ANG(0.4f);
            } else {
                e->unk20 = 1;
                if (this->unk2A == 1) {
                    e->unk30 = e->unk30 * 0.4f;
                }
                e->unk2C = ANG(0.1f);
            }
            break;
        case 4:
            e->unk2A = RND();
            if (i == 0) {
                e->unk20 = 0;
                e->unk2C = ANG(0.3f);
            } else {
                e->unk20 = 1;
                e->unk2C = ANG(0.1f);
            }
            break;
        case 5:
            e->unk2A = RND();
            if (i < 5) {
                e->unk20 = 0;
                e->unk2C = ANG(0.4f);
            } else {
                e->unk20 = 1;
                e->unk2C = ANG(0.1f);
            }
            break;
        case 6:
            e->unk20 = RND() & 1;
            e->unk30 = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
            e->unk2A = RND();
            break;
        case 7:
        case 0x11:
            e->unk20 = 0;
            e->unk2A = RND();
            break;
        case 8:
            e->unk20 = i;
            e->unk2A = RND();
            break;
        case 9:
            e->unk20 = i;
            e->unk2A = RND();
            e->unk2C = ANG(0.1f);
            e->unk30 = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
            break;
        case 0xA:
        case 0x12:
            if (this->unk24 == 0x12) {
                e->unk28 = i * -3;
                e->unk20 = 0;
            } else {
                e->unk28 = 0;
                e->unk20 = i;
            }
            e->unk2A = RND();
            if (i == 0) {
                e->unk2C = ANG(0.1f);
            } else {
                e->unk2C = ANG(0.03f);
            }
            e->unk30 = this->unk3C * (0.8f + 0.00040000002f * (f32)(RND() & 0x3FF));
            break;
        case 0xB:
            e->unk20 = i;
            e->unk2A = RND();
            e->unk2C = ANG(0.15f);
            break;
        case 0xC:
            e->unk2A = 0;
            e->unk2C = 0;
            break;
        case 0xD:
        case 0x20:
            e->unk2A = RND();
            e->unk2C = 0;
            break;
        case 0x13:
            e->unk20 = i;
            e->unk2A = RND();
            e->unk2C = ANG(0.1f);
            break;
        case 0xE:
        case 0xF:
            e->unk20 = i;
            e->unk2A = RND();
            break;
        case 0x10:
            e->unk28 = -i * 2;
            e->unk20 = RND() & 1;
            e->unk2A = 0;
            e->unk30 = 0.8f + 0.00030000001f * (f32)(RND() & 0x3FF);
            break;
        case 0x14:
            e->unk20 = i;
            e->unk2A = RND();
            if (i < 2) {
                e->unk2C = (RND() & 0x1FF) - 0x100;
            } else {
                e->unk2C = (u8)RND() - 0x80;
            }
            e->unk30 = this->unk3C * (0.8f * D_09CF14B8_game_sub[i]);
            break;
        case 0x15:
        case 0x21:
            e->unk28 = -i;
            e->unk2A = RND();
            e->unk2C = (u8)RND() - 0x80;
            e->unk20 = i;
            e->unk21 = 1;
            e->unk30 = this->unk3C * (1.0f + 0.00050000002f * (f32)(RND() & 0x3FF));
            break;
        case 0x19:
            e->unk20 = i;
            e->unk28 = -i;
            e->unk21 = 1;
            e->unk24 = 1.0f;
            e->unk2A = RND();
            e->unk2C = ANG(0.2f);
            e->unk30 = this->unk3C * (0.8f + 0.00070000003f * (f32)(RND() & 0x3FF));
            vec_copy(&((UnkObj_A *)this->unkC)->unk200, &e->unk10);
            break;
        case 0x1A:
        case 0x1F:
            e->unk20 = RND() & 1;
            e->unk21 = 1;
            e->unk24 = 1.0f;
            e->unk2A = RND();
            e->unk2C = (RND() & 0x3FF) - 0x200;
            e->unk30 = this->unk3C * (1.0f + 0.00080000004f * (f32)(RND() & 0x3FF));
            break;
        case 0x1C:
            e->unk2A = RND();
            e->unk30 = 1.2f;
            e->unk2C = (s32)(0.5f + 65536.0f * (0.001f * (f32)((RND() & 0x3FF) - 0x200)) / 360.0f) & 0xFFFF;
            break;
        case 0x1D:
            e->unk28 = -i * 4;
            e->unk2A = RND();
            e->unk2C = (RND() & 0x3FF) - 0x200;
            e->unk20 = i;
            e->unk21 = 1;
            e->unk30 = this->unk3C * (1.5f + 0.00050000002f * (f32)(RND() & 0x3FF));
            break;
        }
    }
    if (this->unk24 == 0x16 || this->unk24 == 0x19) {
        (this)->vfunc_20();
    }
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
