/* unit_088AD1EC: 0x088AD1EC-0x088AD2FC (ULES01213)
 *
 * Bounds (hypothesis): one function between code already in units.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern int memset(void *, s32, unsigned int);
extern void func_088AD134(Unk088AD1EC_0 *);

/* memset's size parameter is unsigned (size_t): with s32, the last call loads $a0
 * before $a2. */
void func_088AD1EC(Unk088AD1EC_0 *arg0) {
    if (arg0->unk0 > 0 && arg0->unk4 != 0 && arg0->unk8 > 0 && arg0->unkC != 0 && arg0->unk10 >= 2 && arg0->unk14 < 2) {
        func_088AD134(arg0);
        memset(arg0->unkC, 0, arg0->unk10 * sizeof(Unk088AD1EC_0_C));
        arg0->unk18 = &arg0->unkC[0];
        arg0->unk1C = &arg0->unkC[1];
        arg0->unk18->unk0 = arg0->unk0;
        arg0->unk18->unk4 = arg0->unk4 - arg0->unk0;
        arg0->unk18->unk8 = arg0->unk1C;
        arg0->unk1C->unk0 = arg0->unk0;
        arg0->unk1C->unk4 = arg0->unk4 + arg0->unk8;
        arg0->unk1C->unk8 = 0;
        memset(arg0->unk4, 0, arg0->unk8);
        arg0->unk20 = 0;
        arg0->unk24 = 0;
    }
}
