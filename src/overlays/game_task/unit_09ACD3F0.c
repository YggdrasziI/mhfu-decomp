/* unit_09ACD3F0: 0x09ACD3F0-0x09ACD460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD3F0_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

#include "unk_game.h"
#include "unk_records.h"

extern Unk089CC438 *D_089CC438;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);

void func_09ACD3F0_game_task(UnkObj_A *p, s32 a1) {
    if ((D_089CC438->unk1C & 0x1F) == 0) {
        func_09C60CA0((char *)p, 5, 0, (u8)a1, 0,
                      p->unk220.x * D_09BB89B0_game_task[p->unk1E8].unk40[3]);
    }
}
