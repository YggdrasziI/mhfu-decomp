/* unit_09AD2B18: 0x09AD2B18-0x09AD2CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2B18_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AD2B18_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

#include "unk_records.h"

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, u8);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D27F4(UnkObj_A *);
extern u8 func_09AD2CF0_game_task(UnkObj_A *, s32);
char *func_09AD2B18_game_task(UnkObj_A *self, u8 kind, s32 id);
}

char *func_09AD2B18_game_task(UnkObj_A *self, u8 kind, s32 id) {
    Unk088CE05C *obj;
    char *table;

    obj = func_088DCEBC(D_09A4F0C4, id);
    table = (char *)D_09BB89B0_game_task[self->unk1E8].unk1A8[2];
    switch (kind) {
    case 1:
        if (func_088D6A1C(obj, 0x10) == 1) {
            kind += 8;
        } else if (obj->unk1E8 == 0xC && self->unk1E8 == 0x4F) {
            kind += 8;
        } else if (func_088D27F4(obj) == 1) {
            kind = 0x12;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        if (func_088D6A1C(obj, 0x10) == 1) {
            kind += 7;
        } else if (obj->unk1E8 == 0xC && self->unk1E8 == 0x4F) {
            kind += 7;
        } else if (func_088D6A1C(obj, 0xF) == 1 && func_09AD2CF0_game_task(self, id) == 0) {
            kind += 0xB;
        }
        break;
    }
    return table + kind * 8;
}
