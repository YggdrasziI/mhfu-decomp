/* unit_088B4738: 0x088B4738-0x088B4824 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B46EC and unit_088B4824.
 *
 * Counts an attempt in arg0[0x22]; when func_088B6BC4 is ready, builds a
 * 0x14-byte result with func_088B5478 from D_09A2851C.unk67C and D_09A2851C.unk67C.unk58 and,
 * when it is valid, clears D_09A2851C.unk35A and queues it with the callback
 * func_088B48DC, copying the 0x318-byte buffer of func_088AFE78 behind it
 * (as func_088B1AE0). Otherwise stores error 0x8002 / 0x8003 in arg0 and
 * moves it to phase 2.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    s16 unk0[0x18C];
} Blk318;

typedef struct {
    char pad0[0x1];
    /* 0x1 */ u8 unk1;
    char pad2[0x22];
    /* 0x24 */ Blk318 unk24;
} Msg;

extern Unk09A2851C D_09A2851C;

extern Unk088AFE78_r *func_088AFE78(void);
extern s32 func_088B6BC4(void);
extern void func_088B5478(Unk088B21D0_0 *, char *, s32);
extern void func_088B7A50(s32);
extern char *func_088B6BFC(Unk088B21D0_0, Unk088B7078_Fn, void *);
extern void func_088B48DC(Unk088B7078_4);

void func_088B4738(Unk088B48A4_0 *arg0) {
    Unk088B21D0_0 res;
    Unk088AFE78_r *src;
    Msg *dst;

    src = func_088AFE78();
    arg0->unk22++;
    if (func_088B6BC4() != 0) {
        func_088B5478(&res, (char *) &D_09A2851C.unk67C, D_09A2851C.unk67C.unk58);
        if ((u8)res.unk0[2] != 0) {
            D_09A2851C.unk35A = 0;
            func_088B7A50(3);
            dst = (Msg *) func_088B6BFC(res, func_088B48DC, 0);
            dst->unk1 = 1;
            dst->unk24 = *(Blk318 *) src;
        } else {
            *(u16 *) &arg0->unk26 = 0x8003;
            arg0->unk21 = 2;
            arg0->unk22 = 0;
        }
    } else {
        *(u16 *) &arg0->unk26 = 0x8002;
        arg0->unk21 = 2;
        arg0->unk22 = 0;
    }
}
