/* unit_09ACB910: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACB910_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Step {
    char pad0[0xC];
    u16 hC;
    char padE[0x14 - 0xE];
} Step;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1B810(Unk09CFB898 *, s32);
extern void func_09ABF7E8_lobby_task(UnkObj_A *);
extern void func_09ACBC70_lobby_task(UnkObj_A *);
extern void func_09ACD750_lobby_task(UnkObj_A *);
extern void func_09ACDA88_lobby_task(UnkObj_A *);
extern void func_09ACDDC0_lobby_task(UnkObj_A *);
extern void func_09ACE0F8_lobby_task(UnkObj_A *);
extern void func_09ACE430_lobby_task(UnkObj_A *);
extern void func_09ACE4A8_lobby_task(UnkObj_A *);
extern void func_09ACE5D0_lobby_task(UnkObj_A *);
extern void func_09ACE778_lobby_task(UnkObj_A *);
extern void func_09ACE7F0_lobby_task(UnkObj_A *);
extern void func_09ACE940_lobby_task(UnkObj_A *);
extern void func_09ACE9D8_lobby_task(UnkObj_A *);
extern void func_09ACECB0_lobby_task(UnkObj_A *);
extern void func_09ACFE58_lobby_task(UnkObj_A *);
extern void func_09AD1AE8_lobby_task(UnkObj_A *);
extern void func_09AD1E40_lobby_task(UnkObj_A *, s32);
extern void func_09AD20A8_lobby_task(UnkObj_A *);
extern void func_09AD2868_lobby_task(UnkObj_A *);
extern void func_09AD2910_lobby_task(UnkObj_A *);
extern void func_09AD2D50_lobby_task(UnkObj_A *);
extern void func_09AD3758_lobby_task(UnkObj_A *);
extern void func_09AD3F28_lobby_task(UnkObj_A *);
void func_09ACB910_lobby_task(UnkObj_A *self);
}

void func_09ACB910_lobby_task(UnkObj_A *self) {
    switch (self->unk299) {
    case 0x93:
    case 0x70:
    default:
    case 0x71:
        func_09ACBC70_lobby_task(self);
        break;
    case 0x94:
        func_09ACFE58_lobby_task(self);
        break;
    case 0x95:
        func_09AD1AE8_lobby_task(self);
        break;
    case 0x96:
        func_09AD1E40_lobby_task(self, 0);
        break;
    case 0x97:
        func_09AD20A8_lobby_task(self);
        break;
    case 0x98:
        func_09AD1E40_lobby_task(self, 1);
        break;
    case 0x99:
        func_09AD1E40_lobby_task(self, 2);
        break;
    case 0x9A:
        func_09AD2868_lobby_task(self);
        break;
    case 0x9B:
        func_09AD2910_lobby_task(self);
        break;
    case 0x9C:
        func_09AD2D50_lobby_task(self);
        break;
    case 0x9D:
        func_09AD3758_lobby_task(self);
        break;
    case 0x9E:
        func_09ACD750_lobby_task(self);
        break;
    case 0x9F:
        func_09ACDA88_lobby_task(self);
        break;
    case 0xA0:
        func_09ACDDC0_lobby_task(self);
        break;
    case 0xA1:
        func_09ACE0F8_lobby_task(self);
        break;
    case 0xA2:
        func_09ACE430_lobby_task(self);
        break;
    case 0xA3:
        func_09ACE4A8_lobby_task(self);
        break;
    case 0xA4:
        func_09ACE5D0_lobby_task(self);
        break;
    case 0xA5:
        func_09ACE778_lobby_task(self);
        break;
    case 0xA6:
        func_09ACE7F0_lobby_task(self);
        break;
    case 0xA7:
        func_09ACE940_lobby_task(self);
        break;
    case 0xA8:
        func_09ACE9D8_lobby_task(self);
        break;
    case 0x64:
        func_09ACECB0_lobby_task(self);
        break;
    case 0x65:
        func_09ABF7E8_lobby_task(self);
        break;
    case 0xAA:
        func_09AD3758_lobby_task(self);
        break;
    case 0xAB:
    case 0xAC:
        func_09AD3F28_lobby_task(self);
        break;
    }
    if (D_089CC438->unk4A0.unk69254.unk0 == 1) {
        if (func_09C1B810(D_09CFB898, self->unk1E6) != 0) {
            self->unk2CC = self->unk204;
        } else {
            self->unk2CC = -100.0f;
        }
    }
}
