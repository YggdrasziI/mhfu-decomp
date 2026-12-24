/* unit_09AA1660: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1660_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

extern Unk089CC438 *D_089CC438;

extern s16 func_08850EC4(Unk089CC438 *);

/* Counts the owned records of one type and id, 999 at most. */
s32 func_09AA1660_lobby_task(char *arg0, u16 arg1, u16 arg2) {
    Unk089CC438 *g = D_089CC438;
    Rec *p = (Rec *)((char *)g + 0x548);
    s32 n = func_08850EC4(g);
    s32 count = 0;
    s32 i;

    for (i = 0; i < n; i++, p++) {
        if (p->unk1 == arg1 && p->unk2 == arg2) {
            count++;
        }
    }
    if (count > 999) {
        count = 999;
    }
    return count;
}
