/* unit_08895F3C: 0x08895F3C-0x08895FFC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_088567B4(Unk089CC438 *);
extern void func_088567C8(Unk089CC438 *);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern unsigned short func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08896CF8(Unk089CBBEC *, u8, u8);

void func_08895F3C(Unk089CBBEC *arg0) {
    if (((func_088567B4(D_089CC438) & 0xFF) != 1) && (arg0->unk1115 != 0)) {
        arg0->unk1115 = 0U;
        arg0->unk1117 = (u8) (arg0->unk1117 + 1);
        arg0->unk110E = 0;
        arg0->unk1110 = func_08896CF8(arg0, (s32) arg0->unk1111, (s32) arg0->unk1112);
        func_088567C8(D_089CC438);
        func_08883988(D_08A62D8C, 3, (s32) (func_088900C4(D_08A631A0, 1) & 0xFFFF) % 3, 0, 0, 0, 0, 0, 0);
    }
}
