/* unit_09A64D90: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64D90_edit_task.
 */
#include "unk_task.h"
#include "unk_import.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
#include "unk_equip.h"

typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk0899C8C8 *func_08857D6C(Unk089CC438 *, s32);
extern void func_08858238(Unk089CC438 *, Unk089CC438_696FC *, s32);
}

void Unk089BAA80::func_09A64D90_edit_task(Unk089CC438_696FC *arg1, Unk09A44C60_954_368C_8 *arg2) {
    s32 i;
    s32 id;

    arg1->unk0 = arg2->unk0;
    arg1->unk1 = arg2->unk1;
    arg1->unk2 = arg2->unk2;
    arg1->unk3 = arg2->unk3;
    arg1->unk4 = arg2->unk4;
    arg1->unk6 = arg2->unk6;
    for (i = 0; i < 3; i++) {
        id = arg2->unk7;
        arg1->unk7.unk0[i] = func_08857D6C(D_089CC438, id)->unk0[i];
        arg1->unkA.unk0[i] = func_08857D6C(D_089CC438, id)->unk3[i];
    }
    arg1->unkD = arg2->unk8;
    arg1->unkE = arg2->unk9;
    arg1->unkF = arg2->unkA;
    arg1->unk10 = arg2->unkC;
    arg1->unk12.unk0 = func_09A66368_edit_task(arg2->unkE);
    arg1->unk12.unk2 = arg2->unk10;
    func_08858238(D_089CC438, arg1, 1);
}
