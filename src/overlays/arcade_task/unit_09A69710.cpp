/* unit_09A69710: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69710_arcade_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_task.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Information panel of one entry of the list at +0xD0 (count at +0xD4). */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089ACC04[];
extern u16 D_089B7E9E;
extern u16 D_089B7EA0;
extern u16 D_089B80C2[];
extern u16 D_089B81C8[];
extern char D_09A6E8B0_arcade_task[];
extern char D_09A6E8B8_arcade_task[];

extern void func_08832B98(Unk089CBBEC *, s32);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_0884FC74(Unk089CC438 *, u8);
extern void func_0882FDA4(Unk089CBBEC *, u16, u16, u8);
extern s32 func_08857058(Unk089CC438 *, s32, s32);
extern void func_08831418(Unk089CBBEC *, s32, s32, u16, u16, u8 *);
}

static inline void draw_icon(s32 kind, s32 size, s32 x, s32 y, u8 *col) {
    func_08831418(D_089CBBEC, kind, size, x, y, col);
}

void Unk089BAD98::func_09A69710_arcade_task(s8 arg1) {
    Unk09A87D08_r *rec;
    Unk089BAD98_DF80 *mon;
    s32 i;
    s32 x;
    u8 *col;
    u8 k;

    func_08832B98(D_089CBBEC, 1);
    func_0882AF70(D_089CBBEC, 0x102, 8, 0xD4, 0xB8, 0xB0);
    func_08832B98(D_089CBBEC, 0);
    if (this->unkD4 > 1) {
        func_0882E6F0(D_089CBBEC, 0x144, 0x10, 0x44, 0xF0);
    }
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08891474(D_08A631A8, 0x158, 0x10, D_09A6E8B0_arcade_task, arg1 + 1, this->unkD4);
    func_08827918(D_089CBBEC, 0x16C, 0x20, func_09A6DFE0_arcade_task(this->unkD0[arg1], 0), 0xE, 0x10);
    rec = func_09A6DE38_arcade_task(this->unkD0[arg1]);
    func_08891474(D_08A631A8, 0x12C, 0x30, D_09A6E8B8_arcade_task,
                  func_09A6E348_arcade_task(D_089B7E9E),
                  func_0885151C(D_089CC438, D_089ACC04[rec->unk1C]));
    k = *(u8 *)&func_09A6DE38_arcade_task(this->unkD0[arg1])->unk24;
    func_0882FDA4(D_089CBBEC, 0x140, 0x42, func_0884FC74(D_089CC438, k));
    mon = func_09A6DF80_arcade_task(this->unkD0[arg1]);
    {
        u8 on[4] = { 0x00, 0xFF, 0x00, 0xFF };
        u8 off[4] = { 0xFF, 0xFF, 0xFF, 0xFF };

        for (i = 0, x = 0x13C; i < 5; i++, x += 0x14) {
            col = func_08857058(D_089CC438, this->unkD0[arg1], i) ? on : off;
            draw_icon(mon->unk2.unk1, (s16)mon->unk2.unk2, x, 0x88, col);
            mon++;
        }
    }
    func_08891474(D_08A631A8, 0x12C, 0x9C, D_09A6E8B8_arcade_task,
                  func_09A6E348_arcade_task(D_089B7EA0),
                  func_09A6E348_arcade_task(D_089B80C2[rec->unk1A]));
    func_08827918(D_089CBBEC, 0x16C, 0xAC,
                  func_09A6E348_arcade_task(D_089B81C8[func_09A6DE38_arcade_task(this->unkD0[arg1])->unk1D]),
                  0xE, 0x10);
}
