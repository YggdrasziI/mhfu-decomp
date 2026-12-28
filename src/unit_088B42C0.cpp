/* unit_088B42C0: 0x088B42C0-0x088B4528 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B4274 and unit_088B4528.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    s16 unk0[0x18C];
} Blk318;

extern "C" {
extern Unk09A2851C D_09A2851C;

extern Unk088AFE78_r *func_088AFE78(void);
extern s32 func_088B6BC4(void);
extern void func_088B4E54(Unk088B21D0_0 *, Unk088B3A3C_0 *, Unk09A291BC *, s32);
extern void func_088B7A50(s32);
extern Unk09A2851C_1C60 *func_088B6BFC(Unk088B21D0_0, Unk088B7078_Fn, void *);
extern void func_088B45FC(Unk088B7078_4);

void func_088B42C0(Unk088B48A4_0 *arg0) {
    Unk088B21D0_0 res;
    Unk088B3A3C_0 rec;
    Unk09A291BC key;
    Unk088AFE78_r *src;
    Unk09A2851C_1C60 *dst;

    src = func_088AFE78();
    arg0->unk22++;
    rec = D_09A2851C.unk67C;
    key = D_09A2851C.unkCA0;
    if (func_088B6BC4() != 0) {
        func_088B4E54(&res, &rec, &key, rec.unk58);
        if ((u8)res.unk0[2] != 0) {
            D_09A2851C.unk35A = 0;
            func_088B7A50(1);
            dst = func_088B6BFC(res, func_088B45FC, 0);
            dst->unk1 = 1;
            *(Blk318 *) dst->unk24 = *(Blk318 *) src;
        } else {
            arg0->unk26 = 0x8003;
            arg0->unk21 = 2;
            arg0->unk22 = 0;
        }
    } else {
        arg0->unk26 = 0x8002;
        arg0->unk21 = 2;
        arg0->unk22 = 0;
    }
}

}
