/* unit_09C45100: 0x09C45100-0x09C48B74, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C45100_game_sub. Owns its jump
 * table at 0x09CF9888 (11 words).
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09C45100_game_sub: per-frame effects of an object: clears the bit
 * other objects of the same group hold for it at +0x10FE (and plays an effect
 * by their kind), spawns an effect while in mode 9, then plays timed effects
 * by the animation id at +0x684, first by id, then by the mode byte at +0x1E8
 * (jump table), and ends with the common timed events (func_088D1E40). Field
 * names are hypotheses read from the code.
 *
 * Speed setting (float constants built with lui/ori). The first test keeps
 * its compare with 1: `!((s32)(a == b) == 1 || c)`. func_08864348 takes the
 * float last here (argument set-up order of the loops); func_088526B4 and
 * func_088526F8 are passed D_089CC438, which the original leaves in a0
 * (their definitions take no argument). The address base + 0x19460 goes
 * through a local, computed before base + 0x19040.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Byte and halfword fields of the global game state. */
#define U8(p, off) (*(u8 *)((char *)(p) + (off)))
#define U16(p, off) (*(u16 *)((char *)(p) + (off)))

/* Two 8-byte constants (0.0, 15.0) and (0.0, 35.0) copied into one 16-byte
 * local passed to func_09C60CA0_game_sub. */
typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F4 {
    F2 a;
    F2 b;
} __attribute__((aligned(16))) F4;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09D19760 *D_09D19760_game_sub;
extern Vec D_089AFC20[];
extern char D_09CD37F8_game_sub[];
extern char D_09CD3820_game_sub[];
extern char D_09CD3848_game_sub[];
extern F2 D_09CD3870_game_sub;
extern F2 D_09CD3878_game_sub;

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(Unk09A652A0 *);
extern char *func_08865F68(Unk09A652A0 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088D2674(Unk09A652A0 *, float, s32, s32);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_09C343B0_game_sub(Unk09D19760 *, u16);
extern void func_09C59258_game_sub(Vec *, u8, s32);
extern void func_09C5F6E0_game_sub(Unk09A652A0 *, s16, u8, s16);
extern void func_09C60CA0_game_sub(Unk09A652A0 *, u8, s32, s16, void *, float);
extern void func_09C6B460_game_sub(Unk09A652A0 *, s32);
extern void func_09C6EF18_game_sub(Unk09A652A0 *, s32, s32);
extern void func_09C6F068_game_sub(float, Unk09A652A0 *, s32, s32, s32, void *);
extern void func_09C6F668_game_sub(Unk09A652A0 *, s32, float);
extern void func_09C75620_game_sub(Unk09A652A0 *, u8, void *, float);
extern void func_09C8A668_game_sub(Unk09A652A0 *, u8, u8, float);
extern s32 func_09CADE18_game_sub(s32, UnkObj_A_50 *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern void func_09CB1C58_game_sub(Unk09A652A0 *, u8, float);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_add_to(Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_xform(char *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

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

void Unk09A652A0::func_09C45100_game_sub() {
    Vec world;
    Vec pos;
    Vec dir;
    Vec rot2;
    Vec rot1;
    Vec scale;
    F4 col;
    char *m;
    Unk09D19760 *base;
    char *far;
    s16 i;
    Unk09A652A0 *p;
    s16 j;
    f32 t;
    u16 kind;
    u16 me;
    u8 f;

    if (!((s32)(this->unk1E6 == D_089CC438->unk28) == 1 || this->unk298 == 3)) {
        i = 0;
        do {
            p = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, i);
            if (p != 0) {
                me = this->unk1E6;
                if (i != me && p->unk29A == this->unk29A) {
                    f = p->unk10FE;
                    if ((f & (1 << me)) && p->unk298 == 0) {
                        p->unk10FE = f & (u8)~(1 << me);
                        switch (p->unk299) {
                        case 0x71:
                        case 0x75:
                            switch (p->unk694) {
                            case 0x25:
                                if (this->unk682 == 0) {
                                    this->unk682 = 0x3C;
                                    func_09C60CA0_game_sub(this, 0, 0, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0x7:
                                if ((func_088D6A1C(p, 0x5D) == 1 || func_088D6A1C(p, 0x5E) == 1) && this->unk682 == 0) {
                                    this->unk682 = 0x3C;
                                    func_09C60CA0_game_sub(this, 0, 0, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xA3:
                                if ((func_088D6A1C(p, 0x5D) == 1 || func_088D6A1C(p, 0x5E) == 1) && this->unk682 == 0) {
                                    this->unk682 = 0x3C;
                                    func_09C60CA0_game_sub(this, 0, 0, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xB:
                                if ((func_088D6A1C(p, 0x5D) == 1 || func_088D6A1C(p, 0x5E) == 1) && this->unk682 == 0) {
                                    this->unk682 = 0x3C;
                                    func_09C60CA0_game_sub(this, 0, 1, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xBA:
                                if ((func_088D6A1C(p, 0x5D) == 1 || func_088D6A1C(p, 0x5E) == 1) && this->unk682 == 0) {
                                    this->unk682 = 0x3C;
                                    func_09C60CA0_game_sub(this, 0, 2, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xBB:
                                if ((func_088D6A1C(p, 0x5D) == 1 || func_088D6A1C(p, 0x5E) == 1) && this->unk682 == 0) {
                                    this->unk682 = 0x3C;
                                    func_09C60CA0_game_sub(this, 0, 3, 0xA, 0, 4.0f);
                                }
                                break;
                            }
                            break;
                        case 0x63:
                            if (this->unk682 == 0) {
                                this->unk682 = 0x3C;
                                switch (p->unk694) {
                                case 0x9D:
                                    func_09C60CA0_game_sub(this, 0, 0, 0xA, 0, 4.0f);
                                    break;
                                case 0x9E:
                                    func_09C60CA0_game_sub(this, 0, 1, 0xA, 0, 4.0f);
                                    break;
                                case 0x9F:
                                    func_09C60CA0_game_sub(this, 0, 2, 0xA, 0, 4.0f);
                                    break;
                                case 0xA0:
                                    func_09C60CA0_game_sub(this, 0, 3, 0xA, 0, 4.0f);
                                    break;
                                }
                            }
                            break;
                        }
                    }
                }
            }
            i++;
        } while (i < 4);
    }

    if (this->unk1E8 == 9 && this->unk672 != 0 && (s32)((this->unk410 & 8) != 0) == 1 &&
        D_089CC438->unk1C % 7 == 0) {
        vec_copy(&pos, &D_089AFC20[U8(((char *)this->unk7F4), 5)]);
        vec_copy(&dir, &pos);
        vec_normalize(&dir);
        vec_scale(&dir, -10.0f - 70.0f * func_088526B4(D_089CC438));
        vec_add_to(&pos, &dir);
        pos.x += 10.0f * func_088526F8(D_089CC438);
        pos.y += 10.0f * func_088526F8(D_089CC438);
        pos.z += 10.0f * func_088526F8(D_089CC438);
        m = func_08865F68(this, 0xE);
        to_world(m, &pos, &world);
        vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot1, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(func_088900C4(D_08A631A0, 1) & 0xAA) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = (char *)&base->unk19460[0];
        func_09CADE18_game_sub(0x100D, &base->unk19040[0], far, 0x4A, 0xF,
                               &world, &rot2, &scale, D_09CD37F8_game_sub, &rot1, D_09CD3820_game_sub, D_09CD3848_game_sub);
    }

    kind = this->unk684;
    switch (kind) {
    case 0x2E:
        func_088D2674(this, 10.0f, 5, 1);
        break;
    case 0x30:
        if ((u8)func_08864408(16.0f, &this->unk80, 0) == 0 && (D_089CC438->unk1C & 1)) {
            func_09C6EF18_game_sub(this, 0xA, 0xA);
        }
        break;
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3B:
        switch (kind) {
        case 0x34:
            func_088D2674(this, 16.0f, 8, 8);
            func_088D2674(this, 46.0f, 5, 8);
            break;
        case 0x35:
            func_088D2674(this, 28.0f, 8, 1);
            func_088D2674(this, 8.0f, 5, 1);
            break;
        case 0x39:
            func_088D2674(this, 4.0f, 2, 6);
            break;
        case 0x3A:
            if (func_08864348(&this->unk80, 0, 6.0f) != 0) {
                func_09C6F068_game_sub(0.7f, this, 2, 7, 0, 0);
            }
            break;
        case 0x3B:
            func_088D2674(this, 16.0f, 8, 1);
            func_088D2674(this, 2.0f, 5, 1);
            break;
        }
        if (this->unk1138 != 0 && (U16(func_09C343B0_game_sub(D_09D19760_game_sub, this->unk113A), 4) & 1) &&
            (D_089CC438->unk1C & 0x1F) == 0) {
            col.a = D_09CD3870_game_sub;
            col.b = D_09CD3878_game_sub;
            func_09C60CA0_game_sub(this, 2, 0xF, 0xA, &col, 2.0f);
        }
        break;
    case 0xCA:
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09C6F068_game_sub(0.5f, this, 2, 7, 0, 0);
        }
        break;
    case 0xCC:
        if (func_08864348(&this->unk80, 0, 16.0f) != 0) {
            func_09C6F068_game_sub(0.8f, this, 2, 7, 0, 0);
        }
        break;
    case 0xCE:
        if (func_08864348(&this->unk80, 0, 6.0f)) {
            func_09C6F068_game_sub(1.5f, this, 0xA, 7, 0, 0);
        }
        if (func_08864348(&this->unk80, 0, 34.0f)) {
            func_09C6F068_game_sub(1.5f, this, 0xA, 0x11, 0, 0);
        }
        if (func_08864348(&this->unk80, 0, 50.0f) || func_08864348(&this->unk80, 0, 54.0f) ||
            func_08864348(&this->unk80, 0, 58.0f)) {
            func_09C6F068_game_sub(1.0f, this, 8, 0x12, 0, 0);
        }
        break;
    case 0xD1:
        if (func_08864348(&this->unk80, 0, 6.0f)) {
            func_09C6F068_game_sub(1.5f, this, 0x14, 7, 0, 0);
        }
        if (func_08864348(&this->unk80, 0, 28.0f)) {
            func_09C6F068_game_sub(1.5f, this, 0xA, 7, 0, 0);
        }
        if (func_08864348(&this->unk80, 0, 42.0f) || func_08864348(&this->unk80, 0, 46.0f) ||
            func_08864348(&this->unk80, 0, 50.0f)) {
            func_09C6F068_game_sub(1.0f, this, 8, 0x12, 0, 0);
        }
        break;
    case 0xD2:
        if (func_08864348(&this->unk80, 0, 152.0f) != 0) {
            func_09C6F068_game_sub(1.0f, this, 2, 7, 0, 0);
        }
        break;
    case 0xD7:
        func_088D2674(this, 2.0f, 0x13, 5);
        break;
    case 0xDE:
        if (func_08864348(&this->unk80, 0, 40.0f) != 0) {
            func_09C6F068_game_sub(1.0f, this, 2, 7, 0, 0);
        }
        if (func_08864348(&this->unk80, 0, 46.0f) != 0) {
            func_09C6F068_game_sub(1.2f, this, 2, 0x14, 0, 0);
        }
        break;
    case 0x19F:
        if (func_08864348(&this->unk80, 0, 50.0f) && func_08865BAC(this) == 1) {
            vec_set(&world, 0.0f, 0.0f, 120.0f, 0.0f);
            vec_xform((char *)this->unk10, &world, &pos);
            world.x = this->unk200 + pos.x;
            world.y = this->unk204 + pos.y;
            world.z = this->unk208 + pos.z;
            func_09C59258_game_sub(&world, 7, *(u16 *)&this->unk1F4);
        }
        break;
    case 0x1A2:
        if (func_08864348(&this->unk80, 0, 36.0f)) {
            func_09C6F068_game_sub(0.3f, this, 0x12, 0x18, 0, 0);
        }
        break;
    case 0x1A0:
        if ((this->unk694 == 0x31 || this->unk694 == 0x37) &&
            (func_08864348(&this->unk80, 0, 16.0f) || func_08864348(&this->unk80, 0, 22.0f) ||
             func_08864348(&this->unk80, 0, 28.0f))) {
            func_09C6B460_game_sub(this, 6);
        }
        break;
    case 0x320:
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09C6F068_game_sub(0.8f, this, 0, 0x19, 0, 0);
        }
        break;
    case 0x321:
        if (func_08864348(&this->unk80, 0, 20.0f) && this->unk69A == 4) {
            func_09C60CA0_game_sub(this, 0xA, 0, 0xE, 0, 1.0f);
        }
        break;
    case 0x323:
        if (kind == 0x323 && D_089CC438->unk1C % 20 == 0) {
            func_09C75620_game_sub(this, 6, 0, 1.0f);
        }
        break;
    case 0x32A:
        if (func_08864348(&this->unk80, 0, 52.0f)) {
            func_09C6F068_game_sub(0.5f, this, 2, 7, 0, 0);
        }
        break;
    }

    switch (this->unk1E8) {
    case 1:
        switch (this->unk684) {
        case 0x3EC:
            func_088D2674(this, 2.0f, 5, 8);
            func_088D2674(this, 32.0f, 8, 8);
            break;
        case 0x3F1:
            func_088D2674(this, 22.0f, 8, 8);
            func_088D2674(this, 76.0f, 8, 8);
            func_088D2674(this, 50.0f, 5, 8);
            func_088D2674(this, 104.0f, 5, 8);
            break;
        case 0x579:
        case 0x57A:
        case 0x57B:
            func_088D2674(this, 12.0f, 8, 1);
            func_088D2674(this, 12.0f, 5, 1);
            func_088D2674(this, 16.0f, 5, 1);
            break;
        case 0x580:
            func_088D2674(this, 64.0f, 8, 1);
            func_088D2674(this, 50.0f, 5, 1);
            func_088D2674(this, 54.0f, 5, 1);
            break;
        case 0x581:
        case 0x582:
            func_088D2674(this, 8.0f, 8, 1);
            func_088D2674(this, 8.0f, 5, 1);
            func_088D2674(this, 12.0f, 5, 1);
            break;
        }
        break;
    case 2:
        kind = this->unk684;
        switch (kind) {
        case 0x3EC:
        case 0x3ED:
            func_088D2674(this, 4.0f, 5, 1);
            func_088D2674(this, 28.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(this, 60.0f, 8, 8);
            func_088D2674(this, 32.0f, 5, 8);
            func_088D2674(this, 76.0f, 5, 8);
            break;
        case 0x3F3:
            func_088D2674(this, 4.0f, 0xA, 0);
            if (func_08864348(&this->unk80, 0, 20.0f)) {
                func_09C6EF18_game_sub(this, 0xA, 0xB);
            }
            break;
        case 0x3F4:
        case 0x3F5:
            if (kind == 0x3F4) {
                func_088D2674(this, 2.0f, 8, 1);
            } else {
                func_088D2674(this, 2.0f, 5, 1);
            }
            func_088D2674(this, 18.0f, 0xA, 6);
            break;
        case 0x57A:
            if (func_08864348(&this->unk80, 0, 68.0f)) {
                func_09C6F068_game_sub(1.8f, this, 0xE, 0xC, 0, 0);
            }
            break;
        case 0x57B:
            if ((u8)func_08864408(10.0f, &this->unk80, 0) != 0 && (u8)func_08864408(66.0f, &this->unk80, 0) == 0 &&
                (D_089CC438->unk1C & 3) == 0) {
                func_09C6EF18_game_sub(this, 2, 0xD);
            }
            break;
        case 0x57C:
            if (func_08864348(&this->unk80, 0, 38.0f)) {
                func_09C6F068_game_sub(1.5f, this, 0xE, 0xF, 0, 0);
            }
            break;
        case 0x57E:
            if (func_08864348(&this->unk80, 0, 76.0f) != 0) {
                func_09C6F068_game_sub(0.6f, this, 0xE, 0x13, 1, 0);
            }
            break;
        case 0x583:
            if (func_08864348(&this->unk80, 0, 34.0f)) {
                func_09C6F068_game_sub(1.2f, this, 0xA, 0xC, 0, 0);
                func_09C6EF18_game_sub(this, 0xA, 0x1F);
            }
            break;
        case 0x584:
            if (func_08864348(&this->unk80, 0, 52.0f) != 0) {
                func_09C6F068_game_sub(0.7f, this, 0xE, 0xC, 0, 0);
            }
            break;
        }
        break;
    case 5:
        switch (this->unk684) {
        case 0x3EC:
            func_088D2674(this, 2.0f, 5, 1);
            func_088D2674(this, 26.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(this, 22.0f, 5, 1);
            break;
        case 0x3F2:
            func_088D2674(this, 18.0f, 8, 1);
            break;
        case 0x579:
        case 0x57A:
        case 0x57B:
            func_088D2674(this, 12.0f, 8, 1);
            func_088D2674(this, 12.0f, 5, 1);
            func_088D2674(this, 16.0f, 5, 1);
            break;
        case 0x580:
            func_088D2674(this, 64.0f, 8, 1);
            func_088D2674(this, 50.0f, 5, 1);
            func_088D2674(this, 54.0f, 5, 1);
            break;
        case 0x581:
        case 0x582:
            func_088D2674(this, 8.0f, 8, 1);
            func_088D2674(this, 8.0f, 5, 1);
            func_088D2674(this, 12.0f, 5, 1);
            break;
        }
        break;
    case 9:
        switch (this->unk684) {
        case 0x3EC:
            func_088D2674(this, 18.0f, 5, 8);
            func_088D2674(this, 50.0f, 8, 8);
            break;
        case 0x3F3:
            func_088D2674(this, 10.0f, 8, 8);
            func_088D2674(this, 20.0f, 5, 8);
            break;
        case 0x3F6:
            func_088D2674(this, 12.0f, 8, 1);
            func_088D2674(this, 22.0f, 5, 1);
            func_088D2674(this, 28.0f, 8, 8);
            break;
        case 0x3F7:
            func_088D2674(this, 12.0f, 5, 1);
            func_088D2674(this, 22.0f, 8, 1);
            func_088D2674(this, 28.0f, 5, 8);
            break;
        case 0x3F8:
            func_088D2674(this, 4.0f, 8, 1);
            func_088D2674(this, 24.0f, 8, 8);
            func_088D2674(this, 32.0f, 5, 3);
            break;
        case 0x579:
            func_088D2674(this, 10.0f, 8, 8);
            func_088D2674(this, 14.0f, 5, 3);
            break;
        case 0x57A:
            func_088D2674(this, 10.0f, 8, 8);
            func_088D2674(this, 10.0f, 5, 3);
            break;
        case 0x57B:
            func_088D2674(this, 10.0f, 8, 8);
            func_088D2674(this, 10.0f, 5, 3);
            break;
        case 0x57D:
            func_088D2674(this, 20.0f, 5, 8);
            func_088D2674(this, 24.0f, 8, 1);
            break;
        case 0x57E:
            func_088D2674(this, 22.0f, 8, 1);
            break;
        case 0x580:
            func_088D2674(this, 2.0f, 8, 3);
            func_088D2674(this, 14.0f, 5, 8);
            func_088D2674(this, 48.0f, 5, 3);
            func_088D2674(this, 54.0f, 5, 8);
            func_088D2674(this, 64.0f, 5, 8);
            func_088D2674(this, 74.0f, 5, 3);
            break;
        case 0x581:
            func_088D2674(this, 2.0f, 8, 1);
            func_088D2674(this, 24.0f, 5, 3);
            func_088D2674(this, 42.0f, 8, 3);
            func_088D2674(this, 50.0f, 5, 8);
            break;
        case 0x589:
            func_088D2674(this, 24.0f, 8, 8);
            func_088D2674(this, 44.0f, 5, 3);
            break;
        }
        break;
    case 3:
        kind = this->unk684;
        switch (kind) {
        case 0x3EC:
            func_088D2674(this, 18.0f, 8, 8);
            func_088D2674(this, 52.0f, 5, 8);
            break;
        case 0x3F1:
            func_088D2674(this, 18.0f, 5, 8);
            func_088D2674(this, 96.0f, 5, 8);
            func_088D2674(this, 60.0f, 8, 8);
            break;
        case 0x3F2:
            func_088D2674(this, 2.0f, 8, 1);
            func_088D2674(this, 44.0f, 5, 1);
            func_088D2674(this, 46.0f, 5, 1);
            break;
        case 0x3F3:
            func_088D2674(this, 8.0f, 8, 8);
            func_088D2674(this, 36.0f, 5, 8);
            break;
        case 0x3F6:
        case 0x3F7:
            if (kind == 0x3F6) {
                func_088D2674(this, 4.0f, 8, 1);
            } else {
                func_088D2674(this, 2.0f, 5, 1);
            }
            break;
        case 0x3F8:
            if (func_08864348(&this->unk80, 0, 4.0f)) {
                func_09C6F068_game_sub(0.8f, this, 8, 3, 0, 0);
            }
            if (func_08864348(&this->unk80, 0, 8.0f)) {
                func_09C6F068_game_sub(0.8f, this, 5, 3, 0, 0);
            }
            break;
        case 0x579:
            if (func_08864348(&this->unk80, 0, 46.0f)) {
                func_09C6EF18_game_sub(this, 0xA, 0x10);
            }
            if (func_08864348(&this->unk80, 0, 48.0f)) {
                func_09C8A668_game_sub(this, 2, 3, 0.6f);
            }
            if (func_08864348(&this->unk80, 0, 52.0f)) {
                func_09C8A668_game_sub(this, 3, 3, 0.6f);
            }
            break;
        case 0x57A:
            if (func_08864348(&this->unk80, 0, 4.0f)) {
                func_09C8A668_game_sub(this, 2, 2, 0.4f);
            }
            if (func_08864348(&this->unk80, 0, 22.0f)) {
                func_09C8A668_game_sub(this, 3, 2, 0.4f);
            }
            break;
        case 0x57B:
            func_088D2674(this, 10.0f, 8, 1);
            func_088D2674(this, 12.0f, 8, 1);
            func_088D2674(this, 12.0f, 5, 1);
            func_088D2674(this, 14.0f, 5, 1);
            break;
        case 0x57C:
            func_088D2674(this, 8.0f, 8, 1);
            func_088D2674(this, 10.0f, 8, 1);
            func_088D2674(this, 16.0f, 5, 1);
            break;
        case 0x57D:
            func_088D2674(this, 16.0f, 5, 1);
            func_088D2674(this, 20.0f, 5, 1);
            func_088D2674(this, 24.0f, 8, 1);
            break;
        case 0x57E:
            func_088D2674(this, 22.0f, 5, 1);
            func_088D2674(this, 26.0f, 5, 1);
            func_088D2674(this, 18.0f, 8, 1);
            break;
        case 0x583:
            func_088D2674(this, 16.0f, 8, 1);
            func_088D2674(this, 18.0f, 8, 1);
            break;
        case 0x584:
            func_088D2674(this, 10.0f, 8, 1);
            func_088D2674(this, 14.0f, 8, 1);
            func_088D2674(this, 12.0f, 5, 1);
            func_088D2674(this, 16.0f, 5, 1);
            break;
        case 0x587:
            t = 26.0f;
            j = 0;
            do {
                if (func_08864348(&this->unk80, 0, t)) {
                    func_09C6F068_game_sub(1.3f, this, 5, 3, 0, 0);
                    func_09C6F068_game_sub(1.3f, this, 8, 3, 0, 0);
                }
                t += 4.0f;
                j++;
            } while (j < 9);
            break;
        }
        break;
    case 4:
        kind = this->unk684;
        switch (kind) {
        case 0x3EC:
            func_088D2674(this, 2.0f, 5, 1);
            func_088D2674(this, 26.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(this, 6.0f, 5, 1);
            break;
        case 0x3F4:
        case 0x3F5:
            if (kind == 0x3F4) {
                func_088D2674(this, 2.0f, 8, 1);
                func_088D2674(this, 16.0f, 0xA, 6);
            } else {
                func_088D2674(this, 2.0f, 5, 1);
                func_088D2674(this, 18.0f, 0xA, 6);
            }
            break;
        case 0x579:
            if (func_08864348(&this->unk80, 0, 6.0f)) {
                func_09C5F6E0_game_sub(this, 0xB, 1, 0);
            }
            break;
        case 0x57A:
            if (func_08864348(&this->unk80, 0, 2.0f)) {
                func_09C5F6E0_game_sub(this, 9, 1, 0);
            }
            break;
        case 0x57B:
            if (func_08864348(&this->unk80, 0, 52.0f)) {
                func_09C5F6E0_game_sub(this, 9, 1, 0);
            }
            break;
        case 0x57C:
            if (func_08864348(&this->unk80, 0, 24.0f)) {
                func_09C5F6E0_game_sub(this, 0xE, 1, 0);
            }
            func_088D2674(this, 6.0f, 8, 1);
            func_088D2674(this, 26.0f, 5, 3);
            break;
        case 0x57D:
            if (func_08864348(&this->unk80, 0, 20.0f)) {
                func_09C5F6E0_game_sub(this, 0xD, 1, 0);
            }
            break;
        case 0x57E:
            if (func_08864348(&this->unk80, 0, 10.0f)) {
                func_09C5F6E0_game_sub(this, 0xC, 1, 0);
            }
            break;
        case 0x587:
            t = 46.0f;
            j = 0;
            do {
                func_088D2674(this, t, 5, 1);
                func_088D2674(this, t, 8, 1);
                t += 4.0f;
                j++;
            } while (j < 7);
            break;
        case 0x588:
            if (func_08864348(&this->unk80, 0, 16.0f)) {
                func_09C5F6E0_game_sub(this, 8, 1, 0);
            }
            break;
        case 0x589:
            if (func_08864348(&this->unk80, 0, 10.0f)) {
                func_09C5F6E0_game_sub(this, 0xC, 1, 0x57E);
            }
            break;
        }
        break;
    case 6:
        switch (this->unk684) {
        case 0x3EC:
            func_088D2674(this, 2.0f, 5, 1);
            func_088D2674(this, 26.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(this, 6.0f, 5, 1);
            break;
        case 0x3F4:
            func_088D2674(this, 2.0f, 8, 1);
            func_088D2674(this, 16.0f, 0xA, 6);
            break;
        case 0x3F5:
            func_088D2674(this, 2.0f, 5, 1);
            func_088D2674(this, 18.0f, 0xA, 6);
            break;
        case 0x3FA:
            if (func_08864348(&this->unk80, 0, 32.0f)) {
                func_09C6F068_game_sub(1.0f, this, 2, 0x23, 0, 0);
            }
            break;
        case 0x3FB:
            if (func_08864348(&this->unk80, 0, 8.0f)) {
                func_09C6F068_game_sub(1.5f, this, 2, 0x27, 0, 0);
                func_09C6F068_game_sub(1.0f, this, 0xA, 0x24, 0, 0);
            }
            break;
        case 0x579:
            func_088D2674(this, 10.0f, 8, 1);
            if (func_08864348(&this->unk80, 0, 14.0f)) {
                func_09C5F6E0_game_sub(this, 5, 2, 0);
            }
            break;
        case 0x57A:
            func_088D2674(this, 12.0f, 5, 8);
            func_088D2674(this, 34.0f, 5, 1);
            if (func_08864348(&this->unk80, 0, 2.0f)) {
                func_09C5F6E0_game_sub(this, 6, 2, 0);
            }
            if (func_08864348(&this->unk80, 0, 20.0f)) {
                func_09C5F6E0_game_sub(this, 7, 1, 0);
            }
            break;
        case 0x57B:
            func_088D2674(this, 8.0f, 5, 8);
            func_088D2674(this, 60.0f, 8, 3);
            if (func_08864348(&this->unk80, 0, 10.0f)) {
                func_09C5F6E0_game_sub(this, 7, 2, 0);
            }
            if (func_08864348(&this->unk80, 0, 54.0f)) {
                func_09C5F6E0_game_sub(this, 8, 1, 0);
            }
            if (func_08864348(&this->unk80, 0, 64.0f)) {
                func_09C5F6E0_game_sub(this, 0xC, 2, 0);
            }
            break;
        case 0x57C:
            func_088D2674(this, 14.0f, 5, 1);
            func_088D2674(this, 28.0f, 8, 8);
            func_088D2674(this, 38.0f, 5, 3);
            if (func_08864348(&this->unk80, 0, 36.0f)) {
                func_09C5F6E0_game_sub(this, 7, 1, 0);
            }
            if (func_08864348(&this->unk80, 0, 36.0f)) {
                func_09C5F6E0_game_sub(this, 7, 2, 0);
            }
            break;
        case 0x57D:
            func_088D2674(this, 18.0f, 8, 8);
            func_088D2674(this, 28.0f, 5, 3);
            if (func_08864348(&this->unk80, 0, 14.0f)) {
                func_09C5F6E0_game_sub(this, 0xD, 1, 0);
            }
            if (func_08864348(&this->unk80, 0, 24.0f)) {
                func_09C5F6E0_game_sub(this, 0xA, 2, 0);
            }
            break;
        case 0x57E:
            func_088D2674(this, 18.0f, 8, 1);
            if (func_08864348(&this->unk80, 0, 10.0f)) {
                func_09C5F6E0_game_sub(this, 0xC, 1, 0);
            }
            break;
        case 0x57F:
            if (func_08864348(&this->unk80, 0, 124.0f)) {
                func_09C6F068_game_sub(1.0f, this, 0xA, 0x26, 0, 0);
                func_09C6EF18_game_sub(this, 0xA, 0x25);
            }
            break;
        case 0x581:
            func_088D2674(this, 34.0f, 5, 3);
            func_088D2674(this, 60.0f, 5, 1);
            func_088D2674(this, 72.0f, 8, 8);
            break;
        case 0x582:
            func_088D2674(this, 34.0f, 8, 3);
            func_088D2674(this, 60.0f, 8, 1);
            func_088D2674(this, 72.0f, 5, 8);
            break;
        case 0x583:
            func_088D2674(this, 18.0f, 5, 8);
            func_088D2674(this, 28.0f, 8, 3);
            if (func_08864348(&this->unk80, 0, 14.0f)) {
                func_09C5F6E0_game_sub(this, 0xD, 2, 0);
            }
            if (func_08864348(&this->unk80, 0, 24.0f)) {
                func_09C5F6E0_game_sub(this, 0xA, 1, 0);
            }
            break;
        case 0x584:
            func_088D2674(this, 18.0f, 5, 3);
            break;
        case 0x585:
            func_088D2674(this, 16.0f, 5, 3);
            break;
        }
        break;
    case 7:
        switch (this->unk684) {
        case 0x3EC:
            func_088D2674(this, 4.0f, 5, 1);
            func_088D2674(this, 26.0f, 8, 1);
            break;
        case 0x3EE:
            func_088D2674(this, 24.0f, 0xA, 6);
            break;
        case 0x3EF:
            func_088D2674(this, 24.0f, 0xA, 6);
            break;
        case 0x579:
            if (func_08864348(&this->unk80, 0, 62.0f)) {
                func_09C6F068_game_sub(1.2f, this, 0xE, 0xC, 0, 0);
            }
            func_088D2674(this, 28.0f, 5, 1);
            func_088D2674(this, 34.0f, 8, 8);
            func_088D2674(this, 58.0f, 8, 3);
            break;
        case 0x57A:
            if (func_08864348(&this->unk80, 0, 58.0f)) {
                func_09C6F068_game_sub(1.2f, this, 0xE, 0xC, 0, 0);
            }
            func_088D2674(this, 30.0f, 8, 8);
            func_088D2674(this, 54.0f, 8, 3);
            break;
        case 0x57B:
            func_088D2674(this, 42.0f, 8, 1);
            func_088D2674(this, 68.0f, 8, 3);
            func_088D2674(this, 80.0f, 5, 8);
            break;
        case 0x57C:
            func_088D2674(this, 50.0f, 8, 3);
            break;
        case 0x57D:
            func_088D2674(this, 22.0f, 5, 8);
            func_088D2674(this, 28.0f, 8, 3);
            break;
        case 0x57E:
            func_088D2674(this, 26.0f, 8, 8);
            func_088D2674(this, 34.0f, 8, 3);
            func_088D2674(this, 38.0f, 5, 1);
            break;
        case 0x57F:
            func_088D2674(this, 22.0f, 5, 8);
            func_088D2674(this, 26.0f, 8, 3);
            break;
        case 0x580:
            func_088D2674(this, 14.0f, 8, 3);
            func_088D2674(this, 28.0f, 5, 8);
            func_088D2674(this, 36.0f, 8, 3);
            func_088D2674(this, 68.0f, 5, 8);
            if (func_08864348(&this->unk80, 0, 94.0f) != 0) {
                func_09CB1C58_game_sub(this, 0xA, 1.0f);
            }
            break;
        case 0x585:
            func_088D2674(this, 26.0f, 8, 1);
            func_088D2674(this, 44.0f, 5, 3);
            func_088D2674(this, 50.0f, 8, 8);
            break;
        case 0x586:
            func_088D2674(this, 6.0f, 8, 3);
            func_088D2674(this, 42.0f, 8, 3);
            break;
        }
        break;
    case 8:
        switch (this->unk684) {
        case 0x3EA:
            func_088D2674(this, 60.0f, 8, 1);
            break;
        case 0x3EB:
            func_088D2674(this, 60.0f, 5, 8);
            break;
        case 0x3EC:
            func_088D2674(this, 2.0f, 8, 1);
            func_088D2674(this, 28.0f, 5, 1);
            break;
        case 0x3F3:
            func_088D2674(this, 30.0f, 0xA, 6);
            break;
        case 0x3F4:
            func_088D2674(this, 24.0f, 0xA, 6);
            break;
        case 0x3F5:
            func_088D2674(this, 24.0f, 0xA, 6);
            break;
        case 0x579:
            func_088D2674(this, 14.0f, 8, 8);
            break;
        case 0x57A:
            func_088D2674(this, 14.0f, 8, 8);
            break;
        case 0x57B:
            if (func_08864348(&this->unk80, 0, 84.0f)) {
                func_09C6F668_game_sub(this, 0x13, 0.5f);
            }
            break;
        case 0x57C:
            func_088D2674(this, 14.0f, 8, 8);
            break;
        case 0x580:
            if (func_08864348(&this->unk80, 0, 48.0f)) {
                func_09C6F668_game_sub(this, 0xC, 1.5f);
            }
            func_088D2674(this, 70.0f, 8, 1);
            func_088D2674(this, 92.0f, 8, 1);
            func_088D2674(this, 110.0f, 5, 8);
            break;
        case 0x581:
            if (func_08864348(&this->unk80, 0, 50.0f)) {
                func_09C6F668_game_sub(this, 0xC, 1.2f);
            }
            func_088D2674(this, 50.0f, 5, 8);
            func_088D2674(this, 64.0f, 5, 8);
            func_088D2674(this, 80.0f, 8, 3);
            break;
        case 0x582:
            if (func_08864348(&this->unk80, 0, 50.0f)) {
                func_09C6F668_game_sub(this, 0xC, 1.2f);
            }
            func_088D2674(this, 46.0f, 5, 8);
            func_088D2674(this, 68.0f, 8, 8);
            func_088D2674(this, 88.0f, 5, 1);
            break;
        case 0x583:
            if (func_08864348(&this->unk80, 0, 48.0f)) {
                func_09C6F668_game_sub(this, 0xC, 1.5f);
            }
            func_088D2674(this, 46.0f, 5, 8);
            func_088D2674(this, 72.0f, 8, 1);
            func_088D2674(this, 88.0f, 5, 8);
            func_088D2674(this, 102.0f, 8, 8);
        case 0x585:
            func_088D2674(this, 52.0f, 8, 8);
            break;
        }
        break;
    case 10:
        switch (this->unk684) {
        case 0x3EC:
            func_088D2674(this, 2.0f, 5, 1);
            func_088D2674(this, 28.0f, 8, 1);
            break;
        case 0x3EE:
            func_088D2674(this, 16.0f, 5, 1);
            func_088D2674(this, 18.0f, 8, 8);
            func_088D2674(this, 32.0f, 5, 8);
            func_088D2674(this, 42.0f, 8, 3);
            break;
        case 0x3F1:
            func_088D2674(this, 2.0f, 5, 1);
            func_088D2674(this, 28.0f, 8, 1);
            break;
        case 0x3F2:
            func_088D2674(this, 16.0f, 5, 8);
            break;
        case 0x583:
            func_088D2674(this, 32.0f, 5, 1);
            func_088D2674(this, 48.0f, 8, 3);
            break;
        case 0x585:
            if (func_08864348(&this->unk80, 0, 26.0f)) {
                func_09C5F6E0_game_sub(this, 6, 4, 0);
            }
            func_088D2674(this, 34.0f, 5, 8);
            break;
        case 0x586:
            if (func_08864348(&this->unk80, 0, 32.0f)) {
                func_09C5F6E0_game_sub(this, 6, 4, 0);
            }
            func_088D2674(this, 34.0f, 5, 8);
            break;
        }
        break;
    case 0:
        kind = this->unk684;
        switch (kind) {
        case 0x3EC:
            func_088D2674(this, 62.0f, 8, 8);
            func_088D2674(this, 30.0f, 5, 8);
            break;
        case 0x3F4:
        case 0x3F5:
            if (kind == 0x3F4) {
                func_088D2674(this, 6.0f, 5, 0);
            } else {
                func_088D2674(this, 6.0f, 8, 0);
            }
            func_088D2674(this, 18.0f, 0xA, 6);
            break;
        case 0x3F8:
            func_088D2674(this, 4.0f, 5, 1);
            break;
        case 0x3F9:
            func_088D2674(this, 60.0f, 8, 8);
            func_088D2674(this, 32.0f, 5, 8);
            func_088D2674(this, 74.0f, 5, 8);
            break;
        case 0x583:
            func_088D2674(this, 10.0f, 5, 1);
            break;
        case 0x587:
            t = 64.0f;
            j = 0;
            do {
                if (func_08864348(&this->unk80, 0, t)) {
                    func_09C6F068_game_sub(1.3f, this, 5, 3, 0, 0);
                    func_09C6F068_game_sub(1.3f, this, 8, 3, 0, 0);
                }
                t += 4.0f;
                j++;
            } while (j < 6);
            break;
        }
        break;
    }
    this->func_088D1E40();
}
