/* unit_09ACE5D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACE5D0_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define S16(o) (*(s16 *)((char *)self + (o)))
#define S32(o) (*(s32 *)((char *)self + (o)))
#define F32(o) (*(f32 *)((char *)self + (o)))

extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABEBF0_lobby_task(UnkObj_A *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk08A631A0 *D_08A631A0;

void func_09ACE5D0_lobby_task(UnkObj_A *self) {
    switch (self->unk1D5) {
    case 0:
        func_09ABD108_lobby_task((UnkObj_A *)(char *)self, 0x40A, 4, 0, 0);
        self->unk1D5++;
        break;
    case 1:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            self->unk1D5++;
        }
        break;
    case 2:
        switch (func_088900C4(D_08A631A0, 1) % 3) {
        case 0:
            func_09ABD108_lobby_task((UnkObj_A *)(char *)self, 0x3EA, 4, 0, 0);
            break;
        case 1:
            func_09ABD108_lobby_task((UnkObj_A *)(char *)self, 0x3EB, 4, 0, 0);
            break;
        case 2:
            func_09ABD108_lobby_task((UnkObj_A *)(char *)self, 0x3EC, 4, 0, 0);
            break;
        }
        self->unk1D5++;
        break;
    case 3:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            self->unk1D5++;
        }
        break;
    case 4:
        self->unk482 = 1;
        func_09ABD108_lobby_task((UnkObj_A *)(char *)self, 0x409, 4, 0, 0);
        self->unk1D5++;
        break;
    case 5:
        self->unk482 = 1;
        if (func_08864348(46.0f, &self->unk80, 0)) {
            func_09ABEBF0_lobby_task((UnkObj_A *)(char *)self, 1);
        }
        break;
    }
}
