/* unit_08851DBC: 0x08851DBC-0x08851E54 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_tables.h"
#include "unk_empty.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk08A62C54 *D_08A62C54;

extern s32 func_08851C3C(Unk089CC438 *, s32, s32);
extern s32 func_08856D14(Unk089CC438 *, u8);
extern UnkRec40 *func_0885CB68(Unk08A62C54 *, u8, s16);

u8 func_08851DBC(Unk089CC438 *arg0, s32 arg1, s32 arg2) {
    char *p = (char *)&arg0->unk30[arg1];
    u8 idx;

    if ((u8)func_08851C3C(arg0, arg1, arg2) == 1) {
        idx = func_08856D14(arg0, (u8)arg2);
        return func_0885CB68(D_08A62C54, idx, *(s16 *)((char *)(idx * 12) + (s32)p + 0x3E))->unk13;
    }
    return 0;
}
