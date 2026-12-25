/* unit_09A6BC48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BC48_lobby_task.
 */
#include "unk_game.h"
#include "unk_lobby_parts.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;

extern void func_0883D6D0(Unk089CBBEC *, u16, s32, char *);

void func_09A6BC48_lobby_task(Unk09B22D70_DA88 *arg0, Unk089CC438 *arg1) {
    func_0883D6D0(D_089CBBEC, 0x10, 0x10, (char *)arg1);
}
