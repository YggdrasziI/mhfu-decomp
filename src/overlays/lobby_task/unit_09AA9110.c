/* unit_09AA9110: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9110_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    s32 price; /* 0x00 */
    char pad4[0x8];
    u16 item;   /* 0x0C */
    u16 recipe; /* 0x0E */
} Ent;

extern Unk0894E628 D_0894E628[];
extern Unk08A62C50 *D_08A62C50;

extern u8 func_09A800E0_lobby_task(Unk09B23698 *, u32);
extern s32 func_09AA48F8_lobby_task(Unk09B23698 *, u16, s32);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);

u8 func_09AA9110_lobby_task(Unk09B23698 *o, Ent *e, s32 arg2) {
    Unk0894E628 *rec;
    s32 i;
    s8 n;

    if (arg2 == 0) {
        return 0;
    }
    n = arg2;
    if (func_09A800E0_lobby_task(o, e->price * n) == 0) {
        return 0;
    }
    rec = &D_0894E628[e->recipe];
    for (i = 0; i < 4; i++) {
        if (rec->unk4[i].unk0 != 0 && (u8)func_09AA48F8_lobby_task(o, rec->unk4[i].unk0, rec->unk4[i].unk2 * n) == 0) {
            return 0;
        }
    }
    if (func_0885C3DC(D_08A62C50, e->item) < n) {
        return 0;
    }
    if (n < 100) {
        return 1;
    }
    return 0;
}
