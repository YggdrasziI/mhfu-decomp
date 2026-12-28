/* unit_08899954: 0x08899954-0x08899B94 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"
#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern int memcpy(void *, void *, s32);
extern int memset(void *, s32, s32);
extern void func_0889A290(Unk088B7078_4);
extern void func_0889AEB0(Unk088B7078_4);
extern void func_0889AEF4(Unk088B7078_4);
extern void func_0889AF48(Unk088B7078_4);
extern void func_0889AFAC(Unk088B7078_4);
extern void func_0889B160(Unk088B7078_4);
extern void func_0889B1A4(Unk088B7078_4);
extern void func_0889BE7C(Unk088B7078_4);
extern void func_0889BEC0(Unk088B7078_4);
extern void func_0889BF08(Unk088B7078_4);
extern void func_0889BFA0(Unk088B7078_4);
extern void func_0889C0D4(Unk088B7078_4);
extern void func_0889C144(Unk088B7078_4);
extern void func_0889C1AC(Unk088B7078_4);
extern void func_0889C214(Unk088B7078_4);
extern void func_0889C2F0(Unk088B7078_4);
extern void func_0889C48C(Unk088B7078_4);
extern void func_0889C4D0(Unk088B7078_4);
extern int func_088B0B14(char *);
extern void func_088B0C3C(unsigned short, Unk088B7078_Fn, void *);
extern int func_088B0D58(Unk088B7078_Fn, void *);

void func_08899954(Unk09A0B544 *arg0, Unk089CC438 *arg1, char *arg2, s32 arg3) {
    arg0->unk12D6 = 0U;
    memset((char *)&arg0->unk20, 0, 0xBC);
    if (arg1 != 0) {
        memcpy((char *)&arg0->unk20, (char *)arg1, 0x12);
    }
    arg0->unk20.unk12 = 0x12;
    arg0->unk20.unkB6 = (u8) arg0->unk12D6;
    arg0->unk20.unkB7 = (u8) arg0->unk12D5;
    arg0->unk20.unkB8 = 0;
    if (arg3 != 0) {
        memcpy((char *)arg0->unk20.unk18, arg2, arg3);
        arg0->unk20.unkB8 = 0xA0;
    }
    arg0->unk12D4 = 0;
    func_088B0B14((char *)&arg0->unk20);
    arg0->unkEE3 = 0;
    memset((char *)&arg0->unk57C, 0, 0x320);
    func_088B0C3C(1, func_0889AEB0, arg0);
    func_088B0C3C(3, func_0889AEF4, arg0);
    func_088B0C3C(5, func_0889AF48, arg0);
    func_088B0C3C(6, func_0889AFAC, arg0);
    func_088B0C3C(8, func_0889B160, arg0);
    func_088B0C3C(9, func_0889B1A4, arg0);
    func_088B0C3C(0xA, func_0889BE7C, arg0);
    func_088B0C3C(0xB, func_0889BEC0, arg0);
    func_088B0C3C(0xC, func_0889BF08, arg0);
    func_088B0C3C(0xD, func_0889BFA0, arg0);
    func_088B0C3C(0xE, func_0889C0D4, arg0);
    func_088B0C3C(0xF, func_0889C144, arg0);
    func_088B0C3C(0x10, func_0889C1AC, arg0);
    func_088B0C3C(0x11, func_0889C214, arg0);
    func_088B0C3C(0x12, func_0889C2F0, arg0);
    func_088B0C3C(0x14, func_0889C48C, arg0);
    func_088B0C3C(0x13, func_0889C4D0, arg0);
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 8);
    func_088B0D58(func_0889A290, arg0);
    arg0->unk146C = 0;
    arg0->unk12C4 = 0;
}
