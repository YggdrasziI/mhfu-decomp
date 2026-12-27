/* unit_08896484: 0x08896484-0x088965D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A44C5C *D_09A44C5C;
extern u16 D_089B54E8;
extern u16 D_089B5614;
extern Unk08A631A8 *D_08A631A8;
extern char D_089B167C[];

extern char *func_09A63198(Unk09A44C5C *, u16);
extern void func_08896D24(Unk089CBBEC *, Unk0882F580_1 *, char *, s8, u8, u8, s32);
extern u8 func_08896C2C(Unk089CBBEC *, u8, u8);
extern char *func_08896C58(Unk089CBBEC *, u8, u8);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_088965D8(Unk089CBBEC *, s32);

void func_08896484(Unk089CBBEC *arg0) {
    Unk0882F580_1 lay;
    s16 y;
    s8 color;
    u8 idx;
    s32 i;
    char *str;

    switch (arg0->unk10FC) {
    case 0:
    func_08896D24(arg0, &lay, func_09A63198(D_09A44C5C, D_089B54E8),
                  (s8) *(u8 *)&arg0->unk1107, *(u8 *)&arg0->unk1108, arg0->unk1109, 0);
    y = lay.unkE;
    i = 0;
    idx = *(u8 *)&arg0->unk1108 * 8;
    do {
        if (func_08896C2C(arg0, arg0->unk1111, idx) == 1) {
            color = 0;
            str = func_08896C58(arg0, arg0->unk1111, idx);
        } else {
            color = 10;
            str = func_09A63198(D_09A44C5C, D_089B5614);
        }
        func_088915B0(D_08A631A8, lay.unkC, y, color, D_089B167C, str);
        idx++;
        if (idx >= arg0->unk1114) {
            break;
        }
        i++;
        y += lay.unk10;
    } while (i < 8);
        break;
    case 1:
        func_088965D8(arg0, 1);
        break;
    }
}
