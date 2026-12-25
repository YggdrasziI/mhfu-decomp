/* unit_09AB4B68: 0x09AB4B68-0x09AB666C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB4B68_game_task.
 */
#include "unk_objects.h"

/* func_09AB4B68_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09AB6670_game_task(Unk09AC46B0 *self);
extern void func_09AB6678_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB7130_game_task(Unk09AC46B0 *self);
extern u8 *func_09AB7390_game_task(char *self);
extern void func_09AB73D0_game_task(char *self, u8 *p);
extern u8 *func_09ABAA90_game_task(char *self);
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC4418_game_task(Unk09AC46B0 *self);
extern void func_09AC89F0_game_task(Unk09AC46B0 *self, s32 a, s32 b, s32 c);
extern void func_09AC8A78_game_task(UnkObj_A *self);
extern u8 *func_09AB6688_game_task(char *self, u8 *p);
extern u8 *func_09AB7410_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB7420_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB7520_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB89E0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8B88_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8D48_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABA118_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABA240_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABA340_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABA3B0_game_task(char *self, u8 *p);
extern u8 *func_09ABA758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABA788_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABA7F8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABA9F8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABAA38_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABAF40_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB088_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB228_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB328_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB448_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB570_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB688_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB6B8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB7B8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABB908_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABBA10_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABBB90_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABBC90_game_task(char *self, u8 *p);
extern u8 *func_09ABC3D0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABC500_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABC758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABC8B8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABCB10_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABCB30_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABCB40_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABCD90_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABCF08_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD008_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD108_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD208_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD218_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD380_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD530_game_task(char *self, u8 *p);
extern u8 *func_09ABD678_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD6C0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABD718_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABDAD8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABE938_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABEC10_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABED10_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABEE68_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF008_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF040_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF2B0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF3D0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF558_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF6C0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF7B0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF7C0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF7D0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF8D0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABF9D0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABFBF0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABFD90_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABFDB0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABFF18_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09ABFFB0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC00B0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC01D0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC02D8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC0468_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC06C8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC0930_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC0A70_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC0CC8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC0F00_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1058_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1170_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1180_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC11E0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC12F8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1328_game_task(char *self, u8 *p);
extern u8 *func_09AC1358_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1388_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC13D8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1428_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1478_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1578_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1908_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1A20_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1BC0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1D88_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1DC0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC1EC0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2020_game_task(char *self, u8 *p);
extern u8 *func_09AC2078_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC21C0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2310_game_task(char *self, u8 *p);
extern u8 *func_09AC2740_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2858_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2880_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2A78_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2B80_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2CD0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2CE8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2D40_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2EA8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2FC0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC2FE8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3060_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC30F8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3110_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3118_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3120_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3450_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC35A0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3698_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3870_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3A08_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3BA8_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3CD0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC3EE0_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC4178_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC4428_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AC4560_game_task(Unk09AC46B0 *self, u8 *p);

void func_09AB4B68_game_task(Unk09AC46B0 *self) {
    s32 cont;
    u8 *p;
    s32 i;
    s32 a1;
    s32 a2;
    u8 st;

    cont = 1;
    i = 0;
    st = self->unk298;
    if (st == 5) {
        return;
    }
    if (st == 6) {
        return;
    }
    self->unk523 = 0;
    func_09AC8A78_game_task((UnkObj_A *)self);
    if ((p = func_09AB7130_game_task(self)) == 0) {
        p = func_09AB7390_game_task((char *)self);
    }
    for (;;) {
        if (++i >= 1000) {
            break;
        }
        if (p == 0) {
            func_09ABAEF0_game_task((UnkObj_A *)self);
            return;
        }
        switch (*p) {
        case 0x1:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA118_game_task(self, p + 1);
            break;
        case 0x2:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA240_game_task(self, p + 1);
            break;
        case 0x3:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABCD90_game_task(self, p + 1);
            break;
        case 4:
            func_09AB6678_game_task(self, p);
            self->unk500 = 0;
            p = func_09ABAA90_game_task((char *)self);
            break;
        case 5:
            a1 = p[1];
            a2 = p[2];
            self->unk4B8 = p[3];
            p += 4;
            if (self->unk6DB != 0) {
                func_09AC89F0_game_task((Unk09AC46B0 *)(char *)self, a1, a2, 1);
            }
            func_09AB73D0_game_task((char *)self, p);
            cont = 0;
            func_09AB6670_game_task(self);
            break;
        case 0x6:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AB8D48_game_task(self, p + 1);
            break;
        case 0x7:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AB7410_game_task(self, p + 1);
            break;
        case 0x8:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABCF08_game_task(self, p + 1);
            break;
        case 0x1F:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD008_game_task(self, p + 1);
            break;
        case 0x9:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD108_game_task(self, p + 1);
            break;
        case 0xA:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD208_game_task(self, p + 1);
            break;
        case 0xB:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AB7520_game_task(self, p + 1);
            break;
        case 0xC:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD218_game_task((Unk09AC46B0 *)(char *)self, p + 1);
            break;
        case 0xD:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABC758_game_task((Unk09AC46B0 *)(char *)self, p + 1);
            break;
        case 0xE:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD380_game_task(self, p + 1);
            break;
        case 0xF:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD530_game_task((char *)self, p + 1);
            break;
        case 0x10:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABC8B8_game_task(self, p + 1);
            break;
        case 0x11:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2CE8_game_task(self, p + 1);
            break;
        case 0x12:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA340_game_task(self, p + 1);
            break;
        case 0x13:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA758_game_task(self, p + 1);
            break;
        case 0x14:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABE938_game_task(self, p + 1);
            break;
        case 0x15:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABC500_game_task(self, p + 1);
            break;
        case 0x16:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD678_game_task(self, p + 1);
            break;
        case 0x17:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD6C0_game_task(self, p + 1);
            break;
        case 0x18:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABD718_game_task(self, p + 1);
            break;
        case 0x19:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABCB10_game_task(self, p + 1);
            break;
        case 0x1A:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABDAD8_game_task(self, p + 1);
            break;
        case 0x1B:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABEC10_game_task(self, p + 1);
            break;
        case 0x1C:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABED10_game_task(self, p + 1);
            break;
        case 0x1D:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABEE68_game_task(self, p + 1);
            break;
        case 0x1E:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF008_game_task(self, p + 1);
            break;
        case 0x20:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF040_game_task(self, p + 1);
            break;
        case 0x21:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF2B0_game_task(self, p + 1);
            break;
        case 0x22:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF3D0_game_task(self, p + 1);
            break;
        case 0x36:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF558_game_task(self, p + 1);
            break;
        case 0x24:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF6C0_game_task(self, p + 1);
            break;
        case 0x25:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF7B0_game_task(self, p + 1);
            break;
        case 0x26:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF7C0_game_task(self, p + 1);
            break;
        case 0x27:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB088_game_task(self, p + 1);
            break;
        case 0x28:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABBA10_game_task(self, p + 1);
            break;
        case 0x29:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF7D0_game_task(self, p + 1);
            break;
        case 0x2A:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF8D0_game_task(self, p + 1);
            break;
        case 0x2B:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABF9D0_game_task((Unk09AC46B0 *)(char *)self, p + 1);
            break;
        case 0x2C:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABAF40_game_task(self, p + 1);
            break;
        case 0x70:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABFBF0_game_task(self, p + 1);
            break;
        case 0x2D:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABFD90_game_task(self, p + 1);
            break;
        case 0x2E:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB688_game_task(self, p + 1);
            break;
        case 0x2F:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABFDB0_game_task(self, p + 1);
            break;
        case 0x30:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABFF18_game_task(self, p + 1);
            break;
        case 0x31:
            func_09AB6678_game_task(self, p);
            p = func_09ABCB30_game_task(self, p + 1);
            break;
        case 0x32:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABFFB0_game_task(self, p + 1);
            break;
        case 0x33:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC00B0_game_task(self, p + 1);
            break;
        case 0x34:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB570_game_task(self, p + 1);
            break;
        case 0x35:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC01D0_game_task(self, p + 1);
            break;
        case 0x38:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC02D8_game_task(self, p + 1);
            break;
        case 0x39:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AB7420_game_task(self, p + 1);
            break;
        case 0x3A:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB228_game_task(self, p + 1);
            break;
        case 0x3B:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB6B8_game_task(self, p + 1);
            break;
        case 0x3C:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABC3D0_game_task(self, p + 1);
            break;
        case 0x3D:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC0468_game_task(self, p + 1);
            break;
        case 0x3E:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC06C8_game_task(self, p + 1);
            break;
        case 0x3F:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABBC90_game_task((char *)self, p + 1);
            break;
        case 0x40:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA788_game_task(self, p + 1);
            break;
        case 0x41:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC0930_game_task(self, p + 1);
            break;
        case 0x42:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABCB40_game_task(self, p + 1);
            break;
        case 0x69:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC0A70_game_task(self, p + 1);
            break;
        case 0x43:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB328_game_task(self, p + 1);
            break;
        case 0x44:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB448_game_task(self, p + 1);
            break;
        case 0x45:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC0CC8_game_task(self, p + 1);
            break;
        case 0x46:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC0F00_game_task(self, p + 1);
            break;
        case 0x47:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1058_game_task(self, p + 1);
            break;
        case 0x48:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1170_game_task(self, p + 1);
            break;
        case 0x49:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1180_game_task(self, p + 1);
            break;
        case 0x4A:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC11E0_game_task(self, p + 1);
            break;
        case 0x4B:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC12F8_game_task(self, p + 1);
            break;
        case 0x4C:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1328_game_task((char *)self, p + 1);
            break;
        case 0x4D:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1358_game_task(self, p + 1);
            break;
        case 0x4E:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1388_game_task(self, p + 1);
            break;
        case 0x4F:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC13D8_game_task(self, p + 1);
            break;
        case 0x50:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1428_game_task(self, p + 1);
            break;
        case 0x51:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1478_game_task(self, p + 1);
            break;
        case 0x52:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1578_game_task(self, p + 1);
            break;
        case 0x53:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA3B0_game_task((char *)self, p + 1);
            break;
        case 0x54:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB7B8_game_task(self, p + 1);
            break;
        case 0x55:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1908_game_task(self, p + 1);
            break;
        case 0x56:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1A20_game_task(self, p + 1);
            break;
        case 0x57:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1BC0_game_task(self, p + 1);
            break;
        case 0x58:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1D88_game_task(self, p + 1);
            break;
        case 0x59:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1DC0_game_task(self, p + 1);
            break;
        case 0x5A:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC1EC0_game_task(self, p + 1);
            break;
        case 0x5B:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2020_game_task((char *)self, p + 1);
            break;
        case 0x5C:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2078_game_task(self, p + 1);
            break;
        case 0x5D:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC21C0_game_task(self, p + 1);
            break;
        case 0x5E:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABBB90_game_task(self, p + 1);
            break;
        case 0x5F:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2310_game_task((char *)self, p + 1);
            break;
        case 0x60:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2740_game_task(self, p + 1);
            break;
        case 0x61:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2858_game_task(self, p + 1);
            break;
        case 0x62:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2880_game_task(self, p + 1);
            break;
        case 0x63:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2A78_game_task(self, p + 1);
            break;
        case 0x64:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2B80_game_task(self, p + 1);
            break;
        case 0x65:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2CD0_game_task(self, p + 1);
            break;
        case 0x66:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2D40_game_task(self, p + 1);
            break;
        case 0x67:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2EA8_game_task(self, p + 1);
            break;
        case 0x68:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2FC0_game_task(self, p + 1);
            break;
        case 0x80:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AB89E0_game_task(self, p + 1);
            break;
        case 0x85:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AB8B88_game_task(self, p + 1);
            break;
        case 0x81:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA9F8_game_task(self, p + 1);
            break;
        case 0x82:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABAA38_game_task(self, p + 1);
            break;
        case 0x83:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABA7F8_game_task(self, p + 1);
            break;
        case 0x84:
        case 0x7B:
            func_09AB6678_game_task(self, p);
            func_09AC4418_game_task(self);
            p++;
            break;
        case 0x86:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC4560_game_task(self, p + 1);
            break;
        case 0x87:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC4428_game_task(self, p + 1);
            break;
        case 0xFF:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AB6688_game_task((char *)self, p + 1);
            break;
        case 0x90:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC2FE8_game_task(self, p + 1);
            break;
        case 0x91:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3060_game_task(self, p + 1);
            break;
        case 0x99:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC30F8_game_task(self, p + 1);
            break;
        case 0x92:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3110_game_task(self, p + 1);
            func_09AB6670_game_task(self);
            break;
        case 0x93:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3118_game_task(self, p + 1);
            break;
        case 0x94:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3120_game_task(self, p + 1);
            break;
        case 0x71:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09ABB908_game_task(self, p + 1);
            break;
        case 0x75:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3A08_game_task(self, p + 1);
            break;
        case 0x76:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3870_game_task(self, p + 1);
            break;
        case 0x77:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3BA8_game_task(self, p + 1);
            break;
        case 0x78:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3EE0_game_task(self, p + 1);
            break;
        case 0x79:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3698_game_task((Unk09AC46B0 *)(char *)self, p + 1);
            break;
        case 0x7A:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3CD0_game_task(self, p + 1);
            break;
        case 0x7C:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC3450_game_task(self, p + 1);
            break;
        case 0x7D:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC35A0_game_task(self, p + 1);
            break;
        case 0x7E:
            func_09AB6678_game_task(self, p);
            func_09AB6678_game_task(self, p + 1);
            p = func_09AC4178_game_task(self, p + 1);
            break;
        default:
            func_09ABAEF0_game_task((UnkObj_A *)self);
            cont = 0;
            break;
        }
        if (cont == 0) {
            break;
        }
    }
}
