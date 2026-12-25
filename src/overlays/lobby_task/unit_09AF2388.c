/* unit_09AF2388: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2388_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the equipment screen: frame, help text of the state, record of the selected entry. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09CFBBC8 *D_09CFBBC8;

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08833290(Unk089CBBEC *, u16, s32, s32, s32);
extern void func_09C240A0(u8, u8, s32, s32, s32, s32);
extern void func_09C25DA0(s32, s32, s32);
extern void func_09C23B20(Unk09CFBBC8 *, s8, s8, u8);
extern u8 func_09AF1668_lobby_task(Unk09B22D70_D80C *);

void func_09AF2388_lobby_task(char *arg0) {
    u8 sel;
    s32 mode;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    sel = *(u8 *)(arg0 + 6);
    if (*(s8 *)(arg0 + 2) != 6) {
        mode = 3;
    } else {
        mode = 4;
    }
    func_09C240A0(4, sel, mode, -1, *(s8 *)(arg0 + 0xB), 0);
    func_09C25DA0(4, 4, 0);
    if (func_09AF1668_lobby_task((Unk09B22D70_D80C *)arg0) == 0) {
        func_09C23B20(D_09CFBBC8, 8, 0x21, 0);
    } else if (*(s8 *)(arg0 + 2) == 4) {
        func_09C23B20(D_09CFBBC8, 8, 0x64, 0);
    } else if (*(s8 *)(arg0 + 2) == 6) {
        func_09C23B20(D_09CFBBC8, 0x18, 0x65, *(s8 *)(arg0 + 8));
    }
    {
        u8 t[3] = {0, 3, 8};

        func_08833290(D_089CBBEC, 0x10, 2,
                      (s32)&D_089CC438->unk4A0.unk6974C[*(s8 *)(arg0 + 6) + t[*(s8 *)(arg0 + 0xB)]], 0);
    }
}
