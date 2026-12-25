/* unit_09D3F338: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3F338_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09D40130_em75(Unk089BB69C *);
extern void func_09D42C48_em75(Unk089BB69C *);
extern void func_09D44D58_em75(Unk089BB69C *);
extern void func_09D478C8_em75(Unk089BB69C *);
void func_09D3F338_em75(Unk089BB69C *p);
}

void func_09D3F338_em75(Unk089BB69C *p) {
    if (p->unk1E8 == 0x4B) {
        func_09D40130_em75(p);
    } else if (p->unk1E8 == 0x4C) {
        func_09D42C48_em75(p);
    } else if (p->unk1E8 == 0x51) {
        func_09D44D58_em75(p);
    } else if (p->unk1E8 == 0x58) {
        func_09D478C8_em75(p);
    }
}
