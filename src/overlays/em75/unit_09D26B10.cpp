/* unit_09D26B10: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26B10_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);

extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D26158_em75(Unk089BB69C *p, s16 a1, s32 a2);
extern void func_09D26308_em75(Unk089BB69C *self, s32 i);
void func_09D26B10_em75(Unk089BB69C *p, u8 kind);
}

void func_09D26B10_em75(Unk089BB69C *p, u8 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        switch (kind) {
        case 0:
            func_09AC5228(p, 0x18, 0, 0);
            break;
        case 1:
            func_09AC5228(p, 0x19, 0, 0);
            break;
        }
        func_09AC5520(p, 0x3E9, 10, 0, 0);
        func_09AC5520(p, 0x579, 10, 0, 2);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
    func_09D26308_em75(p, 0);
    func_09D26308_em75(p, 2);
}
