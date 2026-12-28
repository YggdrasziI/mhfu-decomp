/* unit_09C386A0: 0x09C386A0-0x09C386E8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C386A0_game_sub.
 */
#include "unk_records.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_types_game_sub.h"

/* func_09C386A0_game_sub: step a record pointer past one 0x28-byte record,
 * or let func_09C38658_game_sub do it when the entry is active. */
typedef unsigned char u8;

extern void func_09C38658_game_sub(UnkObj_A *e, UnkRec28_B **prec);

void func_09C386A0_game_sub(Unk09C18FD0_502C *p, UnkRec28_B **prec)
{
    if (p->unkE == 0xFF || p->unkF == 0) {
        *prec = *prec + 1;
    } else {
        func_09C38658_game_sub(p->unk10, prec);
    }
}
