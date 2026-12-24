/* unit_09ABB600: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABB600_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABB6B8_lobby_task(char *);
extern void func_09ABC460_lobby_task(UnkObj_A *);
extern void func_09ABC570_lobby_task(char *);
extern void func_09ABC580_lobby_task(char *);
extern void func_09ABC588_lobby_task(UnkObj_A *);
extern void func_08865BD0(UnkObj_A *);

void func_09ABB600_lobby_task(char *self) {
    switch (*(u8 *)(self + 0x1D4)) {
    case 0:
        func_09ABB6B8_lobby_task(self);
        break;
    case 1:
        func_09ABC460_lobby_task((UnkObj_A *)self);
        break;
    case 2:
        func_09ABC570_lobby_task(self);
        break;
    case 3:
        func_09ABC580_lobby_task(self);
    default:
        return;
    }
    func_08865BD0((UnkObj_A *)self);
    if ((*(u8 *)(self + 0x4E9) & 2) == 0) {
        func_09ABC588_lobby_task((UnkObj_A *)self);
    }
}
