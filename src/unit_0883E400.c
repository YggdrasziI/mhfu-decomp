/* unit_0883E400: 0x0883E400-0x0883E4B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. Its
 * initialised array (0x0893B474-0x0893B480, in .data) is linked from this
 * unit.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char D_0893B480;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;

extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_0883E400(Unk089CBBEC *arg0) {
    u16 pos[6] = {0x168, 0, 0x70, 0x18, 0x194, 6};

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA0(D_089CBBEC, pos[0], pos[1], pos[2], pos[3], 0xFF);
    func_08891474(D_08A631A8, (s16) pos[4], (s16) pos[5], &D_0893B480, D_089CC438->unk4A0.unk69250);
}