/* unit_09A5F280: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_lobby_task.
 */

#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    char padE[2];
} Entry;

typedef struct {
    Entry *entries;
    u8 count;
    char pad5[3];
} Page;

void func_09A5F280_lobby_task(Unk09B22D70_12B10 *arg0) {
    arg0->unk0 = 0;
    arg0->unk1 = 0;
    arg0->unk2 = 0;
    arg0->unk3 = 0;
    arg0->unk4 = 0;
    arg0->unk6 = 0;
    arg0->unk14.unk4 = 0;
    arg0->unk14.unk6 = 8;
    arg0->unk14.unk7 = 0;
    arg0->unk14.unk8 = 0;
    arg0->unk14.unk9 = 4;
    arg0->unk14.unkA = 0x1C - (arg0->unk14.unk9 - 1) * 8;
}
