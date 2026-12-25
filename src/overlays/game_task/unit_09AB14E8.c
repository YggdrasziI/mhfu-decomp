/* unit_09AB14E8: 0x09AB14E8-0x09AB15D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB14E8_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_quest.h"

/* func_09AB14E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

typedef struct {
    u8 pad0 : 2;
    u8 f2 : 1;
    u8 pad1 : 5;
} Flags;

#include "unk_records.h"

extern Unk08A62C7C *D_08A62C7C;
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern int func_0886A73C(char *o);

s32 func_09AB14E8_game_task(Unk09C121B0 *self, UnkObj_A *e) {
    s32 i;
    char *p;

    i = 0;
    p = (char *)self;
    do {
        if (*(char **)(p + 0x1220) == 0) {
            if ((i < func_0886A73C((char *)D_08A62C7C) &&
                 ((Flags *)D_09BB89B0_game_task[e->unk1E8].unk5C)->f2) ||
                i >= func_0886A73C((char *)D_08A62C7C)) {
                *(char **)((char *)(i * 4) + (s32)self + 0x1220) = (char *)e;
                e->unk1E4 = i;
                (self->unk1270)++;
                return i;
            }
        }
        i++;
        p += 4;
    } while (i < 20);
    return -1;
}
