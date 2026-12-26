/* unit_09A73010: 0x09A73010-0x09A730E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A73010_game_task.
 */

#include "unk_objects.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Vec {
    float x;
    float y;
    float z;
    float w;
} Vec;

extern "C" {
extern Vec D_09BB75C0_game_task;
extern Vec D_09BB75D0_game_task;
extern Vec D_09BB75E0_game_task;

extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_08865044(Unk089BB330 *, float *, s32, Vec *, Vec *, Vec *);
extern void func_088D18F0(Unk089BB330 *arg0, float *arg1, s32 arg2);
}

void Unk089BB330::func_09A73010_game_task() {
    float mtx[16] __attribute__((aligned(16)));

    switch (this->unk324) {
    case 0x45D:
        func_08865044(this, mtx, 6, &D_09BB75C0_game_task, &D_09BB75D0_game_task, &D_09BB75E0_game_task);
        func_088D18F0(this, mtx, 0x13);
        break;
    case 0x45E:
        if (!func_08864408(72.0f, &this->unk80, 0)) {
            func_08865044(this, mtx, 6, &D_09BB75C0_game_task, &D_09BB75D0_game_task, &D_09BB75E0_game_task);
            func_088D18F0(this, mtx, 0x13);
        }
        break;
    }
}
