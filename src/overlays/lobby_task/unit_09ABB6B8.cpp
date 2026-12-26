/* unit_09ABB6B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABB6B8_lobby_task.
 */
#include "unk_classes.h"
#include "unk_shop.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_main.h"
#pragma optimize_for_size off

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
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

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

    dist3(b, a, &r);
    return r;
}

static inline s32 heading(Vec *p, Vec *q) {
    Vec v;

    v.x = p->x - q->x;
    v.y = 0.0f;
    v.z = p->z - q->z;
    v.w = 0.0f;
    vec_normalize(&v);
    return ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) & 0xFFFF;
}

struct Rec {
    s8 unk0;
    char pad1[1];
    s8 unk2;
    s8 unk3;
    char pad4[0x12];
    u8 unk16;
    char pad17[0x59];
};

struct Global {
    char pad0[0x28];
    u8 unk28;
    char pad29[0x696D3];
    Rec rec[11];        /* 0x696FC */
    char pad69BCC[0x20];
    Rec rec2[5];        /* 0x69BEC */
};

extern "C" {
extern Global *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern char D_09B08B90_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern void func_08863E70(UnkObj_A_80 *, char *, s32, s32, s32);
extern void func_08865648(UnkObj_A *);
extern void func_08865BD0(UnkObj_A *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09A95938_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09ABA240_lobby_task(Unk089BB034 *, void *);
extern void func_09ABC588_lobby_task(UnkObj_A *);
extern void func_09ABC9E0_lobby_task(Unk089BB034 *);
extern void func_09ABCDC0_lobby_task(Unk089BB034 *);
extern void func_09ABCDD0_lobby_task(Unk089BB034 *);
extern void func_09ABCE48_lobby_task(Unk089BB034 *, s32);
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD190_lobby_task(UnkObj_A *);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09ADB550_lobby_task(Unk09B23A98 *, UnkObj_A *, u8);
extern void func_09AF2600_lobby_task(Unk089BB034 *);

static inline void play(Unk089BB034 *self, s32 i) {
    char *data;

    if ((data = self->vfunc_20(self->unk324[i])) != 0) {
        func_08863E70(&self->unk80, data, self->unk32C[i], self->unk334[i], i);
    }
}

void func_09ABB6B8_lobby_task(Unk089BB034 *self) {
    s32 id;
    s32 frame;
    s32 i;
    f32 dist;
    f32 range;
    char *player;

    func_09ABC9E0_lobby_task(self);
    func_09ADB550_lobby_task(D_09B23A98_lobby_task, self, self->unk1E8);
    self->unk1D4++;
    self->unk43E = 0;
    self->unk80.unk10[0].unk4 = 2.0f;
    self->unk80.unk10[1].unk4 = 2.0f;
    self->unk80.unk10[2].unk4 = 2.0f;
    self->unk80.unk10[3].unk4 = 2.0f;
    self->unk3F4 = 0;
    if (self->unk1E8 == 0) {
        self->unk4E8 = 0;
    } else {
        self->unk4E8 = 1;
    }
    self->unk230 = 0xFF;
    if ((self->unk4E9 & 0x10) != 0 || (self->unk4E9 & 0x20) != 0) {
        Unk09A4F0C4 *mgr = D_09A4F0C4;

        player = (char *)func_088DCEBC((Unk09A4F0C4 *)mgr, D_089CC438->unk28);
        if (player != 0) {
            dist = vec_dist(&self->unk200, (Vec *)(player + 0x200));
            if ((self->unk4E9 & 0x10) != 0) {
                range = 2000.0f;
            } else if ((self->unk4E9 & 0x20) != 0) {
                range = 3000.0f;
            }
            if (dist < range) {
                self->unk230 = 0xFF;
            } else {
                self->unk230 = 0;
            }
        }
    }
    self->unk276 = 0;
    self->unk410 |= 1;
    self->unk4EC = func_088900C4(D_08A631A0, 1) % 100;
    if (self->unk481 == 8 && self->unk1E8 == 3) {
        if (self->unk4E0 != 0 && *(s32 *)(self->unk4E0 + 0xC) == 0xAA) {
            self->unk4F9 = D_089CC438->rec2[self->unk1E6].unk16;
            self->unk4FA = D_089CC438->rec2[self->unk1E6].unk2;
            self->unk4FB = 0;
        } else if (self->unk4E0 != 0 && *(s32 *)(self->unk4E0 + 0xC) == 0xAB) {
            self->unk4F9 = D_089CC438->rec[self->unk1E6].unk3;
            self->unk4FA = D_089CC438->rec[self->unk1E6].unk2;
            self->unk4FB = 1;
        } else if (self->unk4E0 != 0 && *(s32 *)(self->unk4E0 + 0xC) == 0xAC) {
            self->unk4F9 = D_089CC438->rec2[self->unk1E6].unk3;
            self->unk4FA = D_089CC438->rec2[self->unk1E6].unk2;
            self->unk4FB = 1;
        } else {
            self->unk4F9 = D_089CC438->rec[self->unk1E6].unk3;
            self->unk4FA = D_089CC438->rec[self->unk1E6].unk2;
            if (((Rec *)((char *)D_089CC438 + 0x696FC))[self->unk1E6].unk0 == 3 || ((Rec *)((char *)D_089CC438 + 0x696FC))[self->unk1E6].unk0 == 1) {
                self->unk4FB = 1;
            } else {
                self->unk4FB = 0;
            }
        }
        self->unk4F8 = self->unk1E6;
    }
    switch (self->unk1E8) {
    case 0:
        func_09ABCDC0_lobby_task(self);
        if (self->unk4E0 == 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x66);
            id = 1;
        } else {
            func_09ABD3B8_lobby_task(self, 0, *(s32 *)(self->unk4E0 + 0xC));
            switch (*(s32 *)(self->unk4E0 + 0xC)) {
            case 0x66:
            case 0x6A:
            case 0x6B:
            default:
                id = 1;
                break;
            case 0x67:
                id = 0x3F;
                break;
            case 0x68:
                id = 0x35A;
                break;
            case 0x69:
                id = 0x28A;
                break;
            case 0x6C:
                id = 0x293;
                break;
            case 0x6D:
                id = 0x294;
                break;
            case 0x6E:
                id = 2;
                break;
            case 0x6F:
                id = 0x2A4;
                break;
            case 0x70:
                id = 0x291;
                break;
            case 0x71:
                id = 0x290;
                break;
            }
        }
        func_09ABD0A0_lobby_task(self, id, 0, 0);
        play(self, 0);
        play(self, 1);
        break;
    case 1:
        if (self->unk4E0 == 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x6A);
            id = 0x3E9;
        } else {
            func_09ABD3B8_lobby_task(self, 0, *(s32 *)(self->unk4E0 + 0xC));
            switch (*(s32 *)(self->unk4E0 + 0xC)) {
            case 0x6A:
            default:
                id = 0x3E9;
                break;
            case 0x6B:
                id = 0x407;
                break;
            }
        }
        func_09ABD108_lobby_task(self, id, 0, 0, 0);
        play(self, 0);
        break;
    case 2:
        frame = 0;
        if (self->unk4E0 == 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x75);
            id = 0x3E9;
        } else {
            func_09ABD3B8_lobby_task(self, 0, *(s32 *)(self->unk4E0 + 0xC));
            switch (*(s32 *)(self->unk4E0 + 0xC)) {
            case 0x75:
            default:
                id = 0x3E9;
                break;
            case 0x76:
                id = 0x3F3;
                break;
            case 0x77:
                id = 0x431;
                break;
            case 0x78:
                id = 0x41E;
                break;
            case 0x79:
                id = 0x421;
                break;
            case 0x7C:
                id = 0x419;
                frame = 0x56;
                break;
            case 0x92:
                id = 0x410;
                break;
            }
        }
        func_09ABD108_lobby_task(self, id, 0, frame, 0);
        play(self, 0);
        break;
    case 3:
        frame = 0;
        if (self->unk4E0 == 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x93);
            func_09ABCE48_lobby_task(self, 0);
            id = self->unk324[0];
            frame = self->unk32C[0];
        } else if (self->unk481 == 5) {
            func_09ABD3B8_lobby_task(self, 0, 0xA9);
            func_09ABCE48_lobby_task(self, 0);
            id = self->unk324[0];
            frame = self->unk32C[0];
        } else {
            func_09ABD3B8_lobby_task(self, 0, *(s32 *)(self->unk4E0 + 0xC));
            id = 0x3E9;
        }
        func_09ABD108_lobby_task(self, id, 0, frame, 0);
        play(self, 0);
        break;
    case 4:
        self->unk4E4 = D_09B08B90_lobby_task;
        frame = 0;
        if (self->unk4E0 == 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x83);
            id = 0x3E9;
        } else {
            func_09ABD3B8_lobby_task(self, 0, *(s32 *)(self->unk4E0 + 0xC));
            switch (*(s32 *)(self->unk4E0 + 0xC)) {
            case 0x83:
            default:
                id = 0x3E9;
                break;
            case 0x85:
                id = 0x432;
                frame = 0x58;
                break;
            case 0x8D:
                switch (self->unk29A) {
                case 0x42:
                    self->unk4B0.x = 2300.0f;
                    self->unk4B0.y = self->unk200.y;
                    self->unk4B0.z = 1200.0f;
                    self->unk4F2 = 200;
                    self->unk320 = heading(&self->unk4B0, &self->unk200) - self->unk1F4;
                    self->unk1F4 = self->unk320;
                    self->unk4F4 = 0;
                    self->unk410 |= 1;
                    self->unk1D5 = 1;
                    id = 0x3EB;
                    break;
                case 0x8B:
                    self->unk4B0.x = 10270.0f;
                    self->unk4B0.y = self->unk200.y;
                    self->unk4B0.z = 11420.0f;
                    self->unk4F2 = 200;
                    self->unk320 = heading(&self->unk4B0, &self->unk200) - self->unk1F4;
                    self->unk1F4 = self->unk320;
                    self->unk4F4 = 0;
                    self->unk410 |= 1;
                    self->unk1D5 = 1;
                    id = 0x3EB;
                    break;
                }
                break;
            }
        }
        func_09ABD108_lobby_task(self, id, 0, frame, 0);
        play(self, 0);
        break;
    }
    for (i = 0; i < 0x20; i++) {
        self->unk2FF[i] = 0;
    }
    func_09ABA240_lobby_task(self, 0);
    func_09A95938_lobby_task(D_09B22D70_lobby_task, self);
    if (self->unk484 != 0) {
        func_09AF2600_lobby_task(self);
    }
    if ((self->unk4E9 & 8) == 0) {
        func_09ABCDD0_lobby_task(self);
    }
    func_08865648(self);
    func_09ABC588_lobby_task(self);
    func_09ABD190_lobby_task(self);
    func_09ABD190_lobby_task(self);
    func_08865BD0(self);
}

}
