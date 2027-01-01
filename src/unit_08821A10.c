/* unit_08821A10: 0x08821A10-0x08821ADC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern u8 func_08821B58(Unk089CBBEC *, Unk089CC438_4C0 *, Unk089CC438_4C0 *);
extern void func_08821CA8(Unk089CBBEC *, Unk088CE05C *);
extern void func_088D897C(Unk088CE05C *);
extern void func_088DAAA0(Unk088CE05C *);
extern u8 func_088DAB94(Unk088CE05C *, s16);

void func_08821A10(Unk089CBBEC *arg0, Unk088CE05C *arg1, Unk089CC438_4C0 *arg2) {
    Unk089CC438_4C0 *dst;
    Unk089CC438_4C0 *src;

    if ((u8)func_08821B58(arg0, &arg1->unk4E8, arg2) != 0) {
        return;
    }
    dst = &arg1->unk4E8;
    src = arg2;
    dst->unk0 = src->unk0;
    dst->unk1 = src->unk1;
    dst->unk2 = src->unk2;
    dst->unk4 = src->unk4;
    dst->unk6 = src->unk6;
    if (arg0->unk11BE.unk1 != src->unk1) {
        func_08821CA8(arg0, arg1);
    }
    func_088D897C(arg1);
    func_088DAAA0(arg1);
    arg1->unk5F2 = func_088DAB94(arg1, arg1->unk60C);
    arg0->unk1206 = 1;
}
