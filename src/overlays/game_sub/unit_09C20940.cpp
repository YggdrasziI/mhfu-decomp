/* unit_09C20940: 0x09C20940-0x09C21B90, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C20940_game_sub.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C20940_game_sub, overlay game_sub.ovl (ULES01213). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

/* 0x70-byte record at D_089CC438 + 0x69BEC (13 entries); member widths from
 * the loads. The grouping of same-typed neighbours into small arrays is not
 * proven: it is the one (found by search) that gives the scheduling of the
 * member-by-member C++ copies from the global table to the stack. */
typedef struct {
    s8 f00;
    u8 f01;
    s8 f02;
    s8 f03;
    s16 f04;
    s8 f06;
    u8 f07[3];
    u8 f0A[3];
    s8 f0D;
    s8 f0E;
    u8 f0F;
    u16 f10;
    s16 f12[2];
    u8 f16;
    f32 f18;
    f32 f1C;
    u16 f20;
    u16 f22;
    u8 f24;
    u8 f25;
    u16 f26;
    u8 f28;
    s8 f29;
    s16 f2A;
    u8 f2C;
    s32 f30;
    f32 f34[4];
    u8 f44[3];
    u8 f47[4];
    u8 f4B;
    u8 f4C;
    u8 f4D;
    s8 f4E[18];
    s8 f60[16];
} Rec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70;
extern Unk08A62D8C *D_08A62D8C;
extern u8 D_09CF9430_game_sub[];
extern u16 D_09B05300[];
extern u16 D_09B05480[];
extern s32 func_0884FB6C(char *p);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C398(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern char *func_08857C38(char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern int strcpy(char *, char *);

#define REC(i) (Rec *)&D_089CC438->unk4A0.unk6974C[i]

/* Index re-extended with seb: the original sign-extends the already signed
 * index of the second record copy once more (hypothesis: an s32 parameter
 * narrowed to s8). */
static inline Rec *getRec(s32 i) { return REC((s8)i); }

s32 func_09C20940_game_sub(char *p)
{
    Rec t1;
    Rec t2;
    Rec a;
    Rec b;
    u16 pad;
    u8 i;
    u8 n;
    Rec *r;
    s8 x;
    s8 y;

    pad = func_0884FB6C((char *)D_089CC438);
    switch (*(u8 *)(p + 0x152)) {
    case 0:
        n = 4;
        if (*(u8 *)(p + 0x160) == 1) {
            if (*(s8 *)(p + 0x158) == 0) {
                n = 3;
            } else {
                n = 5;
            }
        }
        if (func_0881C2E4(D_089CBBEC, (u8 *)(p + 0x154), pad, n) != 0) {
            break;
        }
        if (pad & 0x4000) {
            if (*(u8 *)(p + 0x160) == 0) {
                if (*(u8 *)(p + 0x154) != 3) {
                    x = D_089CC438->unk4A0.unk6974C[*(u8 *)(p + 0x154)].unk0;
                    if (x != 0) {
                        if (!(x & 2)) {
                            func_08883988(D_08A62D8C, 3, 0x3E, 0, 0, 0, 0, 0, 0);
                            for (i = 0; i < 3; i++) {
                                r = REC(i);
                                if (r->f00 & 2) {
                                    r->f00 &= ~2;
                                }
                                r = REC(*(u8 *)(p + 0x154));
                                r->f00 |= 2;
                                strcpy((char *)D_089CC438 + 0x6A210, func_09A7B790(D_09B22D70, D_09B05300[r->f01]));
                                strcpy((char *)D_089CC438 + 0x6A224, func_09A7B790(D_09B22D70, D_09B05480[r->f02]));
                            }
                        } else {
                            func_09A7BA50(D_09B22D70, 7);
                        }
                    } else {
                        func_09A7BA50(D_09B22D70, 7);
                    }
                } else {
                    if (func_08857C38((char *)D_089CC438) != 0) {
                        func_09A7BA50(D_09B22D70, 0);
                        D_089CC438->unk4A0.unk6974C[0].unk0 &= ~2;
                        D_089CC438->unk4A0.unk6974C[1].unk0 &= ~2;
                        D_089CC438->unk4A0.unk6974C[2].unk0 &= ~2;
                    } else {
                        func_09A7BA50(D_09B22D70, 7);
                    }
                }
            } else {
                *(u8 *)(p + 0x152) = 1;
                *(u8 *)(p + 0x16E) = D_09CF9430_game_sub[*(s8 *)(p + 0x158)] + *(u8 *)(p + 0x154);
                *(u8 *)(p + 0x156) = 0x22;
                func_09A7BA50(D_09B22D70, 0);
            }
        } else if (pad & 0x2000) {
            *(u8 *)(p + 0x151) = 2;
            *(u8 *)(p + 0x157) = 0;
            *(u8 *)(p + 0x156) = *(u8 *)(p + 0x160) + 0xC;
            return 3;
        } else if (*(u8 *)(p + 0x160) == 1) {
            if (func_0881C398(D_089CBBEC, (u8 *)(p + 0x158), pad, 3) != 0) {
                *(u8 *)(p + 0x154) = 0;
            }
        }
        break;
    case 1:
        if (*(s8 *)(p + 0x158) == 0) {
            n = 3;
        } else {
            n = 5;
        }
        if (func_0881C398(D_089CBBEC, (u8 *)(p + 0x158), pad, 3) != 0) {
            *(u8 *)(p + 0x154) = 0;
            break;
        }
        if (func_0881C2E4(D_089CBBEC, (u8 *)(p + 0x154), pad, n) != 0) {
            break;
        }
        if (pad & 0x4000) {
            y = D_09CF9430_game_sub[*(s8 *)(p + 0x158)] + *(u8 *)(p + 0x154);
            *(s8 *)(p + 0x16F) = y;
            x = *(s8 *)(p + 0x16E);
            if (x != y) {
                a = *REC(x);
                b = *getRec(y);
                if (((a.f00 & 2) || (b.f00 & 2)) && (x >= 3 || y >= 3)) {
                    *(u8 *)(p + 0x152) = 2;
                    *(u8 *)(p + 0x156) = 0xF;
                    *(u8 *)(p + 0x166) = 1;
                    func_09A7BA50(D_09B22D70, 0);
                } else {
                    *(u8 *)(p + 0x152) = 3;
                }
            } else {
                func_09A7BA50(D_09B22D70, 7);
            }
        } else if (pad & 0x2000) {
            *(u8 *)(p + 0x152) = 0;
            *(s8 *)(p + 0x16E) = -1;
            *(u8 *)(p + 0x156) = 0xE;
            func_09A7BA50(D_09B22D70, 3);
        }
        break;
    case 2:
        *(s8 *)(p + 0x157) |= 0x10;
        if (pad & 0x4000) {
            if (*(u8 *)(p + 0x166) == 0) {
                D_089CC438->unk4A0.unk6974C[*(s8 *)(p + 0x16E)].unk0 &= ~2;
                D_089CC438->unk4A0.unk6974C[*(s8 *)(p + 0x16F)].unk0 &= ~2;
                *(u8 *)(p + 0x152) = 3;
            } else {
                *(u8 *)(p + 0x152) = 0;
                *(s8 *)(p + 0x16E) = -1;
                *(s8 *)(p + 0x16F) = -1;
                *(u8 *)(p + 0x156) = 0xE;
                func_09A7BA50(D_09B22D70, 3);
            }
            *(s8 *)(p + 0x157) &= ~0x10;
        } else if (pad & 0x2000) {
            *(u8 *)(p + 0x152) = 0;
            *(s8 *)(p + 0x16E) = -1;
            *(s8 *)(p + 0x16F) = -1;
            *(u8 *)(p + 0x156) = 0xE;
            *(s8 *)(p + 0x157) &= ~0x10;
            func_09A7BA50(D_09B22D70, 3);
        } else if (pad & 0x80) {
            if (*(u8 *)(p + 0x166) != 0) {
                func_09A7BA50(D_09B22D70, 1);
                *(u8 *)(p + 0x166) = 0;
            }
        } else if (pad & 0x20) {
            if (*(u8 *)(p + 0x166) != 1) {
                func_09A7BA50(D_09B22D70, 1);
                *(u8 *)(p + 0x166) = 1;
            }
        }
        break;
    case 3:
        r = REC(*(s8 *)(p + 0x16E));
        t1 = *r;
        t2 = *REC(*(s8 *)(p + 0x16F));
        *r = t2;
        *REC(*(s8 *)(p + 0x16F)) = t1;
        n = ((u8 *)(p + 0x1E4))[*(s8 *)(p + 0x16E)];
        ((u8 *)(p + 0x1E4))[*(s8 *)(p + 0x16E)] = ((u8 *)(p + 0x1E4))[*(s8 *)(p + 0x16F)];
        ((u8 *)(p + 0x1E4))[*(s8 *)(p + 0x16F)] = n;
        *(u8 *)(p + 0x152) = 0;
        *(s8 *)(p + 0x16E) = -1;
        *(s8 *)(p + 0x16F) = -1;
        *(u8 *)(p + 0x156) = 0xE;
        D_089CC438->unk4A0.unk69CFD[0] = *(u8 *)(p + 0x1E4);
        D_089CC438->unk4A0.unk69CFD[1] = *(u8 *)(p + 0x1E5);
        D_089CC438->unk4A0.unk69CFD[2] = *(u8 *)(p + 0x1E6);
        func_09A7BA50(D_09B22D70, 0);
        break;
    }
    return 2;
}

}
