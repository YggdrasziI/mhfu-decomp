/* unit_088B5568: 0x088B5568-0x088B57A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B5560 and code still in
 * assembly.
 *
 * Matching (the second byte is D_09A28882+0x1 / D_09A2917A+0x1 in ours,
 * D_09A28883 / D_09A2917B in the original: same addresses).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    Unk09A29174 unk0;
    u8 unk6;
    u8 unk7;
} Addr8;

typedef struct {
    u8 a;
    u8 b;
} AB;

extern Unk09A2851C D_09A2851C;
extern AB D_09A28882;
extern AB D_09A2917A;

extern char *func_088AFE84(void);
extern void memset(void *, s32, s32);
extern void func_088AEF64(char *);
extern char *func_088B03CC(char *, char *);
extern void func_088AEF98(Unk09A20602 *);
extern s32 func_088B7C7C(u16, Addr8 *, Unk09A20602 *);
extern u8 func_088B3424(Addr8 *);
extern s32 func_088B6768(Addr8 *);
extern void func_088B5380(Unk088B21D0_0 *, Addr8 *, u16);
extern s32 func_088B6864(Addr8 *);
extern void func_088B7978(Addr8 *);
extern u8 func_088B68FC(void);
extern void func_088B5EDC(Unk088B21D0_0 *, Addr8 *);
extern void func_088B624C(Unk088B21D0_0 *, u8);
extern void func_088B6A80(s32);
extern void func_088B57A0(Unk088B21D0_0 *, Addr8 *, u16);

/* The two bytes after the 6-byte address are copied as one 2-byte structure
 * declared on both globals (both loads before both stores); separate u8
 * externs, or the cast copy on u8 externs, store the first byte before
 * loading the second. */
void func_088B5568(void) {
    u16 port;
    Addr8 own;
    Unk09A20602 info;
    Unk088B21D0_0 b4C;
    Unk088B21D0_0 b38;
    Unk088B21D0_0 b24;
    Unk088B21D0_0 b10;
    char *src;
    u16 err;
    s32 ok;

    src = func_088AFE84();
    err = 0;
    ok = 0;
    memset(&own, 0, 8);
    func_088AEF64((char *) &own);
    func_088B03CC((char *) &port, src);
    func_088AEF98(&info);
    if (info.unk11 != 0 && func_088B7C7C(1, &own, &info) != 0) {
        ok = 1;
    }
    if (D_09A2851C.unk35A != 0 && D_09A2851C.unk350 == 5 && func_088B3424(&own)) {
        err = 0x8031;
    }
    if (err == 0 && ok != 0) {
        if (ok != 0 && func_088B6768(&own) != 0) {
            func_088B5380(&b4C, &own, err);
            return;
        }
    }
    if (err == 0 && D_09A2851C.unk35A != 0 && func_088B6864(&own) != 0) {
        func_088B7978(&own);
        D_09A2851C.unk67C.unk56 = func_088B68FC();
        func_088B5EDC(&b38, &own);
        func_088B624C(&b24, D_09A2851C.unk67C.unk56);
        *(Unk09A29174 *) &D_09A2851C.unk6E0 = *(Unk09A29174 *) &own;
        D_09A2851C.unk6E0.unk0.unk6 = own.unk6;
        D_09A2851C.unk6E0.unk0.unk7 = own.unk7;
        func_088B6A80(0x10);
        *(Unk09A29174 *) &D_09A2851C.unkC58 = *(Unk09A29174 *) &D_09A2851C.unk360;
        *(AB *) &D_09A2917A = *(AB *) &D_09A28882;
        D_09A2851C.unkC62 = D_09A2851C.unk67C.unk56;
        func_088B6A80(0x11);
    }
    func_088B57A0(&b10, &own, err);
}
