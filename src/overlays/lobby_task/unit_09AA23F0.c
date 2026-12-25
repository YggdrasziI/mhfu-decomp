/* unit_09AA23F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA23F0_lobby_task.
 */

#include "unk_shop.h"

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

typedef struct {
    s32 unk0;
    char pad4[4];
    s16 unk8;
    u16 unkA;
    u16 unkC;
    char padE[2];
} Entry;

extern char D_09B04E78_lobby_task[];

void func_09AA23F0_lobby_task(Unk09B23698 *arg0) {
    *(char **)&arg0->unkC = D_09B04E78_lobby_task;
    arg0->unk27 = 3;
}
