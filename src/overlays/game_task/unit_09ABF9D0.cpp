/* unit_09ABF9D0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF9D0_game_task.
 */
#include "unk_objects.h"

/* func_09ABF9D0_game_task: handles one conditional command of a byte stream
 * for an object; returns the stream position after it. Case 0 reads a test
 * selector and a value, tests it (switch on the selector, jump table
 * jtbl_09C0CFB8_game_task, 10 words, owned by this function) and skips the
 * stream up to the matching end marker when the test fails. VObj is a
 * placeholder class (virtual calls at vtable offsets 0x98, 0xA0, 0xA8, 0xD0,
 * 0xD8). Names are hypotheses read from the code.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern "C" u8 *func_09AB7758_game_task(char *self, u8 *p);
extern "C" u8 *func_09AB8938_game_task(char *self, u8 *p, s32 a2);

#pragma optimize_for_size off
extern "C" u8 *func_09ABF9D0_game_task(Unk09AC46B0 *self, u8 *p) {
    u8 k;
    u8 v;
    u8 flag;

    switch (*p++) {
    case 0:
        k = p[0];
        v = p[1];
        p += 2;
        switch (k) {
        case 1:
            if (self->unk4B6 == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 2:
            if (self->unk52B == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 3:
            if (*(s8 *)&self->unk4B4 == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 4:
            if (self->unk52E == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 5:
            flag = ((Unk09AC46B0 *)(char *)self)->vfunc_98();
            break;
        case 6:
            flag = ((Unk09AC46B0 *)(char *)self)->vfunc_A0();
            break;
        case 7:
            flag = ((Unk09AC46B0 *)(char *)self)->vfunc_A8();
            break;
        case 8:
            flag = ((Unk09AC46B0 *)(char *)self)->vfunc_D0();
            break;
        case 9:
            flag = ((Unk09AC46B0 *)(char *)self)->vfunc_D8();
            break;
        }
        if (flag) {
            while (flag) {
                if (p[0] == 0x2B && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x2B && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task((char *)self, p, 0x2B, 2);
            }
            p = func_09AB7758_game_task((char *)self, p);
            if (p[0] == 0x2B && p[1] == 2) {
                p = func_09AB7758_game_task((char *)self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task((char *)self, p, 0x2B);
        break;
    case 2:
        break;
    }
    return p;
}
