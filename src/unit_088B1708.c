/* unit_088B1708: 0x088B1708-0x088B1888 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1668 and unit_088B1888.
 *
 * Depending on the state D_09A2851C.unk350: event 0x8031 in state 5, event 0x8021
 * in states 0, 1, 3 and 4. Otherwise, when D_09A2851C.unk35A is set, adds arg0 to
 * D_09A2851C.unk360 if missing (func_088B33BC / func_088B3328), stores
 * func_088B32B8() in D_09A2851C.unk148C, calls func_088B21D0, func_088B6A80(3) and
 * sends event 0. When it is clear: event 0x8007 when func_088AFB48 accepts
 * D_09A2851C.unk67C, else stores arg0 in D_09A2851C.unk35C and registers func_088B1A18 as
 * handler 10 (event 0x8005 on failure). Returns 0.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void func_088B1A18(void);
extern void func_088B6A08(u16, Unk088B7078_Fn, void *);
extern s32 func_088B6F64(s32, void (*)(void), Unk088B7078_Fn, void *);
extern void func_088B6A80(s32);
extern u16 func_088B33BC(char *, u8);
extern s32 func_088B3328(char *, u8);
extern u8 func_088B32B8(void);
extern void func_088B21D0(Unk088B21D0_0 *, u8);
extern s32 func_088AFB48(char *);

s32 func_088B1708(u8 arg0, Unk088B7078_Fn arg1, void *arg2) {
    Unk088B21D0_0 id;

    switch (D_09A2851C.unk350) {
    case 5:
        func_088B6A08(0x8031, arg1, arg2);
        return 0;
    case 0:
    case 1:
    case 3:
    case 4:
        func_088B6A08(0x8021, arg1, arg2);
        return 0;
    }
    if (D_09A2851C.unk35A) {
        if (func_088B33BC((char *) &D_09A2851C.unk360, arg0) == 0) {
            func_088B3328((char *) &D_09A2851C.unk360, arg0);
        }
        D_09A2851C.unk148C = func_088B32B8();
        func_088B21D0(&id, D_09A2851C.unk148C);
        func_088B6A80(3);
        func_088B6A08(0, arg1, arg2);
        return 0;
    }
    if (func_088AFB48((char *) &D_09A2851C.unk67C)) {
        func_088B6A08(0x8007, arg1, arg2);
        return 0;
    }
    D_09A2851C.unk35C = arg0;
    if (!func_088B6F64(10, func_088B1A18, arg1, arg2)) {
        return 0;
    }
    func_088B6A08(0x8005, arg1, arg2);
    return 0;
}
