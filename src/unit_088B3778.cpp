/* unit_088B3778: 0x088B3778-0x088B3A3C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_088B3744) and unit_088B3A3C. Its jump table (0x0893216C-0x08932188)
 * is linked from this unit.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s8 b[8];
} B8;

typedef struct {
    s16 h[0xB];
} H11;

typedef struct {
    s16 h[0x23];
} H23;

typedef struct {
    u8 pad[0x14];
} Res14;

extern "C" {
extern Unk09A2851C D_09A2851C;

extern void func_088B6A08(u16, Unk088B7078_Fn, void *);
extern void func_088B7A50(s32);
extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern u16 func_088B650C(void);
extern s32 func_088B67D0(Unk09A2887C *);
extern void func_088B4B94(Res14 *);
extern void func_088B7860(Unk09A2887C *);

s32 func_088B3778(Unk088B3778_0 *arg0, Unk088B7078_Fn arg1, void *arg2) {
    Unk09A2887C rec;
    Res14 res;
    Unk088B3A3C_0 *g = &D_09A2851C.unk67C;

    switch (D_09A2851C.unk350) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        func_088B6A08(0x8013, arg1, arg2);
        return 0;
    case 0:
        break;
    }
    func_088B7A50(2);
    D_09A2851C.unk35A = 1;
    memset(&D_09A2851C.unkE48, 0, 0x320);
    D_09A2851C.unk354 = 0;
    D_09A2851C.unk35B = 0;
    memset(&D_09A2851C.unk67C, 0, 0x64);
    *(B8 *) g = *(B8 *) &D_09A2851C.unk360;
    g->unk58 = func_088B650C();
    *(H11 *) &D_09A2851C.unkCA0 = *(H11 *) &arg0->unk0;
    if (arg0->unk0.unk0.unk0[0] != 0) {
        g->unk54 = 1;
    }
    *(H23 *) &g->unk8 = *(H23 *) &arg0->unk18;
    g->unk55 = arg0->unk64;
    g->unk50 = arg0->unk60;
    g->unk56 = 1;
    memcpy(&g->unk5C, arg0->unk68, 8);
    memset(&rec, 0, 0xC8);
    (Unk09A2887C_0 &) rec = D_09A2851C.unk360;
    func_088B67D0(&rec);
    func_088B4B94(&res);
    func_088B7860(&D_09A2851C.unk360);
    func_088B6A08(0, arg1, arg2);
    return 0;
}

}
