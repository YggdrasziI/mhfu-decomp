/* unit_09ACE7F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACE7F0_lobby_task.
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

extern void func_09ABD158_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABEBF0_lobby_task(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk08A631A0 *D_08A631A0;

void func_09ACE7F0_lobby_task(UnkObj_A *self) {
    switch (self->unk1D5) {
    case 0:
        S16(0x4F6) = (func_088900C4(D_08A631A0, 1) & 1) + 3;
        self->unk1D5++;
        /* fallthrough */
    case 1:
        switch (func_088900C4(D_08A631A0, 1) % 3) {
        case 0:
            func_09ABD158_lobby_task((UnkObj_A *)(char *)self, 0x419, 6, 0, 0);
            break;
        case 1:
            func_09ABD158_lobby_task((UnkObj_A *)(char *)self, 0x43B, 6, 0, 0);
            break;
        case 2:
            func_09ABD158_lobby_task((UnkObj_A *)(char *)self, 0x43C, 6, 0, 0);
            break;
        }
        self->unk1D5++;
        break;
    case 2:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            if (--S16(0x4F6) <= 0) {
                func_09ABEBF0_lobby_task((UnkObj_A *)(char *)self, 1);
            } else {
                self->unk1D5--;
            }
        }
        break;
    }
}
