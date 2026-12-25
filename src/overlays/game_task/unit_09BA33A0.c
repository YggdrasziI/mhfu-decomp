/* unit_09BA33A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA33A0_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

typedef struct { f32 v; char pad[8]; } RowF;
typedef struct { u8 v; char pad[11]; } RowB;
extern RowF D_0893123C[];
extern RowB D_08931240[];
extern RowB D_08931241[];

extern u8 func_08864408(UnkObj_A_80 *, s32, f32);

typedef struct { u16 v; u16 pad; } Row4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A67910_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09CA8098(char *, s32);
extern void func_088130C4(Unk089CBBE4 *, s32, UnkObj_A *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_09B63710_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, f32);
extern void func_09A8B328_game_task(UnkObj_A *, u16, u16);
extern void func_09BA4240_game_task(UnkObj_A *);
extern s32 func_09BA43F8_game_task(char *);

static inline u8 is_cur(UnkObj_A *p) {
    return p->unk1E6 == D_089CC438->unk28;
}

static inline u32 rep(UnkObj_A *p) {
    return D_08931241[func_09BA43F8_game_task((char *)p)].v;
}

void func_09BA33A0_game_task(UnkObj_A *p, s32 a, s32 b) {
    f32 r;
    f32 t;
    s32 more;

    if (p->unk564 != 0) {
        p->unk564 = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = 0;
        if (b == 0) {
            p->unk1D7 = 0;
        } else {
            p->unk1D7 = D_08931240[func_09BA43F8_game_task((char *)p)].v;
        }
        func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 0, 1, 0);
        switch (a) {
        case 0:
        default:
            func_09A8B328_game_task(p, 0x57A, 0x57B);
            func_088D5C74((UnkObj_A *)(char *)p, 0x579, 0, 0);
            break;
        case 1:
            func_09A8B328_game_task(p, 0x57E, 0x57F);
            func_088D5C74((UnkObj_A *)(char *)p, 0x57D, 0, 0);
            break;
        case 2:
            func_09BA4240_game_task(p);
            func_088D5C74((UnkObj_A *)(char *)p, 0x580, 0, 0);
            break;
        }
        break;
    case 1:
    default:
    case 2:
        if (func_08864348(8.0f, &p->unk80, 1) && p->unk1D5 == 1) {
            p->unk1D5 += 1;
            if (is_cur(p) == 1) {
                func_088130C4(D_089CBBE4, 1, p);
            }
            if (b == 0) {
                func_09B63710_game_task(D_09C18FD0_game_task, p, U8((char *)p, 0x55C), 0xE, 0, 1.0f);
            } else {
                r = D_0893123C[func_09BA43F8_game_task((char *)p)].v;
                if (p->unk1D7 > 1) {
                    func_09B63710_game_task(D_09C18FD0_game_task, p, U8((char *)p, 0x55C), 0xE, 2, r);
                } else {
                    func_09B63710_game_task(D_09C18FD0_game_task, p, U8((char *)p, 0x55C), 0xE, 1, r);
                }
            }
            S16((char *)p, 0x320) = p->unk1F4;
            if (p->unk1D6 <= 0) {
                p->unk1D6 += 1;
                if (func_088D6A1C((UnkObj_A *)(char *)p, 0xD9) == 0 || b == 1) {
                    U8((char *)p, 0x67C) -= 1;
                }
                if ((u8)func_0884FA5C(D_089CC438, 1) == 0) {
                    func_088D72A4((UnkObj_A *)(char *)p, D_089CC438->unk6AEA6[U16((char *)p, 0x686)].unk0, -1, 0);
                }
                if (p->unk646 == 0) {
                    U8((char *)p, 0x67C) = 0;
                }
                p->unk642 = p->unk646;
                p->unk645 = U8((char *)p, 0x67D);
                U8((char *)p, 0x644) = U8((char *)p, 0x67C);
            }
        }
        if (func_08864348(28.0f, &p->unk80, 0)) {
            func_09CA8098((char *)p, 2);
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A8B328_game_task(p, 0x3ED, 0x3EE);
            func_09A67910_game_task((UnkObj_A *)(char *)p, 0, 0, 0);
        } else if (p->unk1D7 > 1) {
            r = rep(p);
            if (r == 2.0f) {
                t = 34.0f;
            } else {
                t = 26.0f;
            }
            if ((u8)func_08864408(&p->unk80, 0, t) != 0) {
                p->unk1D5 = 1;
                p->unk1D7 -= 1;
                more = (u8)(p->unk1D7 > 1);
                if (t < 28.0f) {
                    func_09CA8098((char *)p, 2);
                }
                if (p->unk322 & 0x8000) {
                    p->unk322 = (p->unk322 << 1) | 1;
                } else {
                    p->unk322 = p->unk322 << 1;
                }
                if (more == 0) {
                    if (r == 2.0f) {
                        func_09A8B328_game_task(p, 0x57A, 0x57B);
                        func_088D5C74((UnkObj_A *)(char *)p, 0x579, 0, 0);
                    } else if (r == 1.0f) {
                        func_09A8B328_game_task(p, 0x57A, 0x57B);
                        func_088D5C74((UnkObj_A *)(char *)p, 0x579, 0, 6);
                    } else if (r == 0.0f) {
                        func_09A8B328_game_task(p, 0x57E, 0x57F);
                        func_088D5C74((UnkObj_A *)(char *)p, 0x57D, 0, 6);
                    } else {
                        func_09BA4240_game_task(p);
                        func_088D5C74((UnkObj_A *)(char *)p, 0x580, 0, 0);
                    }
                } else {
                    func_09A8B328_game_task(p, 0x57E, 0x57F);
                    if (r == 2.0f) {
                        func_088D5C74((UnkObj_A *)(char *)p, 0x57D, 0, 0);
                    } else {
                        func_088D5C74((UnkObj_A *)(char *)p, 0x57D, 0, 6);
                    }
                }
            }
        }
        break;
    }
}
