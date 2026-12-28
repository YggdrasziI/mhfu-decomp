/* unit_088B4FAC: 0x088B4FAC-0x088B5380 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B4FA4 and unit_088B5380.
 *
 * func_088B4FAC handles a join request read from the buffer of
 * func_088AFE84 (port, 0x12-byte key, 0x18-byte name, 0xA0-byte data):
 * error 0x8014 / 0x8031 / 0x8012 / 0x8013 / 0x8011, else the peer record
 * is stored at D_09A28BFC and both peers are announced (func_088B6A80 0xF
 * and 0x11); the answer goes back through func_088B5380.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 a;
    u8 b;
} AB;

typedef struct {
    s8 b[0x12];
} B12;

typedef struct {
    s8 b[0xA0];
} BA0;

extern Unk09A2851C D_09A2851C;
extern AB D_09A28882;
extern Unk09A29174 D_09A28BFC;

extern s32 memcmp(void *, void *, s32);
extern void memset(void *, s32, s32);
extern void func_088AEF64(Unk09A2887C *);
extern void func_088AEF98(Unk09A20602 *);
extern char *func_088AFE84(void);
extern char *func_088B0324(Unk09A291BC *, char *);
extern char *func_088B0370(Unk09A2889C *, char *);
extern char *func_088B03CC(u16 *, char *);
extern char *func_088B040C(char *, u16, char *);
extern void func_088B5C30(Unk088B21D0_0 *, Unk09A2887C *, Unk09A291BC *, Unk09A2889C *);
extern void func_088B624C(Unk088B21D0_0 *, u8);
extern s32 func_088B6768(Unk09A2887C *);
extern s32 func_088B67D0(Unk09A2887C *);
extern u8 func_088B68FC(void);
extern void func_088B6A80(s32);
extern void func_088B7860(Unk09A2887C *);
extern s32 func_088B7C7C(u16, Unk09A2887C *, Unk09A20602 *);

void func_088B5380(Unk088B21D0_0 *arg0, Unk09A2887C *arg1, u16 arg2);

/* Byte pairs loaded together then stored together (rec +0x1C/+0x1D,
 * +0xC2/+0xC3, D_09A28882/83): one copy of a two-byte structure each.
 * The second byte of each pair is named D_X+0x1 here where the original
 * uses its own symbol (D_09A28C19, D_09A28CBF, D_09A28883, D_09A2917B):
 * names only, the instructions are identical. */
void func_088B4FAC(void) {
    u16 port;
    char key[0x16];
    Unk09A20602 info;
    Unk09A2887C rec;
    Unk088B21D0_0 b58;
    Unk088B21D0_0 b44;
    Unk088B21D0_0 b30;
    Unk088B21D0_0 b1C;
    char *src;
    u16 err;
    s32 ok;

    src = func_088AFE84();
    err = 0;
    ok = 0;
    memset(&rec, 0, sizeof(rec));
    memset(key, 0, sizeof(key));
    func_088AEF64(&rec);
    src = func_088B03CC(&port, src);
    src = func_088B040C(key, 0x12, src);
    src = func_088B0324(&rec.unk8, src);
    func_088B0370(&rec.unk20, src);
    func_088AEF98(&info);
    if (info.unk11 != 0 && func_088B7C7C(0, &rec, &info) != 0) {
        ok = 1;
    }
    if (D_09A2851C.unk35A == 0) {
        err = 0x8014;
    } else if (D_09A2851C.unk350 == 5) {
        err = 0x8031;
    } else if (D_09A2851C.unk67C.unk58 != port) {
        err = 0x8014;
    } else if (memcmp(key, (char *) &D_09A2851C.unkCA0, 0x12) != 0) {
        err = 0x8012;
    }
    if (err == 0) {
        if (ok == 0) {
            if (func_088B6768(&rec) == 0) {
                err = 0x8013;
            } else if (D_09A2851C.unk67C.unk55 <= D_09A2851C.unk67C.unk56) {
                err = 0x8011;
            }
        } else if (ok != 0) {
            if (func_088B6768(&rec) == 0) {
                func_088B5380(&b58, &rec, err);
                return;
            }
            if (D_09A2851C.unk67C.unk55 <= D_09A2851C.unk67C.unk56) {
                err = 0x8011;
            }
        }
    }
    if (err == 0) {
        func_088B67D0(&rec);
        func_088B7860(&rec);
        D_09A2851C.unk67C.unk56 = func_088B68FC();
        func_088B5C30(&b44, &rec, &rec.unk8, &rec.unk20);
        func_088B624C(&b30, D_09A2851C.unk67C.unk56);
        *(Unk09A29174 *) &D_09A28BFC = *(Unk09A29174 *) &rec;
        D_09A2851C.unk6E0.unk0.unk6 = rec.unk0.unk6;
        D_09A2851C.unk6E0.unk0.unk7 = rec.unk0.unk7;
        *(B12 *) &D_09A2851C.unk6E0.unk8 = *(B12 *) &rec.unk8;
        D_09A2851C.unk6E0.unk8.unk12 = rec.unk8.unk12;
        *(AB *) &D_09A2851C.unk6E0.unk8.unk14 = *(AB *) &rec.unk8.unk14;
        *(BA0 *) &D_09A2851C.unk6E0.unk20 = *(BA0 *) &rec.unk20;
        D_09A2851C.unk6E0.unk20.unkA0 = rec.unk20.unkA0;
        *(AB *) &D_09A2851C.unk6E0.unk20.unkA2 = *(AB *) &rec.unk20.unkA2;
        D_09A2851C.unk6E0.unkC4 = rec.unkC4;
        D_09A2851C.unk6E0.unkC5 = rec.unkC5;
        D_09A2851C.unk6E0.unkC6 = rec.unkC6;
        D_09A2851C.unk6E0.unkC7 = rec.unkC7;
        func_088B6A80(0xF);
        *(Unk09A29174 *) &D_09A2851C.unkC58 = *(Unk09A29174 *) &D_09A2851C.unk360;
        *(AB *) &D_09A2851C.unkC58.unk6 = *(AB *) &D_09A28882;
        D_09A2851C.unkC62 = D_09A2851C.unk67C.unk56;
        func_088B6A80(0x11);
    }
    func_088B5380(&b1C, &rec, err);
}
