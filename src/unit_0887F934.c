/* unit_0887F934: 0x0887F934-0x0887FAB4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_0887F934(Unk088A6088_1 *arg0, Unk088A6088_0 *arg1) {
    s32 n;
    s16 v;
    s32 t;

    n = arg1->unk1A;
    if (n > 0) {
        v = (func_088900C4(D_08A631A0, 1) % n) * 8;
        if (func_088900C4(D_08A631A0, 1) & 1) {
            v *= -1;
        }
        arg0->unkC += v;
    }
    if (arg1->unk1C > 0) {
        v = func_088900C4(D_08A631A0, 1) % arg1->unk1C;
        if (func_088900C4(D_08A631A0, 1) & 1) {
            v *= -1;
        }
        arg0->unk8 += v;
    }
    t = arg0->unk11 + arg1->unk1E;
    if (t < 0) {
        arg0->unk11 = 0;
    } else if (t > 0xFF) {
        arg0->unk11 = 0xFF;
    } else {
        arg0->unk11 = t;
    }
    if ((u8)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        if (arg0->unk6 & 0x20) {
            if ((arg0->unk6 & 0xF) != D_089CC438->unk28) {
                arg0->unk3 += 0xFD;
            }
        }
    }
}
