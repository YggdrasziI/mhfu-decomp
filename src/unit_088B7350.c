/* unit_088B7350: 0x088B7350-0x088B7580 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088B7350 asm piece, 1 function
 * between unit_088B72CC and unit_088B7580.
 *
 * Handles the address arg0 of a peer that joined or left: records it in
 * D_09A2851C.unk5B4, then either announces it (event 0xD) or, for a known peer,
 * drops it while hosting (as func_088B70E8: events 0x11 and 3) and records
 * it in D_09A2851C.unk6E0 (event 0x10); event 6 in every case.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

typedef struct {
    u8 a;
    u8 b;
} AB;

extern Unk09A2851C D_09A2851C;

extern void memset(void *, s32, s32);
extern void func_088B21D0(Unk088B21D0_0 *, u8);
extern u8 func_088B32B8(void);
extern s32 func_088B6594(void *);
extern void func_088B624C(Unk088B21D0_0 *, u8);
extern s32 func_088B66D0(void *);
extern s32 func_088B6768(void *);
extern s32 func_088B6864(void *);
extern u8 func_088B68FC(void);
extern void func_088B6A80(s32);
extern s32 func_088B7A10(Unk088AEF64_0 *);
extern void func_088B7A50(s32);
extern void func_088B7978(Unk088AEF64_0 *);

/* The two bytes after the 6-byte name are one 2-byte structure copied
 * through casts (both loads before both stores; a plain assignment of the
 * same externs stores the first byte before loading the second). objdiff
 * names the second byte D_09A28B9E+0x1 (D_09A28B9F in the original):
 * asm_compare shows 99.86 %, the report counts 100 %. */
void func_088B7350(Unk088AEF64_0 *arg0) {
    Unk088B21D0_0 b2C;
    Unk088B21D0_0 b18;

    memset((char *) &D_09A2851C.unk5B4, 0, 0xC8);
    *(Unk088AEF64_0 *) ((char *) &D_09A2851C.unk5B4) = *arg0;
    if (func_088B6594(arg0) == 0) {
        if (func_088B7A10(arg0) == 0 && D_09A2851C.unk350 == 2) {
            func_088B7A50(4);
            func_088B6A80(0xE);
        }
        if (func_088B66D0(arg0) != 0) {
            *(Unk088AEF64_0 *) ((char *) &D_09A2851C.unk17B4) = *arg0;
            func_088B6A80(0xD);
        }
    } else if (func_088B6768(arg0) == 0) {
        if (D_09A2851C.unk35A != 0) {
            func_088B6864(arg0);
            func_088B7978(arg0);
            D_09A2851C.unk67C.unk56 = func_088B68FC();
            func_088B624C(&b2C, D_09A2851C.unk67C.unk56);
            *(Unk09A29174 *) &D_09A2851C.unkC58 = *(Unk09A29174 *) &D_09A2851C.unk67C;
            *(AB *) &D_09A2851C.unkC58.unk6 = *(AB *) (AB *)&D_09A2851C.unk67C.unk0.unk6;
            D_09A2851C.unkC62 = D_09A2851C.unk67C.unk56;
            func_088B6A80(0x11);
            D_09A2851C.unk148C = func_088B32B8();
            func_088B21D0(&b18, D_09A2851C.unk148C);
            func_088B6A80(3);
        }
        memset((char *) &D_09A2851C.unk6E0, 0, 0xC8);
        *(Unk088AEF64_0 *) ((char *) &D_09A2851C.unk6E0) = *arg0;
        func_088B6A80(0x10);
    }
    func_088B6A80(6);
}
