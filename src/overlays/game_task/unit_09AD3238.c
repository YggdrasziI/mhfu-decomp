/* unit_09AD3238: 0x09AD3238-0x09AD3370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3238_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

#include "unk_records.h"

typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 pad : 6;
} Flags;

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 D_09BCCA8C_game_task[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AD3238_game_task(char *p) {
    u8 v;
    s8 i;
    UnkObj_A *o;

    if (((Flags *)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk5C)->b1 == 0) {
        return;
    }
    v = D_09BCCA8C_game_task[D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk152 * 8];
    if (*(u8 *)(p + 0x544) == 1 && *(u8 *)(p + 0x545) == v) {
        i = 0;
        do {
            o = func_088DCEBC(D_09A4F0C4, i);
            if (o != 0 && ((Unk09A652A0 *)o)->unk1138 != 0) {
                return;
            }
        } while (++i < 4);
        *(u8 *)(p + 0x544) = 0;
        *(u8 *)(p + 0x545) = 0;
        *(u8 *)(p + 0x53D) = 0;
        return;
    }
    i = 0;
    do {
        o = func_088DCEBC(D_09A4F0C4, i);
        if (o != 0 && ((Unk09A652A0 *)o)->unk1138 != 0) {
            *(u8 *)(p + 0x547) = 1;
            return;
        }
    } while (++i < 4);
}
