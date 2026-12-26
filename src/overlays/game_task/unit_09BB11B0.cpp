/* unit_09BB11B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB11B0_game_task.
 * Owns the jump table jtbl_09C10B08_game_task (42 words, 0xA8 bytes).
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern u8 D_09C0BCF8_game_task[];
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);
extern u8 func_088DA150(Unk088CE05C *, s16);
extern void func_09BB0B50_game_task(Unk09A652A0 *, u8);
extern void func_09BB2AD0_game_task(Unk09A652A0 *, u8, u8);
extern void func_09A6FB78_game_task(Unk09A652A0 *);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088D2B90(UnkObj_A *, Vec *, s16);
extern void func_09B64140_game_task(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09C79288(Vec *, s32, s32, f32);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, s32, f32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline s32 is_local(Unk09A652A0 *o) {
    return o->unk1E6 == D_089CC438->unk28;
}

/* Add to the timer of effect n, up to max. */
#define ADD_TIME(n)                \
    o->unk6A0[n] += add;            \
    if (o->unk6A0[n] > max) {       \
        o->unk6A0[n] = max;         \
    }

void func_09BB11B0_game_task(Unk09A652A0 *o, u8 item, u8 quiet) {
    s32 r;
    s16 dur, max, add;
    u8 val, val2;
    u8 msg;
    s16 odds;
    u8 big;

    big = 0;
    r = 0;

    if (quiet == 0) {
        if (func_088D6A1C(o, 0xBA) == 1) {
            big = 1;
        }
    } else {
        if (item & 0x80) {
            big = 1;
        }
        if (item & 0x40) {
            r = 1;
        } else {
            r = 2;
        }
        item &= 0x3F;
    }
    item = D_09C0BCF8_game_task[item];
    switch (item) {
    case 0: {

        if (big == 1) {
            dur = 7200;
            o->unk114C[0] = 1;
            add = 3600;
            max = dur;
        } else {
            dur = 5400;
            add = 2700;
            if (o->unk114C[0] != 0) {
                max = 7200;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 1) == 1) {
            o->unk5F7[0] = 2;
            ADD_TIME(0)
            func_09BB0B50_game_task(o, 1);
        } else {
            o->unk5F7[0] = 1;
            o->unk6A0[0] = dur;
            func_09BB0B50_game_task(o, 0);
        }
        break;
    }
    case 1:
    case 2: {

        if (big == 1) {
            if (item == 1) {
                dur = 4500;
                add = 3600;
            } else {
                dur = 3600;
                add = 2700;
            }
            max = dur;
        } else if (item == 1) {
            dur = 3600;
            add = 2700;
            if (o->unk114C[1] != 0) {
                max = 4500;
            } else {
                max = dur;
            }
        } else {
            dur = 2700;
            add = 1800;
            if (o->unk114C[1] != 0) {
                max = 3600;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 2) == 1) {
            if (item == 1) {
                if (o->unk5F7[1] < 3) {
                    o->unk5F7[1] = 2;
                    ADD_TIME(1)
                    func_09BB0B50_game_task(o, 3);
                    func_09BB2AD0_game_task(o, big, 1);
                }
            } else {
                if (o->unk5F7[1] >= 3) {
                    o->unk5F7[1] = 4;
                    ADD_TIME(1)
                    func_09BB0B50_game_task(o, 3);
                } else {
                    o->unk5F7[1] = 3;
                    o->unk6A0[1] = dur;
                    func_09BB0B50_game_task(o, 4);
                }
                func_09BB2AD0_game_task(o, big, 1);
            }
        } else {
            if (item == 1) {
                o->unk5F7[1] = 1;
                o->unk6A0[1] = dur;
                func_09BB0B50_game_task(o, 2);
            } else {
                o->unk5F7[1] = 3;
                o->unk6A0[1] = dur;
                func_09BB0B50_game_task(o, 4);
            }
            func_09BB2AD0_game_task(o, big, 1);
        }
        break;
    }
    case 3:
    case 4: {

        if (o->unk110E == 0) {
            if (big == 1) {
                if (item == 3) {
                    dur = 4500;
                    add = 3600;
                } else {
                    dur = 3600;
                    add = 2700;
                }
                max = dur;
            } else if (item == 3) {
                dur = 3600;
                add = 2700;
                if (o->unk114C[2] != 0) {
                    max = 4500;
                } else {
                    max = dur;
                }
            } else {
                dur = 2700;
                add = 1800;
                if (o->unk114C[2] != 0) {
                    max = 3600;
                } else {
                    max = dur;
                }
            }
            if (func_088DAE98(o, 4) == 1) {
                if (item == 3) {
                    if (o->unk5F7[2] < 3) {
                        o->unk5F7[2] = 2;
                        ADD_TIME(2)
                        func_09BB0B50_game_task(o, 6);
                        func_09BB2AD0_game_task(o, big, 2);
                    }
                } else {
                    if (o->unk5F7[2] >= 3) {
                        o->unk5F7[2] = 4;
                        ADD_TIME(2)
                        func_09BB0B50_game_task(o, 6);
                    } else {
                        o->unk5F7[2] = 3;
                        o->unk6A0[2] = dur;
                        func_09BB0B50_game_task(o, 7);
                    }
                    func_09BB2AD0_game_task(o, big, 2);
                }
            } else {
                if (item == 3) {
                    o->unk5F7[2] = 1;
                    o->unk6A0[2] = dur;
                    func_09BB0B50_game_task(o, 5);
                } else {
                    o->unk5F7[2] = 3;
                    o->unk6A0[2] = dur;
                    func_09BB0B50_game_task(o, 7);
                }
                func_09BB2AD0_game_task(o, big, 2);
            }
        } else {
            func_09A6FB78_game_task(o);
        }
        break;
    }
    case 5:
    case 6:
    case 7: {

        if (big == 1) {
            dur = 7200;
            add = 5400;
            max = dur;
        } else {
            dur = 5400;
            add = 3600;
            if (o->unk114C[3] != 0) {
                max = 7200;
            } else {
                max = dur;
            }
        }
        switch (item) {
        case 5:
        default:
            val = 20;
            break;
        case 6:
            val = 30;
            break;
        case 7:
            val = 50;
            break;
        }
        if (func_088DAE98(o, 8) == 1) {
            if (o->unk5F7[3] == val) {
                ADD_TIME(3)
                if (item == 5) {
                    func_09BB0B50_game_task(o, 8);
                } else if (item == 6) {
                    func_09BB0B50_game_task(o, 9);
                } else {
                    func_09BB0B50_game_task(o, 10);
                }
                func_09BB2AD0_game_task(o, big, 3);
            } else if (o->unk5F7[3] < val) {
                o->vfunc_80(val - o->unk5F7[3], 1);
                o->vfunc_68(val - o->unk5F7[3]);
                o->unk5F7[3] = val;
                o->unk6A0[3] = dur;
                if (item == 6) {
                    func_09BB0B50_game_task(o, 9);
                } else {
                    func_09BB0B50_game_task(o, 10);
                }
                func_09BB2AD0_game_task(o, big, 3);
            }
        } else {
            o->vfunc_80(val, 1);
            o->vfunc_68(val);
            o->unk5F7[3] = val;
            o->unk6A0[3] = dur;
            if (item == 5) {
                func_09BB0B50_game_task(o, 8);
            } else if (item == 6) {
                func_09BB0B50_game_task(o, 9);
            } else {
                func_09BB0B50_game_task(o, 10);
            }
            func_09BB2AD0_game_task(o, big, 3);
        }
        break;
    }
    case 8:
    case 9:
    case 10: {

        if (big == 1) {
            dur = 7200;
            add = 5400;
            max = dur;
        } else {
            dur = 5400;
            add = 3600;
            if (o->unk114C[4] != 0) {
                max = 7200;
            } else {
                max = dur;
            }
        }
        switch (item) {
        case 8:
            val = 1;
            val2 = 2;
            break;
        case 9:
            val = 2;
            val2 = 3;
            break;
        case 10:
            val = 3;
            val2 = val;
            break;
        }
        if (func_088DAE98(o, 0x10) == 1) {
            if (o->unk5F7[4] == val || o->unk5F7[4] == val2) {
                o->unk5F7[4] = val2;
                ADD_TIME(4)
                func_09BB2AD0_game_task(o, big, 4);
            } else if (o->unk5F7[4] < val) {
                o->unk5F7[4] = val;
                o->unk6A0[4] = dur;
                func_09BB2AD0_game_task(o, big, 4);
            } else {
                break;
            }
        } else {
            o->unk5F7[4] = val;
            o->unk6A0[4] = dur;
            func_09BB2AD0_game_task(o, big, 4);
        }
        switch (o->unk5F7[4]) {
        case 1:
        default:
            func_09BB0B50_game_task(o, 11);
            break;
        case 2:
            func_09BB0B50_game_task(o, 12);
            break;
        case 3:
            func_09BB0B50_game_task(o, 13);
            break;
        }
        break;
    }
    case 11:
    case 12: {

        if (big == 1) {
            if (item == 11) {
                dur = 3600;
                add = 2700;
                if (o->unk5F7[5] == 2) {
                    if (o->unk114C[5] != 0) {
                        max = 5400;
                    } else {
                        max = 4500;
                    }
                } else {
                    max = dur;
                }
            } else {
                dur = 5400;
                add = 3600;
                max = dur;
            }
            o->unk114C[5] = 1;
        } else if (item == 11) {
            dur = 2700;
            add = 1800;
            if (o->unk5F7[5] == 2) {
                if (o->unk114C[5] != 0) {
                    max = 5400;
                } else {
                    max = 4500;
                }
            } else {
                if (o->unk114C[5] != 0) {
                    max = 3600;
                } else {
                    max = dur;
                }
            }
        } else {
            dur = 4500;
            add = 2700;
            if (o->unk114C[5] != 0) {
                max = 5400;
            } else {
                max = dur;
            }
        }
        if (func_088DA150(o, 5) == 1) {
            ADD_TIME(5)
            func_09BB0B50_game_task(o, 16);
        } else {
            o->unk6A0[5] = dur;
            if (item == 11) {
                func_09BB0B50_game_task(o, 14);
            } else {
                func_09BB0B50_game_task(o, 15);
            }
        }
        if (item == 12) {
            o->unk5F7[5] = 2;
        }
        break;
    }
    case 13: {

        if (big == 1) {
            add = 1800;
            o->unk114C[6] = 1;
            max = add;
        } else {
            add = 900;
            if (o->unk114C[6] != 0) {
                max = 1800;
            } else {
                max = add;
            }
        }
        ADD_TIME(6)
        func_09BB0B50_game_task(o, 17);
        break;
    }
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19: {

        if (big == 1) {
            odds = 2;
        } else {
            odds = 3;
        }
        if (item == 14 || item == 18) {
            val = 10;
            val2 = 20;
            msg = 18;
        } else if (item == 16) {
            val = 30;
            val2 = 40;
            msg = 20;
        } else {
            val = 20;
            val2 = 30;
            msg = 19;
        }
        if ((s8)r == 0) {
            if (func_088900C4(D_08A631A0, 1) % odds != 0) {
                o->vfunc_68(val);
                r = 2;
            } else {
                o->vfunc_68(val2);
                msg++;
                r = 1;
            }
        } else if ((s8)r == 2) {
            o->vfunc_68(val);
        } else {
            o->vfunc_68(val2);
            msg++;
        }
        if (item == 18 || item == 19) {
            func_09A703A8_game_task(o);
            if (msg == 18) {
                msg = 24;
            } else if (msg == 19) {
                msg = 25;
            } else {
                msg = 26;
            }
        } else if (item == 17) {
            o->unk10FA = 0;
            if (msg == 19) {
                msg = 22;
            } else {
                msg = 23;
            }
        }
        func_09BB0B50_game_task(o, msg);
        break;
    }
    case 20:
    case 21: {

        if (big == 1) {
            dur = 5400;
            add = 2700;
            max = dur;
        } else {
            dur = 3600;
            add = 1800;
            if (o->unk114C[7] != 0) {
                max = 5400;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 0x20) == 1) {
            if (item == 20) {
                if (o->unk5F7[7] < 3) {
                    o->unk5F7[7] = 2;
                    ADD_TIME(7)
                    func_09BB0B50_game_task(o, 27);
                    func_09BB2AD0_game_task(o, big, 7);
                }
            } else {
                if (o->unk5F7[7] >= 3) {
                    o->unk5F7[7] = 4;
                    ADD_TIME(7)
                } else {
                    o->unk5F7[7] = 3;
                    o->unk6A0[7] = dur;
                }
                func_09BB0B50_game_task(o, 28);
                func_09BB2AD0_game_task(o, big, 7);
            }
        } else {
            if (item == 20) {
                o->unk5F7[7] = 1;
                func_09BB0B50_game_task(o, 27);
            } else {
                o->unk5F7[7] = 3;
                func_09BB0B50_game_task(o, 28);
            }
            o->unk6A0[7] = dur;
            func_09BB2AD0_game_task(o, big, 7);
        }
        break;
    }
    case 22: {

        if (big == 1) {
            dur = 5400;
            o->unk114C[8] = 1;
            add = 2700;
            max = dur;
        } else {
            dur = 3600;
            add = 1800;
            if (o->unk114C[8] != 0) {
                max = 5400;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 0x40) == 1) {
            ADD_TIME(8)
        } else {
            o->unk6A0[8] = dur;
        }
        func_09BB0B50_game_task(o, 29);
        break;
    }
    case 23: {

        if (big == 1) {
            add = 9000;
            o->unk114C[9] = 1;
            max = add;
        } else {
            add = 7200;
            if (o->unk114C[9] != 0) {
                max = 9000;
            } else {
                max = add;
            }
        }
        if (func_088DAE98(o, 0x80) == 1) {
            ADD_TIME(9)
        } else {
            o->unk6A0[9] = add;
        }
        func_09BB0B50_game_task(o, 30);
        break;
    }
    case 24: {

        if (big == 1) {
            add = 9000;
            o->unk114C[10] = 1;
            max = add;
        } else {
            add = 7200;
            if (o->unk114C[10] != 0) {
                max = 9000;
            } else {
                max = add;
            }
        }
        if (func_088DAE98(o, 0x100) == 1) {
            ADD_TIME(10)
        } else {
            o->unk6A0[10] = add;
        }
        func_09BB0B50_game_task(o, 31);
        break;
    }
    case 25:
    case 26: {

        if (big == 1) {
            dur = 7200;
            o->unk114C[11] = 1;
            add = 5400;
            max = dur;
        } else {
            dur = 5400;
            add = 3600;
            if (o->unk114C[11] != 0) {
                max = 7200;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 0x200) == 1) {
            if (item == 25) {
                if (o->unk5F7[11] < 3) {
                    o->unk5F7[11] = 2;
                    o->unk6A0[11] = add;
                } else {
                    o->unk5F7[11] = 4;
                    ADD_TIME(11)
                }
            } else {
                if (o->unk5F7[11] >= 3) {
                    o->unk5F7[11] = 4;
                    ADD_TIME(11)
                } else {
                    o->unk5F7[11] = 3;
                    o->unk6A0[11] = dur;
                }
            }
            func_09BB0B50_game_task(o, 33);
        } else {
            if (item == 25) {
                o->unk5F7[11] = 1;
                func_09BB0B50_game_task(o, 32);
            } else {
                o->unk5F7[11] = 3;
                func_09BB0B50_game_task(o, 33);
            }
            o->unk6A0[11] = dur;
        }
        break;
    }
    case 27: {

        if (big == 1) {
            dur = 7200;
            o->unk114C[12] = 1;
            add = 5400;
            max = dur;
        } else {
            dur = 5400;
            add = 3600;
            if (o->unk114C[12] != 0) {
                max = 7200;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 0x400) == 1) {
            ADD_TIME(12)
        } else {
            o->unk6A0[12] = dur;
        }
        func_09BB0B50_game_task(o, 34);
        break;
    }
    case 28: {

        if (big == 1) {
            dur = 7200;
            o->unk114C[13] = 1;
            add = 5400;
            max = dur;
        } else {
            dur = 5400;
            add = 3600;
            if (o->unk114C[13] != 0) {
                max = 7200;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 0x800) == 1) {
            ADD_TIME(13)
        } else {
            o->unk6A0[13] = dur;
        }
        func_09BB0B50_game_task(o, 35);
        break;
    }
    case 29: {

        if (big == 1) {
            dur = 7200;
            o->unk114C[14] = 1;
            add = 5400;
            max = dur;
        } else {
            dur = 5400;
            add = 3600;
            if (o->unk114C[14] != 0) {
                max = 7200;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 0x1000) == 1) {
            ADD_TIME(14)
        } else {
            o->unk6A0[14] = dur;
        }
        func_09BB0B50_game_task(o, 36);
        break;
    }
    case 30: {

        if (big == 1) {
            dur = 3600;
            o->unk114C[15] = 1;
            add = 2700;
            max = dur;
        } else {
            dur = 2700;
            add = 1800;
            if (o->unk114C[15] != 0) {
                max = 3600;
            } else {
                max = dur;
            }
        }
        if (func_088DAE98(o, 0x2000) == 1) {
            o->unk5F7[15] = 2;
            ADD_TIME(15)
            func_09BB0B50_game_task(o, 54);
        } else {
            o->unk5F7[15] = 1;
            o->unk6A0[15] = dur;
            func_09BB0B50_game_task(o, 37);
        }
        break;
    }
    case 31:
    case 33:
    case 35:
    case 37:
    case 39: {
        s32 k = (item - 31) >> 1;
        u8 msg2;

        val = k + 16;
        msg = k * 3 + 38;
        msg2 = msg + 1;
        if (big == 1) {
            add = 2700;
            max = add;
        } else {
            add = 1800;
            if (o->unk114C[val] != 0) {
                max = 2700;
            } else {
                max = add;
            }
        }
        if (func_088DA150(o, val) == 1) {
            if (o->unk5F7[val] < 3) {
                o->unk5F7[val] = 2;
                ADD_TIME(val)
                func_09BB0B50_game_task(o, msg2);
                func_09BB2AD0_game_task(o, big, val);
            }
        } else {
            o->unk5F7[val] = 1;
            o->unk6A0[val] = add;
            func_09BB0B50_game_task(o, msg);
            func_09BB2AD0_game_task(o, big, val);
        }
        break;
    }
    case 32:
    case 34:
    case 36:
    case 38:
    case 40: {
        s32 k = (item - 31) >> 1;
        u8 n;
        u8 msg2;

        n = k + 16;
        val = k * 3 + 40;
        msg2 = val - 1;
        if (big == 1) {
            add = 2700;
            o->unk114C[n] = 1;
            max = add;
        } else {
            add = 1800;
            if (o->unk114C[n] != 0) {
                max = 2700;
            } else {
                max = add;
            }
        }
        if (func_088DA150(o, n) == 1) {
            if (o->unk5F7[n] >= 3) {
                o->unk5F7[n] = 4;
                ADD_TIME(n)
                func_09BB0B50_game_task(o, msg2);
            } else {
                o->unk5F7[n] = 3;
                o->unk6A0[n] = add;
                func_09BB0B50_game_task(o, val);
            }
        } else {
            o->unk5F7[n] = 3;
            o->unk6A0[n] = add;
            func_09BB0B50_game_task(o, val);
        }
        break;
    }
    case 41: {
        Vec pos;

        func_088D2B90(o, &pos, 3);
        if (big == 1) {
            func_09B64140_game_task(D_09C18FD0_game_task, o, &pos, 13);
            if (o->unk29A == D_089CC438->unk6AF0E) {
                func_09C79288(&pos, 4, 0, 0.5f);
            }
        } else {
            func_09B64140_game_task(D_09C18FD0_game_task, o, &pos, 49);
            if (o->unk29A == D_089CC438->unk6AF0E) {
                func_09C79288(&pos, 4, 0, 1.0f / 3.0f);
            }
        }
        func_09BB0B50_game_task(o, 53);
        break;
    }
    default:
        return;
    }
    if (quiet == 0) {
        o->vfunc_54(10, (s8)(s16)r, 0, 0);
        if ((s8)r == 1) {
            o->unk5F1 |= 0x40;
        }
    }
    if (is_local(o) == 1) {
        switch (item) {
        case 0:
            func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
            break;
        case 3:
        case 4: {
            s32 i;

            for (i = 0; i < 4; i++) {
                Unk09A652A0 *t = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, i);

                if (t != 0 && t->unk29A == o->unk29A && t->unk298 != 3 && t->unk298 != 4 && t->unk2A4 == 0 &&
                    (t->unk424 & 0x800)) {
                    func_09C60CA0(t, 0, 3, 10, 0, 4.0f);
                }
            }
            break;
        }
        case 13:
            func_09C60CA0(o, 0, 9, 10, 0, 4.0f);
            break;
        }
    }
}

}
