/* unit_08821ADC: 0x08821ADC-0x08821B58 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_equip.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern void func_088D897C(Unk088CE05C *);

void func_08821ADC(Unk089CBBEC *arg0, Unk088CE05C *arg1, Unk089CC438_4C0 *arg2) {
    Unk089CC438_4C0 *e = &arg1->unk4F4[arg2->unk1];

    e->unk0 = arg2->unk0;
    e->unk1 = arg2->unk1;
    e->unk2 = arg2->unk2;
    e->unk4 = arg2->unk4;
    e->unk6 = arg2->unk6;
    func_088D897C(arg1);
    arg0->unk1206 = 1;
}
