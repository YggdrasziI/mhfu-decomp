/* unit_09A7C9B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C9B8_lobby_task.
 */
#include "unk_shop.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Name { s8 c[20]; } Name;
typedef struct F { f32 f; } F;
typedef struct Equip { s16 v[6]; } Equip;
typedef struct Items { s16 v[30]; } Items;
typedef struct Five { s8 v[5]; } Five;
typedef struct Three { u8 a; u8 b; u8 c; } Three;
typedef struct Eight { s8 v[8]; } Eight;

/* Player record copied into an entry. */
typedef struct Data {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    Name unk_05;
    F unk_1C;
    Equip unk_20;
    Items unk_2C;
    u8 unk_68;
    Five unk_69;
    Three unk_6E;
    Eight unk_71;
} Data;

/* One entry of the queue (8 of them, 0x84 bytes each). */
typedef struct Entry {
    s32 state; /* 0x00 */
    s32 id;    /* 0x04 */
    Data data; /* 0x08 */
} Entry;

void func_09A7C9B8_lobby_task(Unk09B23690 *arg0, s32 arg1, Data *arg2) {
    Entry *obj = (Entry *)arg0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (obj[i].state == 0) {
            obj[i].state = 1;
            obj[i].id = arg1;
            obj[i].data.unk_00 = arg2->unk_00;
            obj[i].data.unk_01 = arg2->unk_01;
            obj[i].data.unk_02 = arg2->unk_02;
            obj[i].data.unk_03 = arg2->unk_03;
            obj[i].data.unk_04 = arg2->unk_04;
            obj[i].data.unk_05 = arg2->unk_05;
            obj[i].data.unk_1C = arg2->unk_1C;
            obj[i].data.unk_20 = arg2->unk_20;
            obj[i].data.unk_2C = arg2->unk_2C;
            obj[i].data.unk_68 = arg2->unk_68;
            obj[i].data.unk_69 = arg2->unk_69;
            obj[i].data.unk_6E = arg2->unk_6E;
            obj[i].data.unk_71 = arg2->unk_71;
            break;
        }
    }
}
