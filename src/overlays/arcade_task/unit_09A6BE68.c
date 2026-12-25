/* unit_09A6BE68: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BE68_arcade_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 x;
    s16 y;
} Pos;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC588[];
extern u16 D_089AC9FE;
extern char D_09A6E950_arcade_task[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08819CF8(Unk089CBBEC *, u8);
extern void func_088197A0(Unk089CBBEC *, s32, s32, s32, s32);
extern void func_09A6C770_arcade_task(char *, s16, s16);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A6BE68_arcade_task(char *self) {
    Unk089CBBEC *g;
    s32 flags;
    s32 sel;

    g = D_089CBBEC;
    ((char *)g)[0x534] = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8((Unk089CBBEC *)g);
    {
        Pos pos[6] = {
            { 0xF8, 0xA8 }, { 0x50, 0x20 }, { 0x190, 0xF0 },
            { 0x1A0, 0xF0 }, { 0x140, 0xF0 }, { 0x1B8, 0xF0 },
        };

        sel = (u8)((char *)D_089CBBEC)[0x586];
        flags = 0x12;
        if (!(D_089CBBEC->unk528 & 0x10)) {
            func_08819CF8(D_089CBBEC, 2);
        } else {
            flags |= 0x20;
            sel = 0;
        }
        func_088197A0(D_089CBBEC, sel, 0x8000C040, flags, 0);
        func_09A6C770_arcade_task(self, D_089CBBEC->unk5FE, *(s16 *)&D_089CBBEC->unk5FC);
        if (*(s8 *)(self + 0x99) == 0) {
            if (D_089CBBEC->unk5DA == 0) {
                func_0882A9DC(D_089CBBEC, pos[2].x, pos[2].y, 0x35);
                func_088915B0(D_08A631A8, pos[3].x, pos[3].y, 0, func_0885151C(D_089CC438, D_089AC9FE));
            }
        } else if (*(s8 *)(self + 0x99) == 1) {
            if ((D_089CBBEC->unk580 & 0x1F) < 0x14) {
                func_0882A9DC(D_089CBBEC, pos[5].x, pos[5].y, 0x33);
            }
        } else {
            func_088920A8(D_08A631A8, pos[4].x, pos[4].y, D_09A6E950_arcade_task,
                          func_0885151C(D_089CC438, D_089AC588[D_089CBBEC->unk537]));
        }
    }
}
