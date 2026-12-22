/* unit_09ACCE90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACCE90_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u32 func_09C1B640(char *, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern char D_09B09FB8_lobby_task[];
extern char D_09B0A258_lobby_task[];
extern char D_09B0A5A0_lobby_task[];
extern char *D_09CFB898;

void func_09ACCE90_lobby_task(UnkObj_A *self) {
    switch (func_09C1B640(D_09CFB898, self->unk1E6)) {
    case 2:
        *(char * *)((char *)self + 0x4E0) = D_09B09FB8_lobby_task;
        break;
    case 4:
        *(char * *)((char *)self + 0x4E0) = D_09B0A258_lobby_task;
        break;
    case 5:
        *(char * *)((char *)self + 0x4E0) = D_09B0A5A0_lobby_task;
        break;
    }
    self->unk200 = *(f32 *)(*(char * *)((char *)self + 0x4E0) + 0x0);
    self->unk204 = *(f32 *)(*(char * *)((char *)self + 0x4E0) + 0x4);
    self->unk208 = *(f32 *)(*(char * *)((char *)self + 0x4E0) + 0x8);
    func_09ABD3B8_lobby_task(self, 0, *(u16 *)(*(char * *)((char *)self + 0x4E0) + 0xC));
    *(s32 *)((char *)self + 0x4DC) = 0;
    *(s16 *)((char *)self + 0x4D6) = 0;
    *(u8 *)((char *)self + 0x4EE) = 0;
    func_09ABD108_lobby_task(self, 0x3F6, 4, 0, 0);
}
