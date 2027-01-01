#include "unk_types_boot.h"
/* unit_088B3BE4: 0x088B3BE4-0x088B3DE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B3A68 and a function still
 * in assembly. Its jump table (0x089321A4-0x089321C0) is linked from this
 * unit.
 */

typedef int s32;
typedef unsigned char u8;

extern int memset(void *, s32, s32);
extern s32 func_088AFB48(Unk088B3A3C_0 *);
extern void func_088B4670(void);
extern void func_088B4CA4(char *);
extern void func_088B6A08(unsigned short, Unk088B7078_Fn, void *);
extern s32 func_088B6F64(s32, void *, Unk088B7078_Fn, void *);
extern void func_088B7A50(s32);

extern Unk09A2851C D_09A2851C;

s32 func_088B3BE4(Unk088B7078_Fn arg0, void *arg1) {
    char sp1C[0x14];

    if (D_09A2851C.unk35A != 0) {
        switch (D_09A2851C.unk350) {
        case 5:
            func_088B6A08(0x8031, arg0, arg1);
            return 0;
        case 0:
            memset((Unk088B3A3C_0 *)&D_09A2851C.unk67C, 0, 0x64);
            func_088B6A08(0x8021, arg0, arg1);
            return 0;
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        default:
            func_088B7A50(0);
            D_09A2851C.unk35A = 0;
            memset((Unk088B3A3C_0 *)&D_09A2851C.unk67C, 0, 0x64);
            func_088B4CA4(sp1C);
            func_088B6A08(0, arg0, arg1);
            return 0;
        }
    }
    switch (D_09A2851C.unk350) {
    case 0:
        memset((Unk088B3A3C_0 *)&D_09A2851C.unk67C, 0, 0x64);
        func_088B6A08(0x8021, arg0, arg1);
        return 0;
    case 2:
    case 1:
    case 3:
    case 4:
        break;
    }
    if (D_09A2851C.unk350 != 2) {
        func_088B7A50(0);
        memset((Unk088B3A3C_0 *)&D_09A2851C.unk67C, 0, 0x64);
        func_088B6A08(0, arg0, arg1);
        return 0;
    }
    if (func_088AFB48((Unk088B3A3C_0 *)&D_09A2851C.unk67C) != 0) {
        func_088B6A08(0x8007, arg0, arg1);
        return 0;
    }
    if (func_088B6F64(9, func_088B4670, arg0, arg1) == 0) {
        return 0;
    }
    func_088B6A08(0x8005, arg0, arg1);
    return 0;
}
