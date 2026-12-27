/* unit_09AC9958: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC9958_lobby_task.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_classes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);
extern void func_09C416E0(Unk089BB034 *, s32);

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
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

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

static inline void vec_dist_to(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    vec_dist_to(b, a, &r);
    return r;
}

void func_09AC9958_lobby_task(Unk089BB034 *self) {
    Unk088CE05C *o;
    u32 r;
    f32 dist;

    if (!func_0884FB38(D_089CC438, 0x1D)) {
        func_09ABD3B8_lobby_task(self, 0, 0x83);
        return;
    }
    o = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (self->unk1D5) {
    case 0:
        self->unk4F0 = 0;
        self->unk410 |= 1;
        self->unk1D5++;
        func_09ABD108_lobby_task(self, 0x3EB, 4, 0, 0);
        self->unk4A0.x = o->unk200.x;
        self->unk4A0.y = o->unk200.y;
        self->unk4A0.z = o->unk200.z;
        self->unk4A0.w = o->unk200.w;
        r = (u16)(func_088900C4(D_08A631A0, 1) % 100);
        if (r & 1) {
            self->unk4A0.x += r;
        } else {
            self->unk4A0.x -= r;
        }
        r = (u16)(func_088900C4(D_08A631A0, 1) % 100);
        if (r & 1) {
            self->unk4A0.z += r;
        } else {
            self->unk4A0.z -= r;
        }
        self->unk4B0.x = self->unk4A0.x;
        self->unk4B0.y = self->unk4A0.y;
        self->unk4B0.z = self->unk4A0.z;
        self->unk4B0.w = self->unk4A0.w;
        break;
    case 1: {
        Vec d;
        if (self->unk29A != 0x42) {
            self->unk488 = 2.5f;
        } else {
            self->unk488 = 1.0f;
        }
        d.x = self->unk4B0.x - self->unk200.x;
        d.y = 0.0f;
        d.z = self->unk4B0.z - self->unk200.z;
        d.w = 0.0f;
        self->unk320 = (u16)((u16)(s32)(0.5f + 65536.0f * vec_yaw(&d) / 6.2831855f) + 0x4000) - self->unk1F4;
        self->unk502 = (s16)self->unk320 / 10;
        self->unk1F4 += self->unk502;
        dist = vec_dist(&self->unk200, &self->unk4B0);
        if (dist < 15.0f) {
            self->unk4F2 = 0;
        }
        if (dist < 5000.0f && self->unk4F2 > 0) {
            break;
        }
        if (dist > 5000.0f) {
            switch (self->unk29A) {
            case 0x42: {
                Vec e;
                self->unk4B0.x = 2300.0f;
                self->unk4B0.y = o->unk200.y;
                self->unk4B0.z = 1200.0f;
                self->unk4F2 = 200;
                self->unk200.x = 2778.0f;
                self->unk200.y = o->unk200.y;
                self->unk200.z = 1214.0f;
                self->unk1F4 = 0;
                e.x = self->unk4B0.x - self->unk200.x;
                e.y = 0.0f;
                e.z = self->unk4B0.z - self->unk200.z;
                e.w = 0.0f;
                self->unk320 = (u16)((u16)(s32)(0.5f + 65536.0f * vec_yaw(&e) / 6.2831855f) + 0x4000) - self->unk1F4;
                self->unk1F4 = self->unk320;
                break;
            }
            case 0x8B: {
                Vec e;
                self->unk4B0.x = 10270.0f;
                self->unk4B0.y = o->unk200.y;
                self->unk4B0.z = 11420.0f;
                self->unk4F2 = 200;
                self->unk200.x = 10010.0f;
                self->unk200.y = o->unk200.y;
                self->unk200.z = 11336.0f;
                self->unk1F4 = 0;
                e.x = self->unk4B0.x - self->unk200.x;
                e.y = 0.0f;
                e.z = self->unk4B0.z - self->unk200.z;
                e.w = 0.0f;
                self->unk320 = (u16)((u16)(s32)(0.5f + 65536.0f * vec_yaw(&e) / 6.2831855f) + 0x4000) - self->unk1F4;
                self->unk1F4 = self->unk320;
                break;
            }
            }
        } else if (o->unk299 == 9 || o->unk299 == 10) {
            if (dist < 65.0f) {
                self->unk1D5++;
                func_09ABD108_lobby_task(self, 0x3E9, 4, 0, 0);
            } else {
                func_09ABD108_lobby_task(self, 0x3EB, 2, 0, 0);
            }
        } else if (dist < 130.0f) {
            if (vec_dist(&self->unk4B0, &o->unk200) > 130.0f) {
                self->unk1D5--;
            } else {
                func_09ABD108_lobby_task(self, 0x3E9, 4, 0, 0);
                if (self->unk4F4 != 0 && self->unk4F2 == 0) {
                    if (--self->unk4F4 <= 0) {
                        self->unk488 = 1.0f;
                        func_09ABD3B8_lobby_task(self, 0, 0x86);
                    }
                } else {
                    self->unk4F4 = (func_088900C4(D_08A631A0, 1) % 5 + 3) * 15;
                }
            }
        } else {
            func_09ABD108_lobby_task(self, 0x3EB, 2, 0, 0);
        }
        break;
    }
    case 2:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            self->unk1D5++;
            func_09ABD108_lobby_task(self, 0x3EF, 10, 0, 0);
        }
        break;
    case 3:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            func_09ABD3B8_lobby_task(self, 0, 0x86);
        }
        break;
    }
    self->unk210.x = self->unk200.x;
    self->unk210.y = self->unk200.y;
    self->unk210.z = self->unk200.z;
    self->unk210.w = self->unk200.w;
    if (self->unk4F2 > 0) {
        self->unk4F2--;
    }
    if (self->unk4F2 == 0) {
        func_09C416E0(self, 0);
    }
    dist = vec_dist(&self->unk200, &self->unk210);
    if (self->unk278 != 0 && dist > 1.0f) {
        self->unk4F0++;
    } else {
        self->unk4F0 = 0;
    }
    if (self->unk4F0 > 120) {
        self->unk4F0 = 0;
        self->unk488 = 1.0f;
        func_09ABD3B8_lobby_task(self, 0, 0x86);
    }
}
