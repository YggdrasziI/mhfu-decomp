/* unit_09ABB600: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABB600_lobby_task.
 */
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern void func_09ABB6B8_lobby_task(Unk089BB034 *);
extern void func_09ABC460_lobby_task(Unk089BB034 *);
extern void func_09ABC570_lobby_task(Unk089BB034 *);
extern void func_09ABC580_lobby_task(Unk089BB034 *);
extern void func_09ABC588_lobby_task(Unk089BB034 *);
extern void func_08865BD0(Unk089BB034 *);

void Unk089BB034::func_09ABB600_lobby_task() {
    switch (this->unk1D4) {
    case 0:
        func_09ABB6B8_lobby_task(this);
        break;
    case 1:
        func_09ABC460_lobby_task(this);
        break;
    case 2:
        func_09ABC570_lobby_task(this);
        break;
    case 3:
        func_09ABC580_lobby_task(this);
    default:
        return;
    }
    func_08865BD0(this);
    if ((this->unk4E9 & 2) == 0) {
        func_09ABC588_lobby_task(this);
    }
}

}
