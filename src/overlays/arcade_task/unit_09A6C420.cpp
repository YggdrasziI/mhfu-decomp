/* unit_09A6C420: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C420_arcade_task.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

extern "C" {
extern Unk089CC438 *D_089CC438;
extern int func_088571C8(Unk089CC438 *, int);
}

void Unk089BAD98::func_09A6C420_arcade_task() {
    u16 j;
    s32 ok;
    u16 i;

    this->unk194 = 0;
    this->unk11A[0] = 0x4E21;
    this->unk194++;
    this->unk11A[1] = 0x4E22;
    this->unk194++;
    this->unk11A[2] = 0x4E23;
    this->unk194++;
    this->unk11A[3] = 0x4E24;
    this->unk194++;
    this->unk11A[4] = 0x4E25;
    this->unk194++;
    this->unk11A[5] = 0x4E26;
    this->unk194++;
    this->unk11A[6] = 0x4E27;
    this->unk194++;
    this->unk196 = 0;
    for (i = 0; i < 11; i++) {
        this->unk128[i] = i + 0x4E28;
        this->unk196++;
    }
    this->unk198 = 0;
    for (i = 0; i < 10; i++) {
        if (func_088571C8(D_089CC438, i)) {
            this->unk13E[this->unk198] = i + 0x5209;
            this->unk198++;
        }
    }
    this->unk19A = 0;
    for (i = 0; i < 5; i++) {
        if (func_088571C8(D_089CC438, i + 10)) {
            this->unk152[this->unk19A] = i + 0x5213;
            this->unk19A++;
        }
    }
    this->unk19C = 0;
    for (i = 0; i < 8; i++) {
        if (func_088571C8(D_089CC438, i + 0x13)) {
            this->unk15C[this->unk19C] = i + 0x5218;
            this->unk19C++;
        }
    }
    this->unk19E = 0;
    for (j = 0; j < 6; j++) {
        ok = 0;
        switch (j) {
        case 0:
        case 3:
            ok = 1;
            break;
        case 1:
        case 2:
            if (func_088571C8(D_089CC438, j + 0xE)) {
                ok = 1;
            }
            break;
        case 4:
        case 5:
            if (func_088571C8(D_089CC438, j + 0xD)) {
                ok = 1;
            }
            break;
        }
        if (ok) {
            this->unk16C[this->unk19E] = j + 0x55F1;
            this->unk19E++;
        }
    }
}
