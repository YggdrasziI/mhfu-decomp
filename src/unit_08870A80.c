/* unit_08870A80: 0x08870A80-0x08870AC4 (ULES01213)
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
    s16 a;
    s16 b;
    u16 c;
    s32 pad;
} Msg;

extern Unk09A1DAEC *D_09A1DAEC;
extern void func_088AB514(Unk09A1DAEC *, u8, Msg *);

void func_08870A80(Unk08A62C7C *arg0, Unk08A62C7C_768_0 *arg1, UnkObj_A *arg2) {
    Msg m;

    m.type = 8;
    m.a = 0;
    m.b = arg1->unk2C;
    m.c = arg2->unk29A;
    func_088AB514(D_09A1DAEC, 6, &m);
}
