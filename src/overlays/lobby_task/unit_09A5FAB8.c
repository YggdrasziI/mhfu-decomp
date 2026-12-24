/* unit_09A5FAB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FAB8_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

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

typedef struct {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s16 unk6;
    s8 unk8;
    u8 unk9;
    u8 unkA;
    s8 unkB;
    s8 unkC;
    u8 unkD;
    s8 unkE;
    s8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    char pad13[5];
    s16 unk18;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
} Menu;

extern Unk089CC438 *D_089CC438;
extern Page D_09B02BD0_lobby_task[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09A5FB78_lobby_task(Menu *, Entry *);

u8 func_09A5FAB8_lobby_task(Menu *arg0, s32 arg1) {
    Page *page;
    Entry *e;
    s32 i;

    page = &D_09B02BD0_lobby_task[arg1];
    for (i = 0; i < page->count; i++) {
        e = &page->entries[i];
        if (func_09A5FB78_lobby_task(arg0, e) == 1) {
            if (func_0884FB38(D_089CC438, e->unkA) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
