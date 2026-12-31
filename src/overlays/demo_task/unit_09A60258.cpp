/* unit_09A60258: 0x09A60258-0x09A60578, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60258_demo_task.
 */
#include "unk_demo.h"
#include "unk_task.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09A60258_demo_task (overlay demo_task, ULES01213)
 *
 * State machine on +0x1C (cases compare in reverse source order), timer at
 * +0x24; ends by setting the next step at +0x4 (pointer to member function
 * tested by __ptmf_test). C++: busy() is a bool helper (C gives a u8 merge
 * with an extra b/andi), and the 3-float record is an array struct so that
 * the copy loads all words before storing them.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089ACB74[];
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_08891F1C(Unk08A631A8 *, char *);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s32, char *, s16, s16);
extern void func_09C19440(Unk09C1B720 *, s32);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

void Unk089BAC80::func_09A60258_demo_task() {
    switch (this->unk1C) {
    case 0:
        this->unk24 = 0;
        func_0884D790(D_089CC01C, 0x10, 0);
        this->unk1C = this->unk1C + 1;
        break;
    case 1:
        if (!busy()) {
            this->unk1C = this->unk1C + 1;
        }
        break;
    case 2:
        if (++this->unk24 >= 0x1E0) {
            this->unk24 = 0;
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk1C = this->unk1C + 1;
            break;
        }
        if (D_08A62C6C & 0x4008) {
            func_08883988(D_08A62D8C, 1, 0x73, 0, 0, 0, 0, 0, 0);
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk1C = 4;
        }
        if ((this->unk24 & 0x20) == 0) {
            char *p;

            func_08890E08(D_08A631A8, 0);
            func_08890DE8(D_08A631A8, 0x1A, 0x10);
            p = func_0885151C(D_089CC438, D_089ACB74[68]);
            func_0889198C(D_08A631A8, (s16)((0x1E0 - func_08891F1C(D_08A631A8, p) * 26 / 2) / 2),
                          0xE8, 2, 0, p, 2, 2);
        }
        break;
    case 3:
        if (!busy()) {
            this->unk24 = 0;
            this->unk1C = 0;
            {
                PMF pm = (PMF)&Unk089BAC80::func_09A5FB10_demo_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    case 4:
        if (!busy()) {
            this->unk1C = 0;
            {
                PMF pm = (PMF)&Unk089BAC80::func_09A60578_demo_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    }
    func_09C19440(D_09C1B720_demo_sub, 1);
}
