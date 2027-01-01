/* unit_08868680: 0x08868680-0x08868778 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_models.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef struct { char b[8]; } E8;

extern int memset(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void func_08868678(Unk08A62C5C *, UnkObj_A *);

void func_08868680(Unk08A62C5C *arg0, Unk09A652A0 *arg1) {
    char *temp_a1;
    char *temp_a1_2;

    if ((arg1->unkF60.unk8) != 0) {
        if (*(u8 *)((E8 *)(&arg0->unk800A8))[(arg1->unk1E6 * 8) + 6].b == 1) {
            arg0->unk80228[0].unk10 = (s32) (arg0->unk80228[0].unk10 - 0x3800);
        }
        func_08859C40(&arg0->unk80000, ((char *)arg1->unkF60.unk8));
    }
    memset(&arg1->unkF60, 0, sizeof(arg1->unkF60));
    temp_a1 = ((char *)arg1->unkF80.unk110[0]);
    if (temp_a1 != 0) {
        func_08859C40(&arg0->unk80000, temp_a1);
    }
    memset(&arg1->unkF80, 0, sizeof(arg1->unkF80));
    temp_a1_2 = ((char *)arg1->unk10C0.unk4);
    if (temp_a1_2 != 0) {
        func_08859C40(&arg0->unk80000, temp_a1_2);
    }
    memset(&arg1->unk10C0, 0, sizeof(arg1->unk10C0));
    func_08868678(arg0, (UnkObj_A *)arg1);
}
