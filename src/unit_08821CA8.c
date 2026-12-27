/* unit_08821CA8: 0x08821CA8-0x08821D48 (ULES01213) */
#include "unk_classes.h"
#include "unk_objects.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern s32 D_0893AEB8[];
extern u8 func_08826EF4(Unk089CBBEC *, UnkObj_A *, Unk089CC438_4C0 *);

void func_08821CA8(Unk089CBBEC *arg0, Unk088CE05C *arg1) {
    s32 i;
    s32 k;

    for (i = 0; i < 5; i++) {
        k = D_0893AEB8[i];
        if (arg1->unk4F4[k].unk2 != 0) {
            if (func_08826EF4(arg0, (UnkObj_A *)arg1, &arg1->unk4F4[k]) == 0) {
                arg1->unk4F4[k].unk2 = 0;
            }
        }
    }
}
