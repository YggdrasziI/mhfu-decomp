/* unit_09A5F860: 0x09A5F860-0x09A5FB10, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F860_demo_task.
 */
#include "unk_demo.h"
#include "unk_task.h"
#include "unk_text.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern u16 D_089ACBFE;
extern u16 D_089ACC00;
extern u8 func_09C19270(Unk09C1B720 *);
extern void func_09C19440(Unk09C1B720 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern s16 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s32, char *, s16, s16);
}

static inline u8 check(s32 v) {
    s32 x = D_089CC01C->unk1C;
    if (x == 0 || x == 3) return 0;
    return v;
}

void Unk089BAC80::func_09A5F860_demo_task() {
    u8 flag;
    char *s1;
    char *s0;
    s32 w0;
    s32 w1;
    s16 x;

    flag = func_09C19270(D_09C1B720_demo_sub);
    switch (this->unk1C) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        this->unk1C = this->unk1C + 1;
        break;
    case 1:
        if (!check(1)) {
            this->unk24 = 0x5A;
            this->unk1C = this->unk1C + 1;
        }
        break;
    case 2:
        if (this->unk24 > 0) {
            this->unk24 = this->unk24 - 1;
        }
        if (this->unk24 == 0 && flag == 1) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk1C = this->unk1C + 1;
        }
        break;
    case 3:
        if (!check(1)) {
            this->unk20 = 0;
            this->unk1C = 0;
            {
                PMF pm = (PMF)&Unk089BAC80::func_09A5FB10_demo_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    }
    func_09C19440(D_09C1B720_demo_sub, 2);
    s1 = func_0885151C(D_089CC438, D_089ACBFE);
    s0 = func_0885151C(D_089CC438, D_089ACC00);
    w0 = func_08890E48(D_08A631A8, s1);
    w1 = func_08890E48(D_08A631A8, s0);
    func_08890DE8(D_08A631A8, 0x14, 0x14);
    if (w1 < w0) {
        x = func_08853004(D_089CC438, s1, 0xF0, 0x14);
    } else {
        x = func_08853004(D_089CC438, s0, 0xF0, 0x14);
    }
    func_0889198C(D_08A631A8, x, 0x70, 1, 0, s1, 2, 2);
    func_0889198C(D_08A631A8, x, 0x90, 1, 0, s0, 2, 2);
}
