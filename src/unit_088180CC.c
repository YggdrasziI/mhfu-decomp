/* unit_088180CC: 0x088180CC-0x08818264 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_types_game_sub.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_088180CC: dispatch on the two state bytes at 0x57E / 0x57F. */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AD118;
extern char D_0893AFB4;

extern void func_08818C94(Unk089CBBEC *, s32);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F9A8(Unk089CBBEC *, Unk09CD0610 *, char *, s32, s32, s32);
extern void func_0881A30C(Unk089CBBEC *);
extern void func_08819E10(Unk089CBBEC *);
extern Unk089CC438_696FC *func_08857C38(Unk089CC438 *);
extern void func_08833290(Unk089CBBEC *, u16, u16, Unk089CC438_696FC *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_0882DCB0(Unk089CBBEC *, u16, u16, u16, u16, u8, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_088180CC(Unk089CBBEC *arg0) {
    Unk0882F580_1 box;

    switch (arg0->unk57E) {
    case 0:
        func_08818C94(arg0, 1);
        func_0882FA24(&box, (Unk09CD0610 *)&D_0893AFB4, 0, 0, 0);
        func_0882F9A8(arg0, (Unk09CD0610 *)&D_0893AFB4, 0, arg0->unk57F, 0xFF, 0);
        break;
    case 1:
        switch (arg0->unk57F) {
        case 0:
            func_0881A30C(arg0);
            break;
        case 1:
            func_08819E10(arg0);
            break;
        case 2:
            if (func_08857C38(D_089CC438) != 0) {
                func_08833290(arg0, 0x10, 2, func_08857C38(D_089CC438), 0);
            } else {
                func_08890E38(D_08A631A8, 0);
                func_08890DE8(D_08A631A8, 0xE, 0xE);
                func_0882DCB0(arg0, 0x10, 2, 0xE0, 0xBE, 0xFF, 0x1D5);
                func_0882DCB0(arg0, 0x10, 0xC0, 0xE0, 0x4D, 0xFF, 0x1D5);
                func_08891474(D_08A631A8, 0x22, 0x5C, func_0885151C(D_089CC438, D_089AD118));
            }
            break;
        }
        break;
    }
}
