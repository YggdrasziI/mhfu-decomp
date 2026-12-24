/* unit_09C21B90: 0x09C21B90-0x09C21D28, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C21B90_game_sub.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70;
extern s32 func_0884FB6C(Unk089CC438 *p);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09A7BA50(Unk09B22D70 *, s32);

s32 func_09C21B90_game_sub(char *p)
{
    u16 pad;
    u8 *q;

    pad = func_0884FB6C(D_089CC438);
    *(s8 *)(p + 0x157) |= 5;
    *(s8 *)(p + 0x157) &= ~8;
    if (func_0881C2E4(D_089CBBEC, (u8 *)(p + 0x155), pad, 6) == 0) {
        if (pad & 0x4000) {
            if (*(u8 *)(p + 0x155) == 5) {
                q = (u8 *)D_089CC438->unk4A0.unk69CFD + *(u8 *)(p + 0x154);
                if (*q == 0) {
                    func_09A7BA50(D_09B22D70, 7);
                    return 2;
                }
                *q = 0;
                *(u8 *)((char *)*(u8 *)(p + 0x154) + (s32)p + 0x1E4) = 0;
            } else {
                s32 n = *(u8 *)(p + 0x155) + 1;
                q = (u8 *)D_089CC438->unk4A0.unk69CFD + *(u8 *)(p + 0x154);
                if (*q == n) {
                    func_09A7BA50(D_09B22D70, 7);
                    return 2;
                }
                *q = n;
                *(u8 *)((char *)*(u8 *)(p + 0x154) + (s32)p + 0x1E4) = *(u8 *)(p + 0x155) + 1;
            }
            *(u8 *)(p + 0x151) = 3;
            *(u8 *)(p + 0x156) = 0x23;
            *(s8 *)(p + 0x157) |= 8;
            return 0;
        }
        if (pad & 0x2000) {
            *(u8 *)(p + 0x151) = 3;
            *(u8 *)(p + 0x156) = 0x23;
            *(s8 *)(p + 0x157) |= 8;
            return 3;
        }
    }
    *(u8 *)(p + 0x156) = *(u8 *)(p + 0x155) + 0x19;
    return 2;
}
