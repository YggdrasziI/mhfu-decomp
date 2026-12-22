/* unit_09C45100: 0x09C45100-0x09C48B74, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C45100_game_sub. Owns its jump
 * table at 0x09CF9888 (11 words).
 */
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

typedef struct Obj {
    char pad0[0x10 - 0x0];
    char mtx[0x40];
    char pad50[0x80 - 0x50];
    char anim[0x1E6 - 0x80];
    u16 u1E6;
    u8 u1E8;
    char pad1E9[0x1F4 - 0x1E9];
    u16 u1F4;
    char pad1F6[0x200 - 0x1F6];
    f32 px;
    f32 py;
    f32 pz;
    char pad20C[0x298 - 0x20C];
    u8 u298;
    u8 u299;
    u16 u29A;
    char pad29C[0x410 - 0x29C];
    s32 u410;
    char pad414[0x672 - 0x414];
    s16 u672;
    char pad674[0x682 - 0x674];
    u16 u682;
    u16 u684;
    char pad686[0x694 - 0x686];
    u16 u694;
    char pad696[0x69A - 0x696];
    u8 u69A;
    char pad69B[0x7F4 - 0x69B];
    char *u7F4;
    char pad7F8[0x10FE - 0x7F8];
    u8 u10FE;
    char pad10FF[0x1138 - 0x10FF];
    u16 u1138;
    u16 u113A;
} Obj;

/* Two 8-byte constants (0.0, 15.0) and (0.0, 35.0) copied into one 16-byte
 * local passed to func_09C60CA0_game_sub. */
typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F4 {
    F2 a;
    F2 b;
} __attribute__((aligned(16))) F4;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern s32 D_09A4F0C4;
extern char *D_09D19760_game_sub;
extern Vec D_089AFC20[];
extern char D_09CD37F8_game_sub[];
extern char D_09CD3820_game_sub[];
extern char D_09CD3848_game_sub[];
extern F2 D_09CD3870_game_sub;
extern F2 D_09CD3878_game_sub;

