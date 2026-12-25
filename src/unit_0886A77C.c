/* unit_0886A77C: 0x0886A77C-0x0886A7D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_parts.h"

/* func_0886A77C: sends message 0x15 with an entry index and its byte at +0x787. */

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 type;
    s16 a;
    s16 b;
    s16 c;
    s32 pad;
} Msg;

typedef struct {
    char pad0[0x7];
    s8 unk7;
    char pad8[0x24];
} Entry;

extern Unk09A1DAEC *D_09A1DAEC;
extern void func_088AB514(Unk09A1DAEC *, s32, Msg *);

void func_0886A77C(Unk08A62C7C *arg0, s32 arg1) {
    Msg m;
    u8 i = arg1;

    m.type = 0x15;
    m.a = 0;
    m.b = i;
    m.c = ((Entry *)&arg0->unk768[0].unk14[4])[i].unk7;
    func_088AB514(D_09A1DAEC, 6, &m);
}
