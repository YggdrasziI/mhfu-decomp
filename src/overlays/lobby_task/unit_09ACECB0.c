/* unit_09ACECB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACECB0_lobby_task.
 */
#include "unk_village.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_classes.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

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

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFB898 *D_09CFB898;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865A64(Unk089BB034 *, s32);
extern void func_08865A9C(Unk089BB034 *, s32);
extern s32 func_09C1B698(Unk09CFB898 *, s32);
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, Unk089BB034 *);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);
extern void func_09ABE318_lobby_task(Unk089BB034 *);
extern void func_09ABE3A8_lobby_task(Unk089BB034 *);
extern void func_09ABEBF0_lobby_task(Unk089BB034 *, s32);

/* Angle from the object self to the point pos. */
static inline s32 heading(Vec *pos, Unk089BB034 *self) {
    Vec v;

    v.x = pos->x - self->unk200.x;
    v.y = 0.0f;
    v.z = pos->z - self->unk200.z;
    v.w = 0.0f;
    vec_normalize(&v);
    return (u16)((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000);
}

/* Step machine (+0x1D5) of a hall character: walks, turns and talks according
 * to the kind returned by func_09C1B698. */
static inline Unk089BB034_4E0 *point(Unk089BB034 *o) {
    return &o->unk4E0[o->unk4D6];
}

void func_09ACECB0_lobby_task(Unk089BB034 *self) {
    Unk09B22D70 *obj = D_09B22D70_lobby_task;
    UnkObj_A *p;
    s32 id;
    Vec pos;

    self->unk482 = 1;
    switch (self->unk1D5) {
    case 0:
        p = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk2F4;
        if (p != 0) {
            id = p->unk1E6;
        } else {
            id = -1;
        }
        if (self->unk1E6 == id) {
            func_09ABE3A8_lobby_task(self);
        }
        switch (func_09C1B698(D_09CFB898, self->unk1E6)) {
        case 0:
        case 15:
        case 16:
            self->unk1D5 = 0x64;
            break;
        case 1:
            self->unk4EE = 2;
            func_09ABD108_lobby_task(self, 0x417, 4, 0, 0);
            self->unk1D5 = 0xA;
            break;
        case 2:
            self->unk4EE = 2;
            func_09ABD108_lobby_task(self, 0x412, 4, 0, 0);
            self->unk1D5 = 0xA;
            break;
        case 3:
            switch (self->unk324[0]) {
            case 0x408:
                func_09ABD108_lobby_task(self, 0x40A, 4, 4, 0);
                self->unk1D5 = 0xA;
                break;
            case 0x40A:
                self->unk1D5 = 0xA;
                break;
            default:
                self->unk1D5 = 0x64;
                break;
            }
            break;
        case 4:
        case 5:
            switch (self->unk324[0]) {
            case 0x407:
                func_09ABD108_lobby_task(self, 0x427, 4, 0, 0);
                self->unk1D5 = 0xA;
                break;
            case 0x43C:
            case 0x427:
                self->unk1D5 = 0xA;
                break;
            default:
            case 0x41E:
                self->unk1D5 = 0x64;
                break;
            }
            break;
        case 6:
            self->unk1D5 = 5;
            break;
        case 7:
            switch (self->unk324[0]) {
            case 0x3EA:
                self->unk1D5 = 0x64;
                self->unk1D6 = 1;
                break;
            default:
                self->unk1D5 = 0x64;
                self->unk1D6 = 0;
                break;
            }
            break;
        case 8:
            func_09ABD108_lobby_task(self, 0x40A, 4, 0, 0);
            self->unk1D5 = 0xA;
            break;
        case 9:
            switch (self->unk324[0]) {
            case 0x3F6:
                func_09ABD108_lobby_task(self, 0x40A, 4, 0, 0);
                self->unk1D5 = 0xA;
                self->unk1D6 = 0;
                break;
            case 0x40A:
                self->unk1D5 = 0xA;
                self->unk1D6 = 1;
                break;
            default:
                self->unk1D5 = 0x64;
                self->unk1D6 = 1;
                break;
            }
            break;
        case 10:
            switch (self->unk324[0]) {
            case 0x3F7:
                func_09ABD108_lobby_task(self, 0x40A, 4, 0, 0);
                self->unk1D5 = 0xA;
                self->unk1D6 = 0;
                break;
            case 0x40A:
                self->unk1D5 = 0xA;
                self->unk1D6 = 1;
                break;
            default:
                self->unk1D5 = 0x64;
                self->unk1D6 = 1;
                break;
            }
            break;
        case 11:
            switch (self->unk324[0]) {
            case 0x3EC:
            case 0x419:
            case 0x43B:
                self->unk1D5 = 0x64;
                self->unk1D6 = 1;
                break;
            case 0x43C:
                self->unk1D5 = 0xA;
                self->unk1D6 = 1;
                break;
            default:
                self->unk1D5 = 0x64;
                self->unk1D6 = 0;
                break;
            }
            break;
        case 12:
            switch (self->unk324[0]) {
            case 0x436:
                self->unk1D5 = 0x78;
                self->unk1D6 = 1;
                break;
            default:
                self->unk1D5 = 0x78;
                self->unk1D6 = 0;
                break;
            }
            break;
        case 13:
            self->unk1D5 = 0x64;
            break;
        case 14:
            switch (self->unk324[0]) {
            case 0x41C:
            default:
                self->unk1D5 = 0x64;
                break;
            case 0x41D:
                self->unk1D5 = 0xA;
                break;
            }
            break;
        case 17:
            self->unk1D5 = 0x82;
            break;
        }
        break;
    case 5:
        if (!((self->unk80.unk10[0].unk2C & 1) != 0)) {
            self->unk1D5 = 0x73;
        }
        break;
    case 0xA:
        if (!((self->unk80.unk10[0].unk2C & 1) != 0)) {
            self->unk1D5 = 0x64;
        }
        break;
    case 0x64:
        if (self->unk4EA == 1) {
            self->unk504 = 0;
            self->unk320 = 0;
            self->unk502 = 0;
        } else {
            self->unk504 = 0xA;
            p = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            pos.x = p->unk200.x;
            pos.y = p->unk200.y;
            pos.z = p->unk200.z;
            pos.w = 0.0f;
            self->unk320 = heading(&pos, self) - self->unk1F4;
            self->unk502 = (s16)self->unk320 / 10;
        }
        self->unk4EE = 0;
        func_09ABD108_lobby_task(self, 0x3E9, 0xA, 0, 0);
        self->unk1D5 += 1;
        break;
    case 0x65:
        self->unk1F4 += self->unk502;
        if (--self->unk504 <= 0) {
            func_09ABD108_lobby_task(self, 0x42E, 4, 0, 0);
            self->unk1D5 += 1;
        }
        break;
    case 0x66:
        if (obj->unk2C.unk10 == 0xA || obj->unk2C.unk10 == 0xB || obj->unk2C.unk10 == 0x1D) {
            func_09ABD108_lobby_task(self, 0x444, 4, 0, 0);
            self->unk1D5 = 0x67;
        }
        if (obj->unk2C.unk10 >= 0xC && obj->unk2C.unk10 < 0x1C) {
            func_09ABD108_lobby_task(self, 0x433, 4, 0, 0);
            self->unk1D5 = 0x68;
        }
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)obj, self) == 1) {
            self->unk414 = 0x10;
            self->unk1D5 = 0x6E;
        }
        break;
    case 0x67:
        if (!((self->unk80.unk10[0].unk2C & 1) != 0)) {
            if (func_09A9F6B0_lobby_task((Unk09B22D70 *)obj, self) == 1) {
                self->unk414 = 0x10;
                self->unk1D5 = 0x6E;
            }
        }
        break;
    case 0x68:
        if (obj->unk2C.unk10 == 0x1C) {
            func_09ABD108_lobby_task(self, 0x42F, 6, 0, 0);
            self->unk1D5 = 0x69;
        } else if (obj->unk2C.unk10 == 0x1E) {
            func_09ABD108_lobby_task(self, 0x3E9, 8, 0, 0);
            self->unk414 = 8;
            self->unk1D5 = 0x6A;
        } else if (!((self->unk80.unk10[0].unk2C & 1) != 0)) {
            if (func_09A9F6B0_lobby_task((Unk09B22D70 *)obj, self) == 1) {
                self->unk414 = 0x10;
                self->unk1D5 = 0x6E;
            }
        }
        break;
    case 0x69:
        if (func_08864348(&self->unk80, 0, 90.0f)) {
            if (obj->unk2C.unk10 == 0x1C) {
                func_09ABD108_lobby_task(self, 0x444, 4, 0, 0);
                self->unk1D5 = 0x67;
            } else {
                func_09ABD108_lobby_task(self, 0x3E9, 8, 0, 0);
                self->unk414 = 8;
                self->unk1D5 = 0x6A;
            }
        }
        break;
    case 0x6A:
        if (--self->unk414 <= 0) {
            func_09ABD108_lobby_task(self, 0x42E, 4, 0, 0);
            self->unk1D5 = 0x66;
        }
        break;
    case 0x6E:
        if (--self->unk414 <= 0) {
            if (self->unk4EA == 1) {
                self->unk504 = 0;
            } else {
                self->unk504 = 0xA;
            }
            func_09ABD108_lobby_task(self, 0x3E9, 0xA, 0, 0);
            self->unk1D5 += 1;
        }
        break;
    case 0x6F:
        self->unk1F4 -= self->unk502;
        if (--self->unk504 <= 0) {
            self->unk1D5 += 1;
        }
        break;
    case 0x70:
        switch (func_09C1B698(D_09CFB898, self->unk1E6)) {
        case 0:
        case 15:
        case 16:
            self->unk1D5 = 0xC8;
            break;
        case 1:
            self->unk4EE = 2;
            func_09ABD108_lobby_task(self, 0x418, 4, 0, 0);
            self->unk1D5 = 0xCD;
            break;
        case 2:
            self->unk4EE = 2;
            func_09ABD108_lobby_task(self, 0x410, 4, 0, 0);
            self->unk1D5 = 0xCD;
            break;
        case 3:
            func_09ABD108_lobby_task(self, 0x408, 4, 0x21, 0);
            self->unk1D5 = 0xCD;
            break;
        case 4:
        case 5:
            self->unk1D5 = 0xE1;
            break;
        case 7:
            self->unk1D5 = 0xDC;
            break;
        case 8:
            func_09ABD108_lobby_task(self, 0x409, 4, 0, 0);
            self->unk1D5 = 0xD7;
            self->unk1D6 = 0;
            break;
        case 9:
            func_09ABD108_lobby_task(self, 0x409, 4, 0, 0);
            self->unk1D5 = 0xD7;
            break;
        case 10:
            func_09ABD108_lobby_task(self, 0x409, 4, 0, 0);
            self->unk1D5 = 0xD7;
            break;
        case 11:
            self->unk1D5 = 0xDC;
            break;
        case 13:
            self->unk1D5 = 0xC8;
            break;
        case 14:
            self->unk1D5 = 0xC8;
            break;
        }
        break;
    case 0x73:
        self->unk200.x = self->unk4B0.x;
        self->unk200.y = self->unk4B0.y;
        self->unk200.z = self->unk4B0.z;
        self->unk200.w = self->unk4B0.w;
        func_09ABD108_lobby_task(self, 0x40E, 4, 0, 0);
        self->unk1D5 += 1;
        break;
    case 0x74:
        if (!((self->unk80.unk10[0].unk2C & 1) != 0)) {
            self->unk1D5 -= 1;
        } else if (func_09A9F6B0_lobby_task((Unk09B22D70 *)obj, self) == 1) {
            self->unk1D5 = 0xCD;
        }
        break;
    case 0x78:
        self->unk504 = 0xA;
        p = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        pos.x = p->unk200.x;
        pos.y = p->unk200.y;
        pos.z = p->unk200.z;
        pos.w = 0.0f;
        self->unk320 = heading(&pos, self) - self->unk1F4;
        self->unk502 = (s16)self->unk320 / 10;
        self->unk4EE = 0;
        func_09ABD108_lobby_task(self, 0x436, 0xA, 0, 0);
        self->unk1D5 += 1;
        break;
    case 0x79:
        self->unk1F4 += self->unk502;
        if (--self->unk504 <= 0) {
            self->unk1D5 += 1;
        }
        break;
    case 0x7A:
        func_08865A64(self, 0x20000);
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)obj, self) == 1) {
            self->unk414 = 0x10;
            self->unk1D5 += 1;
            func_08865A9C(self, 0x20000);
        }
        break;
    case 0x7B:
        if (--self->unk414 <= 0) {
            self->unk504 = 0xA;
            self->unk1D5 += 1;
        }
        break;
    case 0x7C:
        self->unk1F4 -= self->unk502;
        if (--self->unk504 <= 0) {
            self->unk1D5 = 0xDC;
        }
        break;
    case 0x82:
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)obj, self) == 1) {
            self->unk1D5 = 0xCD;
        }
        break;
    case 0xC8:
        if (self->unk4E0 != 0) {
            func_09ABD3B8_lobby_task(self, 0, (u16)point(self)->unkC);
            func_09ABE318_lobby_task(self);
        } else {
            func_09ABD3B8_lobby_task(self, 0, 0x93);
            func_09ABE318_lobby_task(self);
        }
        break;
    case 0xCD:
        if (!((self->unk80.unk10[0].unk2C & 1) != 0)) {
            func_09ABD3B8_lobby_task(self, 0, 0x93);
            func_09ABE318_lobby_task(self);
        }
        break;
    case 0xD2:
        break;
    case 0xD7:
        if (func_08864348(&self->unk80, 0, 46.0f)) {
            func_09ABEBF0_lobby_task(self, (s8)self->unk1D6);
            func_09ABE318_lobby_task(self);
        }
        break;
    case 0xDC:
        func_09ABEBF0_lobby_task(self, (s8)self->unk1D6);
        func_09ABE318_lobby_task(self);
        break;
    case 0xE1:
        self->unk504 = 0xA;
        self->unk320 = self->unk4D2 - self->unk1F4;
        self->unk502 = (s16)self->unk320 / 10;
        self->unk1D5 += 1;
        break;
    case 0xE2:
        self->unk1F4 += self->unk502;
        if (--self->unk504 <= 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x93);
            self->unk1D5 += 1;
            self->unk1D6 += 1;
            func_09ABE318_lobby_task(self);
        }
        break;
    }
}
