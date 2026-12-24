/* unit_09C386A0: 0x09C386A0-0x09C386E8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C386A0_game_sub.
 */
#include "unk_objects.h"

/* func_09C386A0_game_sub: step a record pointer past one 0x28-byte record,
 * or let func_09C38658_game_sub do it when the entry is active. */
typedef unsigned char u8;

typedef struct Rec {
    u8 pad[0x28];
} Rec;

extern void func_09C38658_game_sub(UnkObj_A *e, Rec **prec);

void func_09C386A0_game_sub(char *p, Rec **prec)
{
    if (*(u8 *)(p + 0xE) == 0xFF || *(u8 *)(p + 0xF) == 0) {
        *prec = *prec + 1;
    } else {
        func_09C38658_game_sub((UnkObj_A *)*(char **)(p + 0x10), prec);
    }
}
