/* unit_08870A2C: 0x08870A2C-0x08870A80 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 type;
    s16 zero;
    s16 val;
    u16 flags;
    s32 pad;
} Msg;

extern Unk09A1DAEC *D_09A1DAEC;

extern void func_088AB514(Unk09A1DAEC *, s32, void *);

void func_08870A2C(Unk08A62C7C *arg0, char *arg1, UnkObj_A *arg2) {
    Msg m;

    m.type = 7;
    m.zero = 0;
    m.val = *(s16 *)(arg1 + 0x2C);
    m.flags = arg2->unk29A | (u16)(*(s8 *)(arg1 + 4) << 8);
    func_088AB514(D_09A1DAEC, 6, &m);
}
