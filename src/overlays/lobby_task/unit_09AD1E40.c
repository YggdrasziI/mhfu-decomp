/* unit_09AD1E40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD1E40_lobby_task.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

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

extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABE3A8_lobby_task(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C1B7B0(Unk09CFB898 *, s32, s32);
extern u8 func_09C1C040(Unk09CFB898 *);
extern s32 func_09C1B600(Unk09CFB898 *);
extern u8 func_09C1E350(Unk09CFB898 *, u8);
extern void func_09C1C048(Unk09CFB898 *);

extern Unk09CFB898 *D_09CFB898;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

void func_09AD1E40_lobby_task(char *self, s32 mode) {
    s32 id;

    switch (U8(0x1D5)) {
    case 0:
        if (mode == 0) {
            func_09ABE3A8_lobby_task((UnkObj_A *)self);
        }
        F32(0x488) = 1.0f;
        U8(0x4EE) = 0;
        F32(0x200) = 65.0f * U16(0x1E6) + 4900.0f;
        func_09C1B7B0(D_09CFB898, U16(0x1E6), 1);
        if (D_089CC438->unk4A0.unk69254.unk8[U16(0x1E6)].unk0 == 3) {
            U8(0x4FB) = 1;
            F32(0x204) = 90.0f;
            F32(0x208) = 4940.0f;
        } else {
            U8(0x4FB) = 0;
            F32(0x204) = 0.0f;
            F32(0x208) = 5025.0f;
        }
        S32(0x1F4) = 0;
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x3E9, 1, 0, 0);
        U8(0x1D5)++;
        break;
    case 1:
        if (func_09C1C040(D_09CFB898) == 1) {
            id = 0x442;
            if (mode == 0 && func_09C1B600(D_09CFB898) >= 2 && func_09C1E350(D_09CFB898, U16(0x1E6)) == 1 &&
                (func_088900C4(D_08A631A0, 1) & 7) == 0) {
                U8(0x4EE) = 2;
                id = 0x443;
            }
            if (mode != 2) {
                func_09ABD108_lobby_task((UnkObj_A *)self, id, 4, 0, 0);
            } else {
                func_09ABD108_lobby_task((UnkObj_A *)self, id, 0, 0x80, 0);
            }
            U8(0x1D5)++;
        }
        break;
    case 2:
        if (!(U16(0xBC) & 1)) {
            func_09C1C048(D_09CFB898);
            U8(0x1D5)++;
        }
        break;
    case 3:
        break;
    }
}
