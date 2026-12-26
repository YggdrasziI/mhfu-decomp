/* unit_09ACCCB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACCCB8_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u32 func_09C1B640(Unk09CFB898 *, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern char D_09B09C58_lobby_task[];
extern char D_09B09D78_lobby_task[];
extern char D_09B09E98_lobby_task[];
extern char D_09B0A1A0_lobby_task[];
extern char D_09B0A480_lobby_task[];
extern Unk09CFB898 *D_09CFB898;
void func_09ACCCB8_lobby_task(Unk09AC46B0 *self);
}

void func_09ACCCB8_lobby_task(Unk09AC46B0 *self) {
    switch (func_09C1B640(D_09CFB898, self->unk1E6)) {
    case 0:
        *(char **)((char *)self + 0x4E0) = D_09B09C58_lobby_task;
        self->unk1F4 = 0xC001;
        break;
    case 1:
        *(char **)((char *)self + 0x4E0) = D_09B09D78_lobby_task;
        self->unk1F4 = 0x4000;
        break;
    case 2:
        *(char **)((char *)self + 0x4E0) = D_09B09E98_lobby_task;
        break;
    case 4:
        *(char **)((char *)self + 0x4E0) = D_09B0A1A0_lobby_task;
        break;
    case 5:
        *(char **)((char *)self + 0x4E0) = D_09B0A480_lobby_task;
        break;
    }
    self->unk200.x = *(f32 *)(*(char **)((char *)self + 0x4E0) + 0x0);
    self->unk200.y = *(f32 *)(*(char **)((char *)self + 0x4E0) + 0x4);
    self->unk200.z = *(f32 *)(*(char **)((char *)self + 0x4E0) + 0x8);
    func_09ABD3B8_lobby_task(self, 0, *(u16 *)(*(char **)((char *)self + 0x4E0) + 0xC));
    self->unk4DC = 0;
    self->unk4D6 = 0;
    self->unk4EE = 0;
    func_09ABD108_lobby_task(self, 0x3F3, 4, 0, 0);
}
