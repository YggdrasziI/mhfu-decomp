/* unit_08821BD4: 0x08821BD4-0x08821CA8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk08A62C54 *D_08A62C54;

extern u16 func_0885DF38(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885CCD0(Unk08A62C54 *, u16);
extern u8 func_0885CE00(Unk08A62C54 *, u8);
extern u8 func_0885CE1C(Unk08A62C54 *, u8);
extern u8 func_0885CDB8(Unk08A62C54 *, Unk089CC438_4C0 *);
extern void func_088DAAA0(Unk088CE05C *);
extern u8 func_088DAB94(Unk088CE05C *, s16);

void func_08821BD4(Unk088CE05C *arg0, Unk089CC438_4C0 *arg1) {
    arg0->unk4E8.unk0 = arg1->unk0;
    arg0->unk4E8.unk1 = arg1->unk1;
    arg0->unk4E8.unk2 = arg1->unk2;
    arg0->unk4E8.unk4 = arg1->unk4;
    arg0->unk4E8.unk6 = arg1->unk6;
    arg0->unk534 = func_0885DF38(D_08A62C54, &arg0->unk4E8);
    arg0->unk1E8 = func_0885CCD0(D_08A62C54, arg0->unk534);
    arg0->unk5F3 = func_0885CE00(D_08A62C54, arg0->unk1E8);
    arg0->unk5F4 = func_0885CE1C(D_08A62C54, arg0->unk1E8);
    arg0->unk5F5 = func_0885CDB8(D_08A62C54, &arg0->unk4E8);
    func_088DAAA0(arg0);
    arg0->unk5F2 = func_088DAB94(arg0, arg0->unk60C);
}
