/* unit_09A7B178: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B178_lobby_task.
 */
#include "unk_ui.h"

typedef signed int s32;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBEC *D_089CBBEC;
extern u16 D_09B05290_lobby_task[];

extern char *func_09A7B790_lobby_task(char *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);

void func_09A7B178_lobby_task(char *p, s32 i) {
    if (i < 0 || i >= 0x17) {
        return;
    }
    func_088307BC(D_089CBBEC, func_09A7B790_lobby_task(p, D_09B05290_lobby_task[i]));
}
