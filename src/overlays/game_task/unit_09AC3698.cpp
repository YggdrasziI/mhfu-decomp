/* unit_09AC3698: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AC3698_game_task.
 */

/* func_09AC3698_game_task: handles one selection command of a byte stream for
 * an object; returns the stream position after it. VObj is a placeholder class
 * (virtual call at vtable offset 0xDC). Names are hypotheses read from the code.
 */
typedef int s32;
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
    virtual u8 vfunc_DC(u8);
};

extern "C" u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern "C" u8 *func_09AB7758_game_task(char *self, u8 *p);

#pragma optimize_for_size off
extern "C" u8 *func_09AC3698_game_task(char *self, u8 *p) {
    u8 n;
    u8 idx;
    u8 v;
    s32 i;
    s32 flag;
    u8 *r;

    switch (*p++) {
    case 0:
        n = p[0];
        idx = ((VObj *)self)->vfunc_DC(p[1]);
        p += 4;
        for (i = 0; i < n; i++) {
            v = *p++;
            if (idx == v) {
                break;
            }
            if (v < idx) {
                r = func_09AB7628_game_task(self, p, 0x79, 3);
                if ((unsigned int)(r[1] - 2) < 2) {
                    p = r + 2;
                    break;
                }
                p = r + 2;
            } else {
                flag = 1;
                do {
                    p = func_09AB7628_game_task(self, p, 0x79, 3);
                    if ((p[0] == 0x79 && p[1] == 2) || (p[0] == 0x79 && p[1] == 3)) {
                        flag = 0;
                    }
                    p = func_09AB7758_game_task(self, p);
                } while (flag);
                break;
            }
        }
        break;
    case 1:
        p++;
    case 2:
        flag = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x79, 3);
            if (p[0] == 0x79 && p[1] == 3) {
                flag = 0;
            }
            p = func_09AB7758_game_task(self, p);
        } while (flag);
        break;
    case 3:
        break;
    }
    return p;
}
