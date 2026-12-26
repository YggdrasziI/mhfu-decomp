/* unit_09D633D0: module stage013 (ULES01213)
 * Bounds (hypothesis): one function, func_09D633D0_stage013.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern char D_09D63AE0_stage013[];

extern void func_09AF30A0(char *, s32);

void Unk089BFF94::func_09D633D0_stage013() {
    switch (this->unk1C0 % 20) {
    case 0:
    case 2:
    case 4:
        func_09AF30A0(D_09D63AE0_stage013, 1);
        break;
    }
    this->func_088CB004();
}

}
