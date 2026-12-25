/* unit_09AA17C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA17C8_lobby_task.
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

/* Builds the record at +0x5E. */
void func_09AA17C8_lobby_task(Unk09B23698 *arg0, u8 arg1, u16 arg2, u16 arg3) {
    arg0->unk5E.unk0 = 1;
    arg0->unk5E.unk1 = arg1;
    arg0->unk5E.unk2 = arg2;
    arg0->unk5E.unk4 = arg3;
    arg0->unk5E.unk6.unk0[0] = 0;
    arg0->unk5E.unk6.unk0[1] = 0;
    arg0->unk5E.unk6.unk0[2] = 0;
}
