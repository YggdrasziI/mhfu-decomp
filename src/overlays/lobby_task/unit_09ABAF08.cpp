/* unit_09ABAF08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABAF08_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);
extern u8 func_09ABEA20_lobby_task(UnkObj_A *);

void func_09ABAF08_lobby_task(UnkObj_A *self, u8 *color, s16 part) {
    if (func_09C1C108(D_09CFB898) == 6) {
        switch (part) {
        case 8: case 9: case 10: case 11: case 12: case 13:
        case 15: case 16: case 17: case 18: case 19: case 20:
        case 23: case 24:
            color[3] = 0;
            break;
        case 21: case 22:
            color[3] = 0xFF;
            break;
        }
        return;
    }
    if (func_09C1C108(D_09CFB898) == 7 && self->unk480 == 0x20) {
        return;
    }
    if (D_089CC438->unk4A0.unk69254.unk241 == 1) {
        switch (part) {
        case 8:
            if (func_09ABEA20_lobby_task(self) == 1) {
                *(u32 *)color = 0xFF0000FF;
            } else {
                *(u32 *)color = 0xFF00C800;
            }
            break;
        case 9:
            if (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) > 2) {
                color[3] = 0xFF;
            } else {
                color[3] = 0;
            }
            break;
        case 10:
            if (*(u8 *)&self->unk4FB > 0) {
                color[3] = 0xFF;
            } else {
                color[3] = 0;
            }
            break;
        case 11:
            if (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) >= 5 && *(u8 *)((char *)self + 0x4F9) < 7) {
                color[3] = 0xFF;
            } else {
                color[3] = 0;
            }
            break;
        case 12:
            if (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) >= 7 && *(u8 *)((char *)self + 0x4F9) < 9) {
                color[3] = 0xFF;
            } else {
                color[3] = 0;
            }
            break;
        case 13:
            if (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) >= 9) {
                color[3] = 0xFF;
            } else {
                color[3] = 0;
            }
            break;
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 23:
        case 24:
            color[3] = 0;
            break;
        case 21:
        case 22:
            color[3] = 0xFF;
            break;
        }
    } else {
        switch (part) {
        case 15:
            color[3] = (*(u8 *)&self->unk4FB > 0 && (*(u8 *)((char *)self + 0x4F9) == 5 || *(u8 *)((char *)self + 0x4F9) == 6)) ? 0xFF : 0;
            break;
        case 16:
            color[3] = (*(u8 *)&self->unk4FB > 0 && (*(u8 *)((char *)self + 0x4F9) == 7 || *(u8 *)((char *)self + 0x4F9) == 8)) ? 0xFF : 0;
            break;
        case 17:
            color[3] = (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) == 9) ? 0xFF : 0;
            break;
        case 18:
            color[3] = (func_09ABEA20_lobby_task(self) == 1) ? 0xFF : 0;
            break;
        case 19:
            color[3] = (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) >= 3) ? 0xFF : 0;
            break;
        case 20:
            color[3] = (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) > 0) ? 0xFF : 0;
            break;
        case 21:
            color[3] = (func_09ABEA20_lobby_task(self) == 1) ? 0 : 0xFF;
            break;
        case 22:
            if (func_09ABEA20_lobby_task(self) == 1) {
                color[3] = 0;
            } else {
                color[3] = (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) >= 3) ? 0 : 0xFF;
            }
            break;
        case 23:
            if (func_09ABEA20_lobby_task(self) == 1) {
                color[3] = 0;
            } else {
                color[3] = (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) >= 3) ? 0xFF : 0;
            }
            break;
        case 24:
            if (func_09ABEA20_lobby_task(self) == 1) {
                color[3] = 0;
            } else {
                color[3] = (*(u8 *)&self->unk4FB > 0 && *(u8 *)((char *)self + 0x4F9) > 0) ? 0xFF : 0;
            }
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            color[3] = 0;
            break;
        }
    }
    switch (part) {
    case 5:
        if (*(u8 *)&self->unk4FB == 2 && *(u8 *)((char *)self + 0x4F8) == 2) {
            color[3] = 0xFF;
        } else {
            color[3] = 0;
        }
        break;
    case 6:
        if (*(u8 *)&self->unk4FB == 2 && *(u8 *)((char *)self + 0x4F8) == 1 && self->unk324 == 0x43F) {
            color[3] = 0xFF;
        } else {
            color[3] = 0;
        }
        break;
    case 14:
        switch (self->unk324) {
        case 0x435:
        case 0x436:
            color[3] = 0xFF;
            break;
        default:
            color[3] = 0;
            break;
        }
        break;
    }
}

}
