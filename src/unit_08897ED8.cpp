/* unit_08897ED8: module boot (ULES01213), 0x08897ED8-0x08898530
 * The main object of the program, which holds most of the others, its destructor, then the constructors of its parts:
 * they are inline, and the compiler writes them after the destructor, from the last part to the first.
 */
#pragma exceptions off /* also for the base classes of the headers */
#include "unk_main.h"
#pragma optimize_for_size off

extern "C" void func_08859AE4(void *, void *, int);
extern "C" void func_08859C40(void *, void *);

/* the one that the virtual table holds is in unit_08897E5C.cpp */
inline Unk089CC434::~Unk089CC434() {
}

inline Unk08A8B1E8::Unk08A8B1E8() {
    unk0[0] = 0;
    unk0[1] = 0;
    unk0[2] = 0;
    unk0[3] = 0;
    func_08859AE4(&unk14010, unk10, 0x14000);
}

inline Unk08A8B1E8::~Unk08A8B1E8() {
    for (int i = 0; i < 4; i++) {
        if (unk0[i] != 0) {
            delete unk0[i];
            func_08859C40(&unk14010, unk0[i]);
            unk0[i] = 0;
        }
    }
}

inline Unk08A631A0::Unk08A631A0() {
    unkF7A57C = 0;
    unkF7A580[0] = 0xFFFF;
    unkF7A580[1] = 0xFFFF;
    unkF7A580[2] = 0xFFFF;
    unkF7A580[3] = 0xFFFF;
    unkF7A580[4] = 0xFFFF;
    unkF7A580[5] = 0xFFFF;
}

Unk08A631A0 D_08A8C500 __attribute__((aligned(64)));

Unk08A631A0::~Unk08A631A0() {
}
