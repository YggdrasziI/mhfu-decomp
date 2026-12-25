/* unit_09D351E0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D351E0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09D31228_em75(Unk089BB69C *);
extern void func_09D31538_em75(Unk089BB69C *);
extern void func_09D31838_em75(Unk089BB69C *);
extern void func_09D31B88_em75(Unk089BB69C *);
extern void func_09D31EA0_em75(Unk089BB69C *);
extern void func_09D32078_em75(Unk089BB69C *);
extern void func_09D32490_em75(Unk089BB69C *);
extern void func_09D32FA0_em75(Unk089BB69C *);
void func_09D351E0_em75(Unk089BB69C *p);
}

void func_09D351E0_em75(Unk089BB69C *p) {
    switch (p->unk299) {
    case 0:
        func_09D31228_em75(p);
        break;
    case 1:
        func_09D31538_em75(p);
        break;
    case 2:
        func_09D31838_em75(p);
        break;
    case 3:
        func_09D31228_em75(p);
        break;
    case 4:
        func_09D31B88_em75(p);
        break;
    case 5:
        func_09D31EA0_em75(p);
        break;
    case 6:
        func_09D32078_em75(p);
        break;
    case 7:
        func_09D32490_em75(p);
        break;
    case 0x99:
        func_09D32FA0_em75(p);
        break;
    }
}
