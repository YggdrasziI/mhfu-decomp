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
    s8 b[6];
} B6;

typedef struct {
    s8 b[0x42];
} B42;

typedef struct {
    s8 b[8];
} B8;

typedef struct {
    B6 unk0;
    u8 unk6;
    u8 unk7;
    B42 unk8;
    u16 unk4A;
    u8 unk4C;
    u8 unk4D;
    s32 unk50;
    u8 unk54;
    u8 unk55;
    u8 unk56;
    u8 unk57;
    u16 unk58;
    u8 unk5A;
    u8 unk5B;
    B8 unk5C;
} Rec64;

typedef struct {
    s16 unk0[0x18C];
} Blk318;

extern u8 D_09A28876;
extern Rec64 D_09A28B98;
extern Unk09A291BC D_09A291BC;

extern Unk088AFE78_r *func_088AFE78(void);
extern s32 func_088B6BC4(void);
extern void func_088B4E54(Unk088B21D0_0 *, Rec64 *, Unk09A291BC *, s32);
extern void func_088B7A50(s32);
extern char *func_088B6BFC(Unk088B21D0_0 *, void (*)(s32), s32);
extern void func_088B45FC(s32);

static inline void copy_rec(Rec64 *d, Rec64 *s) {
    *(B6 *) d = *(B6 *) s;
    d->unk6 = s->unk6;
    d->unk7 = s->unk7;
    d->unk8 = s->unk8;
    d->unk4A = s->unk4A;
    d->unk4C = s->unk4C;
    d->unk4D = s->unk4D;
    d->unk50 = s->unk50;
    d->unk54 = s->unk54;
    d->unk55 = s->unk55;
    d->unk56 = s->unk56;
    d->unk57 = s->unk57;
    d->unk58 = s->unk58;
    d->unk5A = s->unk5A;
    d->unk5B = s->unk5B;
    d->unk5C = s->unk5C;
}

static inline void copy_key(Unk09A291BC *d, Unk09A291BC *s) {
    *(Unk09A291BC_0 *) d = *(Unk09A291BC_0 *) s;
    d->unk12 = s->unk12;
    *((u8 *) d + 0x14) = *((u8 *) s + 0x14);
    *((u8 *) d + 0x15) = *((u8 *) s + 0x15);
}

void func_088B42C0(Unk088B48A4_0 *arg0) {
    Unk088B21D0_0 res;
    Rec64 rec;
    Unk09A291BC key;
    Unk088AFE78_r *src;
    char *dst;

    src = func_088AFE78();
    arg0->unk22++;
    copy_rec(&rec, &D_09A28B98);
    copy_key(&key, &D_09A291BC);
    if (func_088B6BC4() != 0) {
        func_088B4E54(&res, &rec, &key, rec.unk58);
        if ((u8)res.unk0[2] != 0) {
            D_09A28876 = 0;
            func_088B7A50(1);
            dst = func_088B6BFC(&res, func_088B45FC, 0);
            dst[1] = 1;
            *(Blk318 *) (dst + 0x24) = *(Blk318 *) src;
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
