/* unit_09C1F918: 0x09C1F918-0x09C1FBD0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F918_game_sub.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C1F918_game_sub, overlay game_sub.ovl (ULES01213). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned long long u64;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09CD0588_game_sub;
extern f32 D_09CD0590_game_sub;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70;
extern s32 __ptmf_test(f32 *);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern u8 func_08855278(Unk089CC438 *, s32);
extern void func_088551F0(Unk089CC438 *, s32);
extern s32 memcmp(void *, void *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern s32 func_09C1FDF0_game_sub(char *);
extern void func_09C26678_game_sub(char *);

void func_09C1F918_game_sub(char *arg0) {
    F3 sp14;
    u8 i;
    u8 n;
    char *e;

    switch (*(u8 *)(arg0 + 0x150)) {
    case 0:
        *(u8 *)(arg0 + 0x150) = 1;
        *(u8 *)(arg0 + 0x151) = 0;
        func_09A7BA50(D_09B22D70, 9);
        if (!func_08855278(D_089CC438, 0x2B)) {
            i = 0;
            do {
                e = (char *)&D_089CC438->unk4A0.unk6974C[i];
                if (*(s8 *)e != 0
                    && *(u32 *)(e + 0x3C) + ((u64)*(u32 *)(e + 0x40) << 32) == 0xFFFFFFFFFULL
                    && memcmp((char *)D_089CC438 + 0x67758, e + 0x4E, 0x12) == 0) {
                    func_088551F0(D_089CC438, 0x2B);
                    func_08830728(D_089CBBEC, 7, 0x2B, 0);
                    break;
                }
                i++;
            } while (i < 13);
        }
        if (!func_08855278(D_089CC438, 0x2C)) {
            n = 0;
            for (i = 0; i < 13; i++) {
                e = (char *)&D_089CC438->unk4A0.unk6974C[i];
                if (*(s8 *)e != 0 && *(s16 *)(e + 0x2A) == 7000) {
                    n++;
                }
            }
            if (n >= 5) {
                func_088551F0(D_089CC438, 0x2C);
                func_08830728(D_089CBBEC, 7, 0x2C, 0);
            }
        }
        break;
    case 1:
        if (func_09C1FDF0_game_sub(arg0) != 2) {
            *(u8 *)(arg0 + 0x150) = 2;
            func_09C26678_game_sub(arg0);
            D_089CC438->unk4A0.unk69CFD[0] = *(u8 *)(arg0 + 0x1E4);
            D_089CC438->unk4A0.unk69CFD[1] = *(u8 *)(arg0 + 0x1E5);
            D_089CC438->unk4A0.unk69CFD[2] = *(u8 *)(arg0 + 0x1E6);
        }
        break;
    case 2:
        *(u8 *)(arg0 + 0x151) = 0;
        sp14.a = D_09CD0588_game_sub.a;
        sp14.b = D_09CD0588_game_sub.b;
        sp14.c = D_09CD0590_game_sub;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(PMF *)(arg0 + 0x308) = *(PMF *)&sp14;
        }
        break;
    }
}

}
