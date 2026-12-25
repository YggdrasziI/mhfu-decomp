/* unit_09A673B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A673B8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_ui.h"

/* Draws icon 0xEF in the colour arg5 of the table at 0x0893AA5C. */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern u8 D_0893AA5C[][4];
extern u8 D_0893AA5D[][4];
extern u8 D_0893AA5E[][4];

extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32, s32);

void func_09A673B8_lobby_task(Unk09B22D70_DAE0 *arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4, s8 arg5) {
    func_0882BE60(D_089CBBEC, arg1, arg2, arg3, arg4, D_0893AA5C[arg5][0], D_0893AA5D[arg5][0],
                  D_0893AA5E[arg5][0], 0xEF);
}
