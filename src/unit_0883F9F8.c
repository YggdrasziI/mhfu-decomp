/* unit_0883F9F8: 0x0883F9F8-0x0883FAD4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0883FDF4(Unk089CBBEC *);
extern void func_08840338(Unk089CBBEC *);
extern void func_088405E4(Unk089CBBEC *);
extern void func_08841100(Unk089CBBEC *);
extern void func_08841520(Unk089CBBEC *);
extern void func_08841908(Unk089CBBEC *);
extern void func_08842628(Unk089CBBEC *);
extern void func_088428EC(Unk089CBBEC *);
extern s32 func_088567B4(Unk089CC438 *);
extern void func_08890E08(Unk08A631A8 *, s8);

void func_0883F9F8(Unk089CBBEC *arg0) {
    u8 temp_a0;

    if ((func_088567B4(D_089CC438) & 0xFF) != 1) {
        arg0->unk534 = 9;
        func_08890E08(D_08A631A8, 0);
        func_08825DA8(arg0);
        func_0883FDF4(arg0);
        func_08841520(arg0);
        if (arg0->unk5DB == 0) {
            func_08840338(arg0);
            func_088405E4(arg0);
            func_08841100(arg0);
            func_08841908(arg0);
            func_08842628(arg0);
        } else {
            if ((arg0->unk57B == 0) && ((temp_a0 = arg0->unk530->unk1E8, (temp_a0 == 1)) || (temp_a0 == 5))) {
                func_088428EC(arg0);
            }
        }
    }
}
