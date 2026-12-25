/* unit_09ABAAC0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABAAC0_game_task.
 */
#include "unk_monsters.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0_game_task;
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern s32 func_09ABAA90_game_task(u8 *p);

void func_09ABAAC0_game_task(u8 *p) {
    *(s16 *)(p + 0x500) = 0;
    *(s16 *)(p + 0x51C) = 0;
    *(s16 *)(p + 0x51E) = 0;
    *(u8 *)(p + 0x520) = 0;
    *(u32 *)(p + 0x638) &= ~0x10;
    *(u8 *)(p + 0x511) = 0xFF;
    switch (D_089CC438->unk6AF10) {
    case 0:
    case 1:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[0];
        break;
    case 2:
    case 16:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[1];
        break;
    case 3:
    case 17:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[2];
        break;
    case 4:
    case 18:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[3];
        break;
    case 5:
    case 19:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[4];
        break;
    case 6:
    case 20:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[5];
        break;
    case 7:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[6];
        break;
    case 8:
    case 23:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[7];
        break;
    case 9:
    case 10:
    case 13:
    case 22:
    case 24:
    case 25:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[8];
        break;
    case 11:
    case 21:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[9];
        break;
    case 12:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[10];
        break;
    case 14:
    case 15:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[11];
        break;
    case 26:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[12];
        break;
    case 27:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[13];
        break;
    case 28:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[14];
        break;
    case 29:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[15];
        break;
    case 30:
    case 31:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[16];
        break;
    default:
        *(s32 *)(p + 0x4C8) = (s32)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk164[8];
        break;
    }
    *(s32 *)(p + 0x4CC) = func_09ABAA90_game_task(p);
    *(s8 *)(p + 0x534) = -1;
    *(s8 *)(p + 0x535) = -1;
    *(s8 *)(p + 0x53B) = -1;
    *(s8 *)(p + 0x53A) = -1;
    *(u16 *)(p + 0x540) = 0xFFFF;
    *(u16 *)(p + 0x53E) = 0xFFFF;
    D_09C121B0_game_task->unk84 = 0;
    *(s16 *)(p + 0x506) = 0;
    *(s16 *)(p + 0x508) = 0;
    *(s16 *)(p + 0x504) = 0;
    *(s16 *)(p + 0x50A) = 0;
    *(s16 *)(p + 0x50C) = 0;
    *(s16 *)(p + 0x50E) = 0;
}
