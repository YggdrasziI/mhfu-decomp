/* unit_088688C8: 0x088688C8-0x088689F4 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern int memset(void *, s32, s32);
extern void func_08812264(Unk089CBBE0 *, u8);
extern void func_08859C40(void *, char *);

void func_088688C8(Unk08A62C5C *arg0, UnkObj_A *arg1) {
    char *temp_a1;
    char *temp_a1_2;
    char *temp_a1_3;

    temp_a1 = ((char *)arg1->unk50.unk8);
    if (temp_a1 != 0) {
        func_08859C40((&arg0->unk80000), temp_a1);
    }
    memset(&arg1->unk50, 0, sizeof(arg1->unk50));
    temp_a1_2 = ((char *)arg1->unk80.unk110[0]);
    if (temp_a1_2 != 0) {
        func_08859C40((&arg0->unk80000), temp_a1_2);
    }
    memset(&arg1->unk80, 0, sizeof(arg1->unk80));
    temp_a1_3 = ((char *)arg1->unk70.unk4);
    if (temp_a1_3 != 0) {
        func_08859C40((&arg0->unk80000), temp_a1_3);
    }
    memset(&arg1->unk70, 0, sizeof(arg1->unk70));
}

void func_08868968(Unk08A62C5C *arg0, UnkObj_A *arg1) {
    char *temp_a1;
    char *temp_a1_2;
    char *temp_a1_3;

    temp_a1 = ((char *)arg1->unk50.unk8);
    if (temp_a1 != 0) {
        func_08859C40((&arg0->unk80000), temp_a1);
        if (arg1->unk1E8 == 0) {
            func_08812264(D_089CBBE0, 0x29);
        }
    }
    temp_a1_2 = ((char *)arg1->unk80.unk110[0]);
    if (temp_a1_2 != 0) {
        func_08859C40((&arg0->unk80000), temp_a1_2);
    }
    temp_a1_3 = ((char *)arg1->unk70.unk4);
    if (temp_a1_3 != 0) {
        func_08859C40((&arg0->unk80000), temp_a1_3);
    }
}
