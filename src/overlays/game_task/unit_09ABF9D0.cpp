/* unit_09ABF9D0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF9D0_game_task.
 */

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

struct VObj {
    virtual u8 vfunc_08();
    virtual u8 vfunc_0C();
    virtual u8 vfunc_10();
    virtual u8 vfunc_14();
    virtual u8 vfunc_18();
    virtual u8 vfunc_1C();
    virtual u8 vfunc_20();
    virtual u8 vfunc_24();
    virtual u8 vfunc_28();
    virtual u8 vfunc_2C();
    virtual u8 vfunc_30();
    virtual u8 vfunc_34();
    virtual u8 vfunc_38();
    virtual u8 vfunc_3C();
    virtual u8 vfunc_40();
    virtual u8 vfunc_44();
    virtual u8 vfunc_48();
    virtual u8 vfunc_4C();
    virtual u8 vfunc_50();
    virtual u8 vfunc_54();
    virtual u8 vfunc_58();
    virtual u8 vfunc_5C();
    virtual u8 vfunc_60();
    virtual u8 vfunc_64();
    virtual u8 vfunc_68();
    virtual u8 vfunc_6C();
    virtual u8 vfunc_70();
    virtual u8 vfunc_74();
    virtual u8 vfunc_78();
    virtual u8 vfunc_7C();
    virtual u8 vfunc_80();
    virtual u8 vfunc_84();
    virtual u8 vfunc_88();
    virtual u8 vfunc_8C();
    virtual u8 vfunc_90();
    virtual u8 vfunc_94();
    virtual u8 vfunc_98();
    virtual u8 vfunc_9C();
    virtual u8 vfunc_A0();
    virtual u8 vfunc_A4();
    virtual u8 vfunc_A8();
    virtual u8 vfunc_AC();
    virtual u8 vfunc_B0();
    virtual u8 vfunc_B4();
    virtual u8 vfunc_B8();
    virtual u8 vfunc_BC();
    virtual u8 vfunc_C0();
    virtual u8 vfunc_C4();
    virtual u8 vfunc_C8();
    virtual u8 vfunc_CC();
    virtual u8 vfunc_D0();
    virtual u8 vfunc_D4();
    virtual u8 vfunc_D8();
};

extern "C" u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern "C" u8 *func_09AB7758_game_task(char *self, u8 *p);
extern "C" u8 *func_09AB8938_game_task(char *self, u8 *p, s32 a2);

#pragma optimize_for_size off
extern "C" u8 *func_09ABF9D0_game_task(char *self, u8 *p) {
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
            if (*(u8 *)(self + 0x4B6) == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 2:
            if (*(u8 *)(self + 0x52B) == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 3:
            if (*(s8 *)(self + 0x4B4) == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 4:
            if (*(u8 *)(self + 0x52E) == v) {
                flag = 0;
            } else {
                flag = 1;
            }
            break;
        case 5:
            flag = ((VObj *)self)->vfunc_98();
            break;
        case 6:
            flag = ((VObj *)self)->vfunc_A0();
            break;
        case 7:
            flag = ((VObj *)self)->vfunc_A8();
            break;
        case 8:
            flag = ((VObj *)self)->vfunc_D0();
            break;
        case 9:
            flag = ((VObj *)self)->vfunc_D8();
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
                p = func_09AB7628_game_task(self, p, 0x2B, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x2B && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x2B);
        break;
    case 2:
        break;
    }
    return p;
}
