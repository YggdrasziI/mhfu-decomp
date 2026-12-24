/* unit_088AB1CC: 0x088AB1CC-0x088AB35C (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between unit_088AB1A0 and unit_088AB35C.
 *
 * C++: the flag test keeps its `sltu` (bool).
 *
 * Per-frame step of the session object started by func_088AB068 (mode in
 * unk7, started flag in unk170), and its restart.
 */
#include "unk_parts.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;

void func_088A72F8(void);
s32 func_088A7300(void);
void func_088A7308(void);
void func_088A733C(void);
void func_088A7368(void);
void func_088A7370(void);
s32 func_088A7378(void);

void func_088AB1CC(Unk09A1DAEC *lobby) {
    if ((bool) (D_08A631A0->unkF7A57C & 1) != 0) {
        if (lobby->unk174 != 0) {
            switch (lobby->unk7) {
            case 0:
                if (lobby->unk170 == 0) {
                    if (func_088A7300() != 0) {
                        lobby->unk7 = 1;
                    }
                    if (lobby->unk175 == 0) {
                        func_088A7308();
                    } else {
                        func_088A733C();
                    }
                    if (func_088A7378() != 0) {
                        lobby->unk170 = 1;
                        func_088A7370();
                        lobby->unk7 = 1;
                    }
                }
                break;
            case 1:
                if (lobby->unk170 == 0) {
                    func_088A72F8();
                    if (lobby->unk175 == 0) {
                        func_088A7308();
                    } else {
                        func_088A733C();
                    }
                    if (func_088A7378() != 0) {
                        lobby->unk170 = 1;
                        func_088A7370();
                    }
                }
                break;
            }
            lobby->unk1 = 0;
            lobby->unk2[0] = 0;
            lobby->unk2[1] = 0;
            lobby->unk2[2] = 0;
            lobby->unk2[3] = 0;
        }
    }
}

void func_088AB30C(Unk09A1DAEC *lobby) {
    func_088A7368();
    if (lobby->unk175 == 0) {
        func_088A7308();
    } else {
        func_088A733C();
    }
    func_088A7370();
}

}
