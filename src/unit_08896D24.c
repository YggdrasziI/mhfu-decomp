/* unit_08896D24: 0x08896D24-0x08896EB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Fills a box (local one when none is given), centres a text in it, draws
 * it, then prints the string of D_089AD0B8 under it.
 */
#include "unk_types_boot.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AD0B8;
extern Unk09CD0610 D_089B1680;
extern char D_089B167C[];

extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_0882FB38(Unk089CBBEC *, Unk0882F580_1 *, u16, u16, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);

void func_08896D24(Unk089CBBEC *arg0, Unk0882F580_1 *box, char *text, s8 color, u8 arg4, u8 arg5, s32 arg6) {
    Unk0882F580_1 local;
    s32 w;

    if (box == 0) {
        box = &local;
    }
    func_0882FA24(box, &D_089B1680, (char *)1, 0, 0);
    if (arg6 != 0) {
        box->unkB = 2;
    }
    w = func_08890E48(D_08A631A8, text) * 7;
    box->unk24 = box->unk0 + ((box->unk4 - w) >> 1);
    func_0882F580(arg0, box, text, color, 0xFF, 0);
    if (arg5 > 1) {
        func_0882FB38(arg0, box, arg4, arg5, 0, 0);
    }
    func_0882A9DC(arg0, box->unkC + 0x108, (u16)box->unkE + (u16)box->unk10 * 8 - 1, 0x33);
    func_088915B0(D_08A631A8, box->unkC + 0x118, (u16)box->unkE + (u16)box->unk10 * 8 + 1, 0, D_089B167C,
                  func_0885151C(D_089CC438, D_089AD0B8));
}
