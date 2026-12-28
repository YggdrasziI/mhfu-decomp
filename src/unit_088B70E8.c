/* unit_088B70E8: 0x088B70E8-0x088B72CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B6E8C and unit_088B72CC.
 *
 * While hosting in state 2, counts down the timeout of each accepted peer
 * record (0xC bytes at D_09A2851C + 0xC6C); after five expiries the peer is
 * dropped and announced (events 0x11, 3, 0x10), else it is polled again.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* The 0x14-byte result given to callbacks: +0x8 an argument, +0xC a
 * status byte, +0x10 a 16-bit code. */
typedef float f32;

/* The same result copied one member at a time through float registers. */
extern Unk09A2851C D_09A2851C;
typedef struct {
    u8 a;
    u8 b;
} AB;

extern AB D_09A28B9E;
extern Unk088AEF64_0 D_09A28BFC;
extern s32 func_088B04B4(void *);
extern s32 func_088B04EC(void *);
extern void func_088B21D0(Unk088B21D0_0 *, u8);
extern u8 func_088B32B8(void);
extern void func_088B5EDC(Unk088B21D0_0 *, Unk09A2851C_C6C *);
extern void func_088B624C(Unk088B21D0_0 *, u8);
extern s32 func_088B6864(void *);
extern u8 func_088B68FC(void);
extern void func_088B75B8(Unk088B21D0_0 *, Unk09A2851C_C6C *);
extern void func_088B7978(Unk09A2851C_C6C *);

void func_088B6A80(s32 arg0);

/* The two bytes D_09A28B9E/F are copied as one AB structure (both loaded
 * before either store); the retry test is written `> 4` (slti $at). */
void func_088B70E8(void) {
    Unk088B21D0_0 b4C;
    Unk088B21D0_0 b38;
    Unk088B21D0_0 b24;
    Unk088B21D0_0 b10;
    s32 i;
    Unk09A2851C_C6C *r;

    if (D_09A2851C.unk35A != 0 && D_09A2851C.unk350 == 2) {
        for (i = 0; i < 4; i++) {
            r = &D_09A2851C.unkC6C[i];
            if (func_088B04EC(r) != 0) {
                if (func_088B04B4(r) != 0) {
                    if (--r->unk8 < 0) {
                        r->unk8 = 0xE1;
                        r->unkA++;
                        if (r->unkA > 4) {
                            func_088B6864(r);
                            D_09A2851C.unk67C.unk56 = func_088B68FC();
                            func_088B5EDC(&b4C, r);
                            func_088B624C(&b38, D_09A2851C.unk67C.unk56);
                            *(Unk09A29174 *) &D_09A2851C.unkC58 = *(Unk09A29174 *) &D_09A2851C.unk67C;
                            *(AB *) &D_09A2851C.unkC58.unk6 = *(AB *) &D_09A28B9E;
                            D_09A2851C.unkC62 = D_09A2851C.unk67C.unk56;
                            func_088B6A80(0x11);
                            D_09A2851C.unk148C = func_088B32B8();
                            func_088B21D0(&b24, D_09A2851C.unk148C);
                            func_088B6A80(3);
                            D_09A28BFC = r->unk0;
                            func_088B6A80(0x10);
                            func_088B7978(r);
                        } else {
                            func_088B75B8(&b10, r);
                        }
                    }
                }
            }
        }
    }
}
