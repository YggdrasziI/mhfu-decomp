/* unit_09AE9818: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9818_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"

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

extern Unk08A62C54 *D_08A62C54;

extern s8 func_0885CF9C(Unk08A62C54 *, Equip *, s32);

/* Points of one skill given by a set, with the doubling pieces. */
s8 func_09AE9818_lobby_task(Unk09B22D70_A888 *self, s32 skill, Equip *set, Equip *weapon) {
    s8 sum = 0;
    s8 mul = 1;
    s32 n;

    sum += func_0885CF9C(D_08A62C54, &set[1], skill);
    sum += func_0885CF9C(D_08A62C54, &set[3], skill);
    sum += func_0885CF9C(D_08A62C54, &set[4], skill);
    sum += func_0885CF9C(D_08A62C54, &set[0], skill);
    sum += func_0885CF9C(D_08A62C54, weapon, skill);
    n = func_0885CF9C(D_08A62C54, &set[2], skill);
    if (n != 0) {
        if (func_0885CF9C(D_08A62C54, &set[1], 1)) {
            mul++;
        }
        if (func_0885CF9C(D_08A62C54, &set[2], 1)) {
            mul++;
        }
        if (func_0885CF9C(D_08A62C54, &set[3], 1)) {
            mul++;
        }
        if (func_0885CF9C(D_08A62C54, &set[4], 1)) {
            mul++;
        }
        if (func_0885CF9C(D_08A62C54, &set[0], 1)) {
            mul++;
        }
        sum += (s8)((s8)n * mul);
    }
    return sum;
}
