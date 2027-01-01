/* unit_08896EB8: 0x08896EB8-0x088971A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern const u16 D_089B1694;
extern const u16 D_089B1696;
extern const u16 D_089B1698;
extern const u16 D_089B169A;
extern const u8 D_089B169C;
extern const u8 D_089B169D;
extern const u8 D_089B169E;
extern const u8 D_089B169F;
extern const u16 D_089B16A0;
extern const u16 D_089B16A2;
extern const u16 D_089B16A4;
extern const u16 D_089B16A6;
extern const u32 D_089B16A8;
extern const u32 D_089B16AC;
extern const u16 D_089B16B0;
extern const u16 D_089B16B2;
extern const u16 D_089B16B4;
extern const u16 D_089B16B6;
extern const u16 D_089B16B8;
extern const u16 D_089B16BA;
extern char D_089B16BC[];
extern char D_089B167C[];
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AD0BA;

extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_08832F20(Unk089CBBEC *, s16, s16, s32, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08892004(Unk08A631A8 *, char *, ...);

void func_08896EB8(Unk089CBBEC *arg0, Unk0882F580_1 *lay, char *str, s32 arg3,
                   s32 arg4, s32 arg5) {
    Unk0882F580_1 local;

    if (lay == 0) {
        lay = &local;
    }
    lay->unk0 = D_089B1694;
    lay->unk2 = D_089B1696;
    lay->unk4 = D_089B1698;
    lay->unk6 = D_089B169A;
    lay->unk8 = D_089B169C;
    lay->unk9 = D_089B169D;
    lay->unkA = D_089B169E;
    lay->unkB = D_089B169F;
    lay->unkC = D_089B16A0;
    lay->unkE = D_089B16A2;
    lay->unk10 = D_089B16A4;
    lay->unk12 = D_089B16A6;
    lay->unk14 = (void *)D_089B16A8;
    lay->unk18 = D_089B16AC;
    lay->unk1C = D_089B16B0;
    lay->unk1E = D_089B16B2;
    lay->unk20 = D_089B16B4;
    lay->unk22 = D_089B16B6;
    lay->unk24 = D_089B16B8;
    lay->unk26 = D_089B16BA;
    func_0882F580(arg0, lay, D_089B16BC, -1, 0xFF, 0);
    lay->unk24 = lay->unk0 + ((lay->unk4 - func_08890E48(D_08A631A8, str) * 7) >> 1);
    func_088915B0(D_08A631A8, lay->unk24, lay->unk26 - 8, 5, D_089B167C, str);
    func_0882D6F0(arg0, lay->unk0 + 8, lay->unkE + lay->unk9 + lay->unk10 * 7, lay->unk4 - 16,
                  1, 0x80, 0x80, 0x80);
    func_08832F20(arg0, lay->unk0 + (lay->unk4 >> 1), lay->unkE + lay->unk10 * 8 + 2, arg3,
                  arg4, 0);
    if (arg5 == 0) {
        func_0882A9DC(arg0, lay->unkC + 0x108, lay->unkE + lay->unk10 * 8, 0x32);
        func_08890DFC(D_08A631A8, lay->unkC + 0x118, lay->unkE + lay->unk10 * 8 + 2);
        func_08892004(D_08A631A8, func_0885151C(D_089CC438, D_089AD0BA));
    }
}
