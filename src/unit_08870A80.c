/* unit_08870A80: 0x08870A80-0x08870AC4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_types_boot.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A1DAEC *D_09A1DAEC;
extern void func_088AB514(Unk09A1DAEC *, u8, Unk088AB514_2 *);

void func_08870A80(Unk08A62C7C *arg0, Unk08A62C7C_768_0 *arg1, UnkObj_A *arg2) {
    Unk088AB514_2 m;

    m.unk0 = 8;
    m.unk2 = 0;
    m.unk4 = arg1->unk2C;
    m.unk6 = arg2->unk29A;
    func_088AB514(D_09A1DAEC, 6, &m);
}
