/* unit_09ABCB48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABCB48_lobby_task.
 */
#include "unk_task.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09CFB798 *D_09CFB798;
extern s32 D_09B09C38_lobby_task;
extern s32 D_09B09C3C_lobby_task;
extern s32 D_09B09C40_lobby_task;
extern s32 D_09B09C44_lobby_task;
extern s32 D_09B09C48_lobby_task;
extern s32 D_09B09C4C_lobby_task;
extern s32 D_09B09C50_lobby_task;
extern s32 D_09B09C54_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_09A794C8_lobby_task(Unk09A0FDC4 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09CA7538(UnkObj_A *, f32);
extern u8 func_09C19580(Unk09CFB798 *, u16);
void func_09ABCB48_lobby_task(Unk088CE05C *self);
}

void func_09ABCB48_lobby_task(Unk088CE05C *self) {
    switch (self->unk480) {
    case 0xD:
        if (func_09A794C8_lobby_task(D_09A0FDC4) == 1) {
            self->unk4E8.unk1 &= 0xEF;
        }
        break;
    case 0x16:
        if ((D_089CC438->unk4A0.unk69D98.unk6 & 2) != 0) {
            if (func_0884FB38(D_089CC438, 0x40) == 0) {
                *(s32 *)((char *)self + 0x4E0) = D_09B09C44_lobby_task;
            } else {
                *(s32 *)((char *)self + 0x4E0) = D_09B09C48_lobby_task;
                self->unk1F4 = 0x8E3A;
            }
        }
        break;
    case 0x17:
        if ((D_089CC438->unk4A0.unk69D98.unk6 & 1) != 0) {
            *(s32 *)((char *)self + 0x4E0) = D_09B09C40_lobby_task;
            self->unk1F4 = 0x638E;
        }
        break;
    case 0x18:
        if ((D_089CC438->unk4A0.unk69D98.unk6 & 4) != 0) {
            *(s32 *)((char *)self + 0x4E0) = D_09B09C4C_lobby_task;
            self->unk1F4 = 0x960B;
        }
        func_09CA7538(self, 0.3f);
        break;
    case 0x1A:
        if (func_09C19580(D_09CFB798, 0x5F) == 1) {
            *(s32 *)((char *)self + 0x4E0) = D_09B09C50_lobby_task;
            self->unk1F4 = 0xD1C8;
        }
        break;
    case 0x1B:
        if (D_089CC438->unk4A0.unk69EC0.unk2 >= 3) {
            *(s32 *)((char *)self + 0x4E0) = D_09B09C54_lobby_task;
            self->unk1F4 = 0x638E;
        }
        break;
    case 0x1D:
        if (func_09A794C8_lobby_task(D_09A0FDC4) == 1) {
            self->unk4E8.unk1 &= 0xEF;
        }
        if (func_0884FB38(D_089CC438, 0x1D) == 1 && D_09B22D70_lobby_task->unk1C == 2) {
            switch (self->unk29A) {
            case 0x42:
                *(s32 *)((char *)self + 0x4E0) = D_09B09C38_lobby_task;
                break;
            case 0x8B:
                *(s32 *)((char *)self + 0x4E0) = D_09B09C3C_lobby_task;
                break;
            }
        }
        break;
    }
}
