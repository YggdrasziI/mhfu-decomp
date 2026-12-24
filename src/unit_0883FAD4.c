/* unit_0883FAD4: 0x0883FAD4-0x0883FD44 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Owns the jump table jtbl_0893115C (0x0893115C, 0x2C bytes).
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern u8 func_088567B4(Unk089CC438 *);
extern void func_08896484(Unk089CBBEC *);
extern void func_0889645C(Unk089CBBEC *);
extern void func_08842EE8(Unk089CBBEC *);
extern void func_08818950(Unk089CBBEC *);
extern void func_08818C94(Unk089CBBEC *, s32);
extern void func_08818F74(Unk089CBBEC *);
extern void func_08816F24(Unk089CBBEC *);
extern void func_088172D8(Unk089CBBEC *);
extern void func_08818264(Unk089CBBEC *);
extern void func_0883B870(Unk089CBBEC *);
extern void func_088188A8(Unk089CBBEC *);
extern void func_088188B4(Unk089CBBEC *);
extern void func_088180CC(Unk089CBBEC *);
extern void func_08849848(Unk089CBBEC *);
extern void func_08849CAC(Unk089CBBEC *);
extern void func_0881908C(Unk089CBBEC *);
extern void func_08845A34(Unk089CBBEC *);
extern void func_08849478(Unk089CBBEC *);

void func_0883FAD4(Unk089CBBEC *arg0) {
    arg0->unk534 = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8(arg0);
    if (func_088567B4(D_089CC438) == 1) {
        if ((s32)((D_089CC438->unk6AF14 & 0x100) != 0) == 1) {
            if (arg0->unk52D != 0) {
                if (arg0->unk57C == 1 && arg0->unk57D == 4) {
                    func_08896484(arg0);
                }
            }
            func_0889645C(arg0);
        }
    } else if (arg0->unk604 != 0) {
        if ((s32)((D_089CC438->unk6AF14 & 0x100) != 0) == 0) {
            func_08842EE8(arg0);
        }
    } else if (arg0->unk52F != 0) {
        func_08818950(arg0);
    } else if (arg0->unk52D != 0) {
        switch (arg0->unk57C) {
        case 0:
            func_08818C94(arg0, 0);
            func_08818F74(arg0);
            break;
        case 1:
                switch (arg0->unk57D) {
                case 0: func_08816F24(arg0); break;
                case 1: func_088172D8(arg0); break;
                case 2: func_08818264(arg0); break;
                case 3: func_0883B870(arg0); break;
                case 4: func_08896484(arg0); break;
                case 6: func_088188A8(arg0); break;
                case 7: func_088188B4(arg0); break;
                case 8: func_088180CC(arg0); break;
                case 9: func_08849848(arg0); break;
                case 10: func_08849CAC(arg0); break;
                }
                break;
        }
        if (arg0->unk5E8 & 4) {
            func_0881908C(arg0);
        }
    } else {
        if ((s32)((arg0->unk530->unk614 & 2) != 0) == 0 && arg0->unk554 == 0) {
            func_08842EE8(arg0);
            func_08845A34(arg0);
        }
    }
    func_08849478(arg0);
}
