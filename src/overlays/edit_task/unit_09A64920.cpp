/* unit_09A64920: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64920_edit_task.
 */
#include "unk_task.h"
#include "unk_import.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void memcpy(void *, void *, s32);
extern s32 func_088530C4(Unk089CC438 *, char *, s32);
}

void Unk089BAA80::func_09A64920_edit_task(Unk089CC438_4A58 *arg1, Unk09A44C60_954_3784 *arg2) {
    memcpy(arg1->unk0, arg2->unk0, 0x12);
    arg1->unk12 = arg2->unk12;
    arg1->unk14 = arg2->unk14;
    memcpy(arg1->unk16, arg2->unk16, 0xA);
    memcpy(arg1->unk20, arg2->unk20, 0xA);
    arg1->unk30 = arg2->unk2C;
    memcpy(arg1->unk34, arg2->unk30, 0x62);
    func_088530C4(D_089CC438, (char *)arg1->unk34, 1);
    arg1->unk96 = arg2->unk92;
    arg1->unk97 = arg2->unk93;
    arg1->unk98 = arg2->unk94;
    arg1->unk9A.unk0 = arg2->unk95;
    arg1->unk9A.unk2 = arg2->unk96;
    arg1->unk9A.unk4 = arg2->unk97;
    ((s32 *)&arg1->unkA0)[0] = arg2->unk98;
    ((s32 *)&arg1->unkA0)[1] = 0;
    memcpy(arg1->unkA8, arg2->unk9C, 0x18);
    ((s32 *)&arg1->unk148)[0] = arg2->unkB4;
    ((s32 *)&arg1->unk148)[1] = 0;
    func_09A64B30_edit_task(arg1->unk150, arg2->unkB8);
    memcpy(arg1->unk248, arg2->unk198, 8);
}