extern f32 func_088526B4(char *);
extern f32 func_088526F8(char *);
extern s32 func_08864348(char *, s32, float);
extern s32 func_08864408(float, char *, s32);
extern s32 func_08865BAC(Obj *);
extern char *func_08865F68(Obj *, s32);
extern s32 func_088900C4(char *, s32);
extern void func_088D1E40(Obj *);
extern void func_088D2674(Obj *, float, s32, s32);
extern s32 func_088D6A1C(Obj *, s32);
extern Obj *func_088DCEBC(s32, s32);
extern char *func_09C343B0_game_sub(char *, u16);
extern void func_09C59258_game_sub(Vec *, s32, s32);
extern void func_09C5F6E0_game_sub(Obj *, s32, s32, s32);
extern void func_09C60CA0_game_sub(Obj *, s32, s32, s32, void *, float);
extern void func_09C6B460_game_sub(Obj *, s32);
extern void func_09C6EF18_game_sub(Obj *, s32, s32);
extern void func_09C6F068_game_sub(float, Obj *, s32, s32, s32, s32);
extern void func_09C6F668_game_sub(Obj *, s32, float);
extern void func_09C75620_game_sub(Obj *, s32, s32, float);
extern void func_09C8A668_game_sub(Obj *, s32, s32, float);
extern void func_09CADE18_game_sub(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern void func_09CB1C58_game_sub(Obj *, s32, float);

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

void func_09C45100_game_sub(Obj *o) {
    Vec world;
    Vec pos;
    Vec dir;
    Vec rot2;
    Vec rot1;
    Vec scale;
    F4 col;
    char *m;
    char *base;
    char *far;
    s16 i;
    Obj *p;
    s16 j;
    f32 t;
    u16 kind;
    u16 me;
    u8 f;

    if (!((s32)(o->u1E6 == D_089CC438->unk28) == 1 || o->u298 == 3)) {
        i = 0;
        do {
            p = func_088DCEBC(D_09A4F0C4, i);
            if (p != 0) {
                me = o->u1E6;
                if (i != me && p->u29A == o->u29A) {
                    f = p->u10FE;
                    if ((f & (1 << me)) && p->u298 == 0) {
                        p->u10FE = f & (u8)~(1 << me);
                        switch (p->u299) {
                        case 0x71:
                        case 0x75:
                            switch (p->u694) {
                            case 0x25:
                                if (o->u682 == 0) {
                                    o->u682 = 0x3C;
                                    func_09C60CA0_game_sub(o, 0, 0, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0x7:
                                if (((u8)func_088D6A1C(p, 0x5D) == 1 || (u8)func_088D6A1C(p, 0x5E) == 1) && o->u682 == 0) {
                                    o->u682 = 0x3C;
                                    func_09C60CA0_game_sub(o, 0, 0, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xA3:
                                if (((u8)func_088D6A1C(p, 0x5D) == 1 || (u8)func_088D6A1C(p, 0x5E) == 1) && o->u682 == 0) {
                                    o->u682 = 0x3C;
                                    func_09C60CA0_game_sub(o, 0, 0, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xB:
                                if (((u8)func_088D6A1C(p, 0x5D) == 1 || (u8)func_088D6A1C(p, 0x5E) == 1) && o->u682 == 0) {
                                    o->u682 = 0x3C;
                                    func_09C60CA0_game_sub(o, 0, 1, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xBA:
                                if (((u8)func_088D6A1C(p, 0x5D) == 1 || (u8)func_088D6A1C(p, 0x5E) == 1) && o->u682 == 0) {
                                    o->u682 = 0x3C;
                                    func_09C60CA0_game_sub(o, 0, 2, 0xA, 0, 4.0f);
                                }
                                break;
                            case 0xBB:
                                if (((u8)func_088D6A1C(p, 0x5D) == 1 || (u8)func_088D6A1C(p, 0x5E) == 1) && o->u682 == 0) {
                                    o->u682 = 0x3C;
                                    func_09C60CA0_game_sub(o, 0, 3, 0xA, 0, 4.0f);
                                }
                                break;
                            }
                            break;
                        case 0x63:
                            if (o->u682 == 0) {
                                o->u682 = 0x3C;
                                switch (p->u694) {
                                case 0x9D:
                                    func_09C60CA0_game_sub(o, 0, 0, 0xA, 0, 4.0f);
                                    break;
                                case 0x9E:
                                    func_09C60CA0_game_sub(o, 0, 1, 0xA, 0, 4.0f);
                                    break;
                                case 0x9F:
                                    func_09C60CA0_game_sub(o, 0, 2, 0xA, 0, 4.0f);
                                    break;
                                case 0xA0:
                                    func_09C60CA0_game_sub(o, 0, 3, 0xA, 0, 4.0f);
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

    if (o->u1E8 == 9 && o->u672 != 0 && (s32)((o->u410 & 8) != 0) == 1 &&
        D_089CC438->unk1C % 7 == 0) {
        vec_copy(&pos, &D_089AFC20[U8(o->u7F4, 5)]);
        vec_copy(&dir, &pos);
        vec_normalize(&dir);
        vec_scale(&dir, -10.0f - 70.0f * func_088526B4((char *)D_089CC438));
        vec_add_to(&pos, &dir);
        pos.x += 10.0f * func_088526F8((char *)D_089CC438);
        pos.y += 10.0f * func_088526F8((char *)D_089CC438);
        pos.z += 10.0f * func_088526F8((char *)D_089CC438);
        m = func_08865F68(o, 0xE);
        to_world(m, &pos, &world);
        vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot1, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0xAA) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base + 0x19460;
        func_09CADE18_game_sub(0x100D, base + 0x19040, far, 0x4A, 0xF,
                               &world, &rot2, &scale, D_09CD37F8_game_sub, &rot1, D_09CD3820_game_sub, D_09CD3848_game_sub);
    }

    kind = o->u684;
    switch (kind) {
    case 0x2E:
        func_088D2674(o, 10.0f, 5, 1);
        break;
    case 0x30:
        if ((u8)func_08864408(16.0f, o->anim, 0) == 0 && (D_089CC438->unk1C & 1)) {
            func_09C6EF18_game_sub(o, 0xA, 0xA);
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
            func_088D2674(o, 16.0f, 8, 8);
            func_088D2674(o, 46.0f, 5, 8);
            break;
        case 0x35:
            func_088D2674(o, 28.0f, 8, 1);
            func_088D2674(o, 8.0f, 5, 1);
            break;
        case 0x39:
            func_088D2674(o, 4.0f, 2, 6);
            break;
        case 0x3A:
            if ((u8)func_08864348(o->anim, 0, 6.0f) != 0) {
                func_09C6F068_game_sub(0.7f, o, 2, 7, 0, 0);
            }
            break;
        case 0x3B:
            func_088D2674(o, 16.0f, 8, 1);
            func_088D2674(o, 2.0f, 5, 1);
            break;
        }
        if (o->u1138 != 0 && (U16(func_09C343B0_game_sub(D_09D19760_game_sub, o->u113A), 4) & 1) &&
            (D_089CC438->unk1C & 0x1F) == 0) {
            col.a = D_09CD3870_game_sub;
            col.b = D_09CD3878_game_sub;
            func_09C60CA0_game_sub(o, 2, 0xF, 0xA, &col, 2.0f);
        }
        break;
    case 0xCA:
        if (func_08864348(o->anim, 0, 24.0f) != 0) {
            func_09C6F068_game_sub(0.5f, o, 2, 7, 0, 0);
        }
        break;
    case 0xCC:
        if ((u8)func_08864348(o->anim, 0, 16.0f) != 0) {
            func_09C6F068_game_sub(0.8f, o, 2, 7, 0, 0);
        }
        break;
    case 0xCE:
        if (func_08864348(o->anim, 0, 6.0f) != 0) {
            func_09C6F068_game_sub(1.5f, o, 0xA, 7, 0, 0);
        }
        if (func_08864348(o->anim, 0, 34.0f) != 0) {
            func_09C6F068_game_sub(1.5f, o, 0xA, 0x11, 0, 0);
        }
        if (func_08864348(o->anim, 0, 50.0f) != 0 || func_08864348(o->anim, 0, 54.0f) != 0 ||
            func_08864348(o->anim, 0, 58.0f) != 0) {
            func_09C6F068_game_sub(1.0f, o, 8, 0x12, 0, 0);
        }
        break;
    case 0xD1:
        if (func_08864348(o->anim, 0, 6.0f) != 0) {
            func_09C6F068_game_sub(1.5f, o, 0x14, 7, 0, 0);
        }
        if (func_08864348(o->anim, 0, 28.0f) != 0) {
            func_09C6F068_game_sub(1.5f, o, 0xA, 7, 0, 0);
        }
        if (func_08864348(o->anim, 0, 42.0f) != 0 || func_08864348(o->anim, 0, 46.0f) != 0 ||
            func_08864348(o->anim, 0, 50.0f) != 0) {
            func_09C6F068_game_sub(1.0f, o, 8, 0x12, 0, 0);
        }
        break;
    case 0xD2:
        if ((u8)func_08864348(o->anim, 0, 152.0f) != 0) {
            func_09C6F068_game_sub(1.0f, o, 2, 7, 0, 0);
        }
        break;
    case 0xD7:
        func_088D2674(o, 2.0f, 0x13, 5);
        break;
    case 0xDE:
        if ((u8)func_08864348(o->anim, 0, 40.0f) != 0) {
            func_09C6F068_game_sub(1.0f, o, 2, 7, 0, 0);
        }
        if ((u8)func_08864348(o->anim, 0, 46.0f) != 0) {
            func_09C6F068_game_sub(1.2f, o, 2, 0x14, 0, 0);
        }
        break;
    case 0x19F:
        if (func_08864348(o->anim, 0, 50.0f) != 0 && (u8)func_08865BAC(o) == 1) {
            vec_set(&world, 0.0f, 0.0f, 120.0f, 0.0f);
            vec_xform(o->mtx, &world, &pos);
            world.x = o->px + pos.x;
            world.y = o->py + pos.y;
            world.z = o->pz + pos.z;
            func_09C59258_game_sub(&world, 7, o->u1F4);
        }
        break;
    case 0x1A2:
        if (func_08864348(o->anim, 0, 36.0f) != 0) {
            func_09C6F068_game_sub(0.3f, o, 0x12, 0x18, 0, 0);
        }
        break;
    case 0x1A0:
        if ((o->u694 == 0x31 || o->u694 == 0x37) &&
            (func_08864348(o->anim, 0, 16.0f) != 0 || func_08864348(o->anim, 0, 22.0f) != 0 ||
             func_08864348(o->anim, 0, 28.0f) != 0)) {
            func_09C6B460_game_sub(o, 6);
        }
        break;
    case 0x320:
        if (func_08864348(o->anim, 0, 24.0f) != 0) {
            func_09C6F068_game_sub(0.8f, o, 0, 0x19, 0, 0);
        }
        break;
    case 0x321:
        if (func_08864348(o->anim, 0, 20.0f) != 0 && o->u69A == 4) {
            func_09C60CA0_game_sub(o, 0xA, 0, 0xE, 0, 1.0f);
        }
        break;
    case 0x323:
        if (kind == 0x323 && D_089CC438->unk1C % 20 == 0) {
            func_09C75620_game_sub(o, 6, 0, 1.0f);
        }
        break;
    case 0x32A:
        if (func_08864348(o->anim, 0, 52.0f) != 0) {
            func_09C6F068_game_sub(0.5f, o, 2, 7, 0, 0);
        }
        break;
    }

    switch (o->u1E8) {
    case 1:
        switch (o->u684) {
        case 0x3EC:
            func_088D2674(o, 2.0f, 5, 8);
            func_088D2674(o, 32.0f, 8, 8);
            break;
        case 0x3F1:
            func_088D2674(o, 22.0f, 8, 8);
            func_088D2674(o, 76.0f, 8, 8);
            func_088D2674(o, 50.0f, 5, 8);
            func_088D2674(o, 104.0f, 5, 8);
            break;
        case 0x579:
        case 0x57A:
        case 0x57B:
            func_088D2674(o, 12.0f, 8, 1);
            func_088D2674(o, 12.0f, 5, 1);
            func_088D2674(o, 16.0f, 5, 1);
            break;
        case 0x580:
            func_088D2674(o, 64.0f, 8, 1);
            func_088D2674(o, 50.0f, 5, 1);
            func_088D2674(o, 54.0f, 5, 1);
            break;
        case 0x581:
        case 0x582:
            func_088D2674(o, 8.0f, 8, 1);
            func_088D2674(o, 8.0f, 5, 1);
            func_088D2674(o, 12.0f, 5, 1);
            break;
        }
        break;
    case 2:
        kind = o->u684;
        switch (kind) {
        case 0x3EC:
        case 0x3ED:
            func_088D2674(o, 4.0f, 5, 1);
            func_088D2674(o, 28.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(o, 60.0f, 8, 8);
            func_088D2674(o, 32.0f, 5, 8);
            func_088D2674(o, 76.0f, 5, 8);
            break;
        case 0x3F3:
            func_088D2674(o, 4.0f, 0xA, 0);
            if (func_08864348(o->anim, 0, 20.0f) != 0) {
                func_09C6EF18_game_sub(o, 0xA, 0xB);
            }
            break;
        case 0x3F4:
        case 0x3F5:
            if (kind == 0x3F4) {
                func_088D2674(o, 2.0f, 8, 1);
            } else {
                func_088D2674(o, 2.0f, 5, 1);
            }
            func_088D2674(o, 18.0f, 0xA, 6);
            break;
        case 0x57A:
            if (func_08864348(o->anim, 0, 68.0f) != 0) {
                func_09C6F068_game_sub(1.8f, o, 0xE, 0xC, 0, 0);
            }
            break;
        case 0x57B:
            if ((u8)func_08864408(10.0f, o->anim, 0) != 0 && (u8)func_08864408(66.0f, o->anim, 0) == 0 &&
                (D_089CC438->unk1C & 3) == 0) {
                func_09C6EF18_game_sub(o, 2, 0xD);
            }
            break;
        case 0x57C:
            if (func_08864348(o->anim, 0, 38.0f) != 0) {
                func_09C6F068_game_sub(1.5f, o, 0xE, 0xF, 0, 0);
            }
            break;
        case 0x57E:
            if ((u8)func_08864348(o->anim, 0, 76.0f) != 0) {
                func_09C6F068_game_sub(0.6f, o, 0xE, 0x13, 1, 0);
            }
            break;
        case 0x583:
            if (func_08864348(o->anim, 0, 34.0f) != 0) {
                func_09C6F068_game_sub(1.2f, o, 0xA, 0xC, 0, 0);
                func_09C6EF18_game_sub(o, 0xA, 0x1F);
            }
            break;
        case 0x584:
            if ((u8)func_08864348(o->anim, 0, 52.0f) != 0) {
                func_09C6F068_game_sub(0.7f, o, 0xE, 0xC, 0, 0);
            }
            break;
        }
        break;
    case 5:
        switch (o->u684) {
        case 0x3EC:
            func_088D2674(o, 2.0f, 5, 1);
            func_088D2674(o, 26.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(o, 22.0f, 5, 1);
            break;
        case 0x3F2:
            func_088D2674(o, 18.0f, 8, 1);
            break;
        case 0x579:
        case 0x57A:
        case 0x57B:
            func_088D2674(o, 12.0f, 8, 1);
            func_088D2674(o, 12.0f, 5, 1);
            func_088D2674(o, 16.0f, 5, 1);
            break;
        case 0x580:
            func_088D2674(o, 64.0f, 8, 1);
            func_088D2674(o, 50.0f, 5, 1);
            func_088D2674(o, 54.0f, 5, 1);
            break;
        case 0x581:
        case 0x582:
            func_088D2674(o, 8.0f, 8, 1);
            func_088D2674(o, 8.0f, 5, 1);
            func_088D2674(o, 12.0f, 5, 1);
            break;
        }
        break;
    case 9:
        switch (o->u684) {
        case 0x3EC:
            func_088D2674(o, 18.0f, 5, 8);
            func_088D2674(o, 50.0f, 8, 8);
            break;
        case 0x3F3:
            func_088D2674(o, 10.0f, 8, 8);
            func_088D2674(o, 20.0f, 5, 8);
            break;
        case 0x3F6:
            func_088D2674(o, 12.0f, 8, 1);
            func_088D2674(o, 22.0f, 5, 1);
            func_088D2674(o, 28.0f, 8, 8);
            break;
        case 0x3F7:
            func_088D2674(o, 12.0f, 5, 1);
            func_088D2674(o, 22.0f, 8, 1);
            func_088D2674(o, 28.0f, 5, 8);
            break;
        case 0x3F8:
            func_088D2674(o, 4.0f, 8, 1);
            func_088D2674(o, 24.0f, 8, 8);
            func_088D2674(o, 32.0f, 5, 3);
            break;
        case 0x579:
            func_088D2674(o, 10.0f, 8, 8);
            func_088D2674(o, 14.0f, 5, 3);
            break;
        case 0x57A:
            func_088D2674(o, 10.0f, 8, 8);
            func_088D2674(o, 10.0f, 5, 3);
            break;
        case 0x57B:
            func_088D2674(o, 10.0f, 8, 8);
            func_088D2674(o, 10.0f, 5, 3);
            break;
        case 0x57D:
            func_088D2674(o, 20.0f, 5, 8);
            func_088D2674(o, 24.0f, 8, 1);
            break;
        case 0x57E:
            func_088D2674(o, 22.0f, 8, 1);
            break;
        case 0x580:
            func_088D2674(o, 2.0f, 8, 3);
            func_088D2674(o, 14.0f, 5, 8);
            func_088D2674(o, 48.0f, 5, 3);
            func_088D2674(o, 54.0f, 5, 8);
            func_088D2674(o, 64.0f, 5, 8);
            func_088D2674(o, 74.0f, 5, 3);
            break;
        case 0x581:
            func_088D2674(o, 2.0f, 8, 1);
            func_088D2674(o, 24.0f, 5, 3);
            func_088D2674(o, 42.0f, 8, 3);
            func_088D2674(o, 50.0f, 5, 8);
            break;
        case 0x589:
            func_088D2674(o, 24.0f, 8, 8);
            func_088D2674(o, 44.0f, 5, 3);
            break;
        }
        break;
    case 3:
        kind = o->u684;
        switch (kind) {
        case 0x3EC:
            func_088D2674(o, 18.0f, 8, 8);
            func_088D2674(o, 52.0f, 5, 8);
            break;
        case 0x3F1:
            func_088D2674(o, 18.0f, 5, 8);
            func_088D2674(o, 96.0f, 5, 8);
            func_088D2674(o, 60.0f, 8, 8);
            break;
        case 0x3F2:
            func_088D2674(o, 2.0f, 8, 1);
            func_088D2674(o, 44.0f, 5, 1);
            func_088D2674(o, 46.0f, 5, 1);
            break;
        case 0x3F3:
            func_088D2674(o, 8.0f, 8, 8);
            func_088D2674(o, 36.0f, 5, 8);
            break;
        case 0x3F6:
        case 0x3F7:
            if (kind == 0x3F6) {
                func_088D2674(o, 4.0f, 8, 1);
            } else {
                func_088D2674(o, 2.0f, 5, 1);
            }
            break;
        case 0x3F8:
            if (func_08864348(o->anim, 0, 4.0f) != 0) {
                func_09C6F068_game_sub(0.8f, o, 8, 3, 0, 0);
            }
            if (func_08864348(o->anim, 0, 8.0f) != 0) {
                func_09C6F068_game_sub(0.8f, o, 5, 3, 0, 0);
            }
            break;
        case 0x579:
            if (func_08864348(o->anim, 0, 46.0f) != 0) {
                func_09C6EF18_game_sub(o, 0xA, 0x10);
            }
            if (func_08864348(o->anim, 0, 48.0f) != 0) {
                func_09C8A668_game_sub(o, 2, 3, 0.6f);
            }
            if (func_08864348(o->anim, 0, 52.0f) != 0) {
                func_09C8A668_game_sub(o, 3, 3, 0.6f);
            }
            break;
        case 0x57A:
            if (func_08864348(o->anim, 0, 4.0f) != 0) {
                func_09C8A668_game_sub(o, 2, 2, 0.4f);
            }
            if (func_08864348(o->anim, 0, 22.0f) != 0) {
                func_09C8A668_game_sub(o, 3, 2, 0.4f);
            }
            break;
        case 0x57B:
            func_088D2674(o, 10.0f, 8, 1);
            func_088D2674(o, 12.0f, 8, 1);
            func_088D2674(o, 12.0f, 5, 1);
            func_088D2674(o, 14.0f, 5, 1);
            break;
        case 0x57C:
            func_088D2674(o, 8.0f, 8, 1);
            func_088D2674(o, 10.0f, 8, 1);
            func_088D2674(o, 16.0f, 5, 1);
            break;
        case 0x57D:
            func_088D2674(o, 16.0f, 5, 1);
            func_088D2674(o, 20.0f, 5, 1);
            func_088D2674(o, 24.0f, 8, 1);
            break;
        case 0x57E:
            func_088D2674(o, 22.0f, 5, 1);
            func_088D2674(o, 26.0f, 5, 1);
            func_088D2674(o, 18.0f, 8, 1);
            break;
        case 0x583:
            func_088D2674(o, 16.0f, 8, 1);
            func_088D2674(o, 18.0f, 8, 1);
            break;
        case 0x584:
            func_088D2674(o, 10.0f, 8, 1);
            func_088D2674(o, 14.0f, 8, 1);
            func_088D2674(o, 12.0f, 5, 1);
            func_088D2674(o, 16.0f, 5, 1);
            break;
        case 0x587:
            t = 26.0f;
            j = 0;
            do {
                if (func_08864348(o->anim, 0, t) != 0) {
                    func_09C6F068_game_sub(1.3f, o, 5, 3, 0, 0);
                    func_09C6F068_game_sub(1.3f, o, 8, 3, 0, 0);
                }
                t += 4.0f;
                j++;
            } while (j < 9);
            break;
        }
        break;
    case 4:
        kind = o->u684;
        switch (kind) {
        case 0x3EC:
            func_088D2674(o, 2.0f, 5, 1);
            func_088D2674(o, 26.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(o, 6.0f, 5, 1);
            break;
        case 0x3F4:
        case 0x3F5:
            if (kind == 0x3F4) {
                func_088D2674(o, 2.0f, 8, 1);
                func_088D2674(o, 16.0f, 0xA, 6);
            } else {
                func_088D2674(o, 2.0f, 5, 1);
                func_088D2674(o, 18.0f, 0xA, 6);
            }
            break;
        case 0x579:
            if (func_08864348(o->anim, 0, 6.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xB, 1, 0);
            }
            break;
        case 0x57A:
            if (func_08864348(o->anim, 0, 2.0f) != 0) {
                func_09C5F6E0_game_sub(o, 9, 1, 0);
            }
            break;
        case 0x57B:
            if (func_08864348(o->anim, 0, 52.0f) != 0) {
                func_09C5F6E0_game_sub(o, 9, 1, 0);
            }
            break;
        case 0x57C:
            if (func_08864348(o->anim, 0, 24.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xE, 1, 0);
            }
            func_088D2674(o, 6.0f, 8, 1);
            func_088D2674(o, 26.0f, 5, 3);
            break;
        case 0x57D:
            if (func_08864348(o->anim, 0, 20.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xD, 1, 0);
            }
            break;
        case 0x57E:
            if (func_08864348(o->anim, 0, 10.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xC, 1, 0);
            }
            break;
        case 0x587:
            t = 46.0f;
            j = 0;
            do {
                func_088D2674(o, t, 5, 1);
                func_088D2674(o, t, 8, 1);
                t += 4.0f;
                j++;
            } while (j < 7);
            break;
        case 0x588:
            if (func_08864348(o->anim, 0, 16.0f) != 0) {
                func_09C5F6E0_game_sub(o, 8, 1, 0);
            }
            break;
        case 0x589:
            if (func_08864348(o->anim, 0, 10.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xC, 1, 0x57E);
            }
            break;
        }
        break;
    case 6:
        switch (o->u684) {
        case 0x3EC:
            func_088D2674(o, 2.0f, 5, 1);
            func_088D2674(o, 26.0f, 8, 1);
            break;
        case 0x3F1:
            func_088D2674(o, 6.0f, 5, 1);
            break;
        case 0x3F4:
            func_088D2674(o, 2.0f, 8, 1);
            func_088D2674(o, 16.0f, 0xA, 6);
            break;
        case 0x3F5:
            func_088D2674(o, 2.0f, 5, 1);
            func_088D2674(o, 18.0f, 0xA, 6);
            break;
        case 0x3FA:
            if (func_08864348(o->anim, 0, 32.0f) != 0) {
                func_09C6F068_game_sub(1.0f, o, 2, 0x23, 0, 0);
            }
            break;
        case 0x3FB:
            if (func_08864348(o->anim, 0, 8.0f) != 0) {
                func_09C6F068_game_sub(1.5f, o, 2, 0x27, 0, 0);
                func_09C6F068_game_sub(1.0f, o, 0xA, 0x24, 0, 0);
            }
            break;
        case 0x579:
            func_088D2674(o, 10.0f, 8, 1);
            if (func_08864348(o->anim, 0, 14.0f) != 0) {
                func_09C5F6E0_game_sub(o, 5, 2, 0);
            }
            break;
        case 0x57A:
            func_088D2674(o, 12.0f, 5, 8);
            func_088D2674(o, 34.0f, 5, 1);
            if (func_08864348(o->anim, 0, 2.0f) != 0) {
                func_09C5F6E0_game_sub(o, 6, 2, 0);
            }
            if (func_08864348(o->anim, 0, 20.0f) != 0) {
                func_09C5F6E0_game_sub(o, 7, 1, 0);
            }
            break;
        case 0x57B:
            func_088D2674(o, 8.0f, 5, 8);
            func_088D2674(o, 60.0f, 8, 3);
            if (func_08864348(o->anim, 0, 10.0f) != 0) {
                func_09C5F6E0_game_sub(o, 7, 2, 0);
            }
            if (func_08864348(o->anim, 0, 54.0f) != 0) {
                func_09C5F6E0_game_sub(o, 8, 1, 0);
            }
            if (func_08864348(o->anim, 0, 64.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xC, 2, 0);
            }
            break;
        case 0x57C:
            func_088D2674(o, 14.0f, 5, 1);
            func_088D2674(o, 28.0f, 8, 8);
            func_088D2674(o, 38.0f, 5, 3);
            if (func_08864348(o->anim, 0, 36.0f) != 0) {
                func_09C5F6E0_game_sub(o, 7, 1, 0);
            }
            if (func_08864348(o->anim, 0, 36.0f) != 0) {
                func_09C5F6E0_game_sub(o, 7, 2, 0);
            }
            break;
        case 0x57D:
            func_088D2674(o, 18.0f, 8, 8);
            func_088D2674(o, 28.0f, 5, 3);
            if (func_08864348(o->anim, 0, 14.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xD, 1, 0);
            }
            if (func_08864348(o->anim, 0, 24.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xA, 2, 0);
            }
            break;
        case 0x57E:
            func_088D2674(o, 18.0f, 8, 1);
            if (func_08864348(o->anim, 0, 10.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xC, 1, 0);
            }
            break;
        case 0x57F:
            if (func_08864348(o->anim, 0, 124.0f) != 0) {
                func_09C6F068_game_sub(1.0f, o, 0xA, 0x26, 0, 0);
                func_09C6EF18_game_sub(o, 0xA, 0x25);
            }
            break;
        case 0x581:
            func_088D2674(o, 34.0f, 5, 3);
            func_088D2674(o, 60.0f, 5, 1);
            func_088D2674(o, 72.0f, 8, 8);
            break;
        case 0x582:
            func_088D2674(o, 34.0f, 8, 3);
            func_088D2674(o, 60.0f, 8, 1);
            func_088D2674(o, 72.0f, 5, 8);
            break;
        case 0x583:
            func_088D2674(o, 18.0f, 5, 8);
            func_088D2674(o, 28.0f, 8, 3);
            if (func_08864348(o->anim, 0, 14.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xD, 2, 0);
            }
            if (func_08864348(o->anim, 0, 24.0f) != 0) {
                func_09C5F6E0_game_sub(o, 0xA, 1, 0);
            }
            break;
        case 0x584:
            func_088D2674(o, 18.0f, 5, 3);
            break;
        case 0x585:
            func_088D2674(o, 16.0f, 5, 3);
            break;
        }
        break;
    case 7:
        switch (o->u684) {
        case 0x3EC:
            func_088D2674(o, 4.0f, 5, 1);
            func_088D2674(o, 26.0f, 8, 1);
            break;
        case 0x3EE:
            func_088D2674(o, 24.0f, 0xA, 6);
            break;
        case 0x3EF:
            func_088D2674(o, 24.0f, 0xA, 6);
            break;
        case 0x579:
            if (func_08864348(o->anim, 0, 62.0f) != 0) {
                func_09C6F068_game_sub(1.2f, o, 0xE, 0xC, 0, 0);
            }
            func_088D2674(o, 28.0f, 5, 1);
            func_088D2674(o, 34.0f, 8, 8);
            func_088D2674(o, 58.0f, 8, 3);
            break;
        case 0x57A:
            if (func_08864348(o->anim, 0, 58.0f) != 0) {
                func_09C6F068_game_sub(1.2f, o, 0xE, 0xC, 0, 0);
            }
            func_088D2674(o, 30.0f, 8, 8);
            func_088D2674(o, 54.0f, 8, 3);
            break;
        case 0x57B:
            func_088D2674(o, 42.0f, 8, 1);
            func_088D2674(o, 68.0f, 8, 3);
            func_088D2674(o, 80.0f, 5, 8);
            break;
        case 0x57C:
            func_088D2674(o, 50.0f, 8, 3);
            break;
        case 0x57D:
            func_088D2674(o, 22.0f, 5, 8);
            func_088D2674(o, 28.0f, 8, 3);
            break;
        case 0x57E:
            func_088D2674(o, 26.0f, 8, 8);
            func_088D2674(o, 34.0f, 8, 3);
            func_088D2674(o, 38.0f, 5, 1);
            break;
        case 0x57F:
            func_088D2674(o, 22.0f, 5, 8);
            func_088D2674(o, 26.0f, 8, 3);
            break;
        case 0x580:
            func_088D2674(o, 14.0f, 8, 3);
            func_088D2674(o, 28.0f, 5, 8);
            func_088D2674(o, 36.0f, 8, 3);
            func_088D2674(o, 68.0f, 5, 8);
            if ((u8)func_08864348(o->anim, 0, 94.0f) != 0) {
                func_09CB1C58_game_sub(o, 0xA, 1.0f);
            }
            break;
        case 0x585:
            func_088D2674(o, 26.0f, 8, 1);
            func_088D2674(o, 44.0f, 5, 3);
            func_088D2674(o, 50.0f, 8, 8);
            break;
        case 0x586:
            func_088D2674(o, 6.0f, 8, 3);
            func_088D2674(o, 42.0f, 8, 3);
            break;
        }
        break;
    case 8:
        switch (o->u684) {
        case 0x3EA:
            func_088D2674(o, 60.0f, 8, 1);
            break;
        case 0x3EB:
            func_088D2674(o, 60.0f, 5, 8);
            break;
        case 0x3EC:
            func_088D2674(o, 2.0f, 8, 1);
            func_088D2674(o, 28.0f, 5, 1);
            break;
        case 0x3F3:
            func_088D2674(o, 30.0f, 0xA, 6);
            break;
        case 0x3F4:
            func_088D2674(o, 24.0f, 0xA, 6);
            break;
        case 0x3F5:
            func_088D2674(o, 24.0f, 0xA, 6);
            break;
        case 0x579:
            func_088D2674(o, 14.0f, 8, 8);
            break;
        case 0x57A:
            func_088D2674(o, 14.0f, 8, 8);
            break;
        case 0x57B:
            if (func_08864348(o->anim, 0, 84.0f) != 0) {
                func_09C6F668_game_sub(o, 0x13, 0.5f);
            }
            break;
        case 0x57C:
            func_088D2674(o, 14.0f, 8, 8);
            break;
        case 0x580:
            if (func_08864348(o->anim, 0, 48.0f) != 0) {
                func_09C6F668_game_sub(o, 0xC, 1.5f);
            }
            func_088D2674(o, 70.0f, 8, 1);
            func_088D2674(o, 92.0f, 8, 1);
            func_088D2674(o, 110.0f, 5, 8);
            break;
        case 0x581:
            if (func_08864348(o->anim, 0, 50.0f) != 0) {
                func_09C6F668_game_sub(o, 0xC, 1.2f);
            }
            func_088D2674(o, 50.0f, 5, 8);
            func_088D2674(o, 64.0f, 5, 8);
            func_088D2674(o, 80.0f, 8, 3);
            break;
        case 0x582:
            if (func_08864348(o->anim, 0, 50.0f) != 0) {
                func_09C6F668_game_sub(o, 0xC, 1.2f);
            }
            func_088D2674(o, 46.0f, 5, 8);
            func_088D2674(o, 68.0f, 8, 8);
            func_088D2674(o, 88.0f, 5, 1);
            break;
        case 0x583:
            if (func_08864348(o->anim, 0, 48.0f) != 0) {
                func_09C6F668_game_sub(o, 0xC, 1.5f);
            }
            func_088D2674(o, 46.0f, 5, 8);
            func_088D2674(o, 72.0f, 8, 1);
            func_088D2674(o, 88.0f, 5, 8);
            func_088D2674(o, 102.0f, 8, 8);
        case 0x585:
            func_088D2674(o, 52.0f, 8, 8);
            break;
        }
        break;
    case 10:
        switch (o->u684) {
        case 0x3EC:
            func_088D2674(o, 2.0f, 5, 1);
            func_088D2674(o, 28.0f, 8, 1);
            break;
        case 0x3EE:
            func_088D2674(o, 16.0f, 5, 1);
            func_088D2674(o, 18.0f, 8, 8);
            func_088D2674(o, 32.0f, 5, 8);
            func_088D2674(o, 42.0f, 8, 3);
            break;
        case 0x3F1:
            func_088D2674(o, 2.0f, 5, 1);
            func_088D2674(o, 28.0f, 8, 1);
            break;
        case 0x3F2:
            func_088D2674(o, 16.0f, 5, 8);
            break;
        case 0x583:
            func_088D2674(o, 32.0f, 5, 1);
            func_088D2674(o, 48.0f, 8, 3);
            break;
        case 0x585:
            if (func_08864348(o->anim, 0, 26.0f) != 0) {
                func_09C5F6E0_game_sub(o, 6, 4, 0);
            }
            func_088D2674(o, 34.0f, 5, 8);
            break;
        case 0x586:
            if (func_08864348(o->anim, 0, 32.0f) != 0) {
                func_09C5F6E0_game_sub(o, 6, 4, 0);
            }
            func_088D2674(o, 34.0f, 5, 8);
            break;
        }
        break;
    case 0:
        kind = o->u684;
        switch (kind) {
        case 0x3EC:
            func_088D2674(o, 62.0f, 8, 8);
            func_088D2674(o, 30.0f, 5, 8);
            break;
        case 0x3F4:
        case 0x3F5:
            if (kind == 0x3F4) {
                func_088D2674(o, 6.0f, 5, 0);
            } else {
                func_088D2674(o, 6.0f, 8, 0);
            }
            func_088D2674(o, 18.0f, 0xA, 6);
            break;
        case 0x3F8:
            func_088D2674(o, 4.0f, 5, 1);
            break;
        case 0x3F9:
            func_088D2674(o, 60.0f, 8, 8);
            func_088D2674(o, 32.0f, 5, 8);
            func_088D2674(o, 74.0f, 5, 8);
            break;
        case 0x583:
            func_088D2674(o, 10.0f, 5, 1);
            break;
        case 0x587:
            t = 64.0f;
            j = 0;
            do {
                if (func_08864348(o->anim, 0, t) != 0) {
                    func_09C6F068_game_sub(1.3f, o, 5, 3, 0, 0);
                    func_09C6F068_game_sub(1.3f, o, 8, 3, 0, 0);
                }
                t += 4.0f;
                j++;
            } while (j < 6);
            break;
        }
        break;
    }
    func_088D1E40(o);
}
