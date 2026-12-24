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

#define U8(o) (*(u8 *)(self + (o)))
#define S16(o) (*(s16 *)(self + (o)))
#define U16(o) (*(u16 *)(self + (o)))
#define S32(o) (*(s32 *)(self + (o)))
#define F32(o) (*(f32 *)(self + (o)))

extern void func_09ABD158_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABEBF0_lobby_task(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk08A631A0 *D_08A631A0;

void func_09ACE7F0_lobby_task(char *self) {
    switch (U8(0x1D5)) {
    case 0:
        S16(0x4F6) = (func_088900C4(D_08A631A0, 1) & 1) + 3;
        U8(0x1D5)++;
        /* fallthrough */
    case 1:
        switch (func_088900C4(D_08A631A0, 1) % 3) {
        case 0:
            func_09ABD158_lobby_task((UnkObj_A *)self, 0x419, 6, 0, 0);
            break;
        case 1:
            func_09ABD158_lobby_task((UnkObj_A *)self, 0x43B, 6, 0, 0);
            break;
        case 2:
            func_09ABD158_lobby_task((UnkObj_A *)self, 0x43C, 6, 0, 0);
            break;
        }
        U8(0x1D5)++;
        break;
    case 2:
        if (!(U16(0xBC) & 1)) {
            if (--S16(0x4F6) <= 0) {
                func_09ABEBF0_lobby_task((UnkObj_A *)self, 1);
            } else {
                U8(0x1D5)--;
            }
        }
        break;
    }
}
