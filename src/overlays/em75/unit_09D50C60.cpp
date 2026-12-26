/* unit_09D50C60: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D50C60_em75.
 */
#include "unk_lists.h"
#pragma exceptions off

extern "C" {

extern void func_09D50CD8_em75(char *);
extern void func_09D51510_em75(Unk09C18FD0_502C *);

void Unk089BF4C4::func_09D50C60_em75() {
    switch (this->unkD) {
    case 1:
        func_09D50CD8_em75((char *)this);
        break;
    case 2:
    case 3:
        func_09D51510_em75((Unk09C18FD0_502C *)(char *)this);
        break;
    }
    (this->unkC2)++;
}

}
