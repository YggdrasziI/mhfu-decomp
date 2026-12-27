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

typedef struct {
    s8 b[6];
} B6;

typedef struct {
    s8 b[8];
} Addr8;

/* The 0x14-byte result given to callbacks: +0x8 an argument, +0xC a
 * status byte, +0x10 a 16-bit code. */
typedef struct {
    u8 pad0[8];
    s32 unk8;
    s8 unkC;
    u8 padD[3];
    u16 unk10;
    u8 pad12[2];
} Res;

typedef void (*ResFn)(Res *);

typedef float f32;

/* The same result copied one member at a time through float registers. */
typedef struct {
    Addr8 addr;
    s16 timer;
    u8 retries;
    u8 padB;
} Peer;

extern char D_09A2851C[];
extern s32 D_09A2886C;
extern u8 D_09A28876;
extern B6 D_09A28B98;
typedef struct {
    u8 a;
    u8 b;
} AB;

extern AB D_09A28B9E;
extern u8 D_09A28BEE;
extern Addr8 D_09A28BFC;
extern B6 D_09A29174;
extern AB D_09A2917A;
extern u8 D_09A2917E;
extern u8 D_09A299A8;
extern s32 func_088B04B4(void *);
extern s32 func_088B04EC(void *);
extern void func_088B21D0(Unk088B21D0_0 *, u8);
extern u8 func_088B32B8(void);
extern void func_088B5EDC(Unk088B21D0_0 *, Peer *);
extern void func_088B624C(Unk088B21D0_0 *, u8);
extern s32 func_088B6864(void *);
extern u8 func_088B68FC(void);
extern void func_088B75B8(Unk088B21D0_0 *, Peer *);
extern void func_088B7978(Peer *);

void func_088B6A80(s32 arg0);

/* The two bytes D_09A28B9E/F are copied as one AB structure (both loaded
 * before either store); the retry test is written `> 4` (slti $at). */
void func_088B70E8(void) {
    Unk088B21D0_0 b4C;
    Unk088B21D0_0 b38;
    Unk088B21D0_0 b24;
    Unk088B21D0_0 b10;
    s32 i;
    Peer *r;
    char *p;

    if (D_09A28876 != 0 && D_09A2886C == 2) {
        i = 0;
        p = D_09A2851C;
        do {
            r = (Peer *) (p + 0xC6C);
            if (func_088B04EC(r) != 0) {
                if (func_088B04B4(r) != 0) {
                    if (--r->timer < 0) {
                        r->timer = 0xE1;
                        r->retries++;
                        if (r->retries > 4) {
                            func_088B6864(r);
                            D_09A28BEE = func_088B68FC();
                            func_088B5EDC(&b4C, r);
                            func_088B624C(&b38, D_09A28BEE);
                            *(B6 *) &D_09A29174 = *(B6 *) &D_09A28B98;
                            *(AB *) &D_09A2917A = *(AB *) &D_09A28B9E;
                            D_09A2917E = D_09A28BEE;
                            func_088B6A80(0x11);
                            D_09A299A8 = func_088B32B8();
                            func_088B21D0(&b24, D_09A299A8);
                            func_088B6A80(3);
                            D_09A28BFC = r->addr;
                            func_088B6A80(0x10);
                            func_088B7978(r);
                        } else {
                            func_088B75B8(&b10, r);
                        }
                    }
                }
            }
            i++;
            p += sizeof(Peer);
        } while (i < 4);
    }
}
