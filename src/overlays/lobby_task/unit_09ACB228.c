/* unit_09ACB228: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACB228_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089BB034_4E0 *D_09B09C30_lobby_task;
extern Unk089BB034_4E0 *D_09B09C38_lobby_task;
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);

void func_09ACB228_lobby_task(Unk089BB034 *self) {
    if (((u8 *)D_09B22D70_lobby_task)[0x1C] == 2) {
        self->unk4E0 = D_09B09C38_lobby_task;
        func_09ABD3B8_lobby_task(self, 0, 0x8D);
        self->unk4DC = 0;
        self->unk4D6 = 0;
    } else {
        self->unk4E0 = D_09B09C30_lobby_task;
        func_09ABD3B8_lobby_task(self, 0, 0x8C);
        self->unk4DC = 0;
        self->unk4D6 = 0;
    }
}
