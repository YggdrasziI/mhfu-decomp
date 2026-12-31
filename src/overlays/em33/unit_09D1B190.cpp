/* unit_09D1B190: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B190_em33.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 a1, s32 a2, s32 a3);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void *func_09B63140(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09D1E330_em33(Unk089BB894 *p);
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D1B190_em33(Unk089BB894 *p);
}

void func_09D1B190_em33(Unk089BB894 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09AC5228(p, 0xB, 0, 0);
        break;
    case 1:
        func_09B63140(D_09C18FD0_game_task, p, 0x10);
        (p->unk1D5)++;
    case 2:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                (p->unk1D5)++;
                func_09AC5520(p, 0x3F6, 0, 2, 0);
                func_09AC5520(p, 0x4BE, 0, 2, 1);
            }
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09D1E330_em33(p);
        break;
    }
}
