/* unit_0886A77C: 0x0886A77C-0x0886A7D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_parts.h"
#include "unk_types_boot.h"

/* func_0886A77C: sends message 0x15 with an entry index and its byte at +0x787. */

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A1DAEC *D_09A1DAEC;
extern void func_088AB514(Unk09A1DAEC *, u8, Unk088AB514_2 *);

void func_0886A77C(Unk08A62C7C *arg0, s32 arg1) {
    Unk088AB514_2 m;
    u8 i = arg1;

    m.unk0 = 0x15;
    m.unk2 = 0;
    m.unk4 = i;
    m.unk6 = arg0->unk768[i].unk1F;
    func_088AB514(D_09A1DAEC, 6, &m);
}
