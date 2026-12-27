/* unit_088714CC: 0x088714CC-0x088714F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_quest.h"

typedef signed char s8;
typedef unsigned char u8;

/* 0x2C-byte record; the function reads fields at 0x77C/0x787 past a record
 * index, so the records are addressed as raw bytes. */
extern int func_09AB31C8(u8);

int func_088714CC(Unk08A62C7C *e, u8 i) {
    return func_09AB31C8(e->unk768[i].unk14[e->unk768[i].unk1F]);
}
