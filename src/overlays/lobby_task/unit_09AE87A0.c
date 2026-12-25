/* unit_09AE87A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE87A0_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    s16 slot0;
    s16 slot1;
    s16 slot2;
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots slots;
} Equip; /* 0xC */

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern s16 func_08850EC4(Unk089CC438 *);
extern s32 func_0885EEA4(Unk08A62C54 *, char *, char *);

/* Index of the first equipment equal to key, 0xFFFF when there is none. */
u16 func_09AE87A0_lobby_task(Unk09B22D70_A888 *self, Equip *list, Equip *key) {
    s16 n = func_08850EC4(D_089CC438);
    u16 i;

    if (key->unk0 == 0) {
        return 0xFFFF;
    }
    for (i = 0; i < n; i++, list++) {
        if (list->unk0 != 0) {
            if ((u8)func_0885EEA4(D_08A62C54, (char *)list, (char *)key) == 1) {
                return i;
            }
        }
    }
    return 0xFFFF;
}
