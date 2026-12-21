/* unit_09B14C70: 0x09B14C70-0x09B14E18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14C70_game_task.
 */

/* func_09B14C70_game_task (game_task.ovl, ULES01213)
 *
 * For an object of kind 0x50: clears flag 0x80, and when no other live
 * object of the four slots shares its id, sets the flag back and copies a
 * saved position. Otherwise clamps the y coordinate against a point of
 * its table. Names and structures are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Pt {
    f32 x, y, z;
} Pt;

extern char *D_089CC438;
extern s32 D_09A4F0C4;
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern char *func_088DCEBC(s32, s32);
extern Pt *func_09AD1D08_game_task(char *, char *);

void func_09B14C70_game_task(char *o) {
    s8 i;
    s8 found;
    char *e;
    Pt *p;

    if (*(u8 *)(o + 0x1E8) != 0x50) {
        return;
    }
    *(u32 *)(o + 0x638) &= ~0x80;
    if ((*(u8 *)(D_089CC438 + 0x422) == 0 ||
         *(u16 *)(o + 0x29A) != *(u16 *)(D_089CC438 + 0x6AF0E)) &&
        *(u8 *)(o + 0x4B9) == 1) {
        found = 0;
        for (i = 0; i < 4; i++) {
            e = func_088DCEBC(D_09A4F0C4, (s8)i);
            if (e != 0 && *(u8 *)(e + 0x1E8) != 0xC &&
                *(u16 *)(o + 0x29A) == *(u16 *)(e + 0x29A) &&
                (s32)((*(u32 *)(e + 0x4) & 1) != 0) != 0) {
                found = 1;
            }
        }
        if (found == 0) {
            *(u32 *)(o + 0x638) |= 0x80;
            *(f32 *)(o + 0x200) = *(f32 *)(o + 0x210);
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x214);
            *(f32 *)(o + 0x208) = *(f32 *)(o + 0x218);
            return;
        }
    }
    p = func_09AD1D08_game_task(o, *(char **)D_09BB89B0_game_task[*(u8 *)(o + 0x1E8)].unk158);
    if (p != 0) {
        if (*(f32 *)(o + 0x204) > p->y + 500.0f && *(f32 *)(o + 0x204) > *(f32 *)(o + 0x214)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x214);
        }
    }
}
