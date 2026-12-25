/* unit_09A63568: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63568_edit_task.
 */
#include "unk_empty.h"
#include "unk_main.h"
#include "unk_save.h"

/* Converts an imported save (pointers at +0x954 and +0x95C of D_09A44C60)
 * into the save block at D_089CC438 + 0x4A0. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    u8 lo : 4;
    u8 hi : 4;
    u8 r;
    u8 g;
    u8 b;
} Dye;

typedef struct {
    u8 pad0[0x13];
    u8 v13;
    u8 pad14[4];
    u16 v18;
    u8 pad1A[0x3F28 - 0x1A];
    u8 pad3F28[0x3FCC - 0x3F28];
    u8 v3FCC[0x40];
    u8 v400C[0xC];
    s32 v4018;
    u8 v401C;
    u8 v401D;
    u16 v401E;
    u8 pad4020[0x69230 - 0x4020];
    u16 v69230;
    s8 v69232;
    u8 pad69233;
    u8 v69234[0x10];
    s32 v69244;
    s32 v69248;
    s32 v6924C;
    s32 v69250;
    u8 v69254[0x69D98 - 0x69254];
    u8 v69D98[0x69EE4 - 0x69D98];
    u8 v69EE4[0x6A064 - 0x69EE4];
    u8 v6A064[0x6A09C - 0x6A064];
    u8 v6A09C[0x6A14A - 0x6A09C];
    u8 v6A14A;
    u8 v6A14B;
    u8 v6A14C[0x6A598 - 0x6A14C];
    u8 v6A598[0x6A737 - 0x6A598];
    u8 v6A737[0x6A79B - 0x6A737];
    u8 v6A79B;
    u8 v6A79C;
    u8 v6A79D;
    Dye dye[5];
    u8 pad6A7B2[0x6A874 - 0x6A7B2];
    u8 v6A874[0x62];
} Save;

extern Unk089CC438 *D_089CC438;
extern Unk09A44C60 *D_09A44C60;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A631A0 *D_08A631A0;
extern char D_0894932C[];
extern char D_0893B818[];
extern char D_0894E628[];
extern s8 D_09A67E18_edit_task[0x36];
extern s32 D_09A66DC0_edit_task[];
extern u16 D_09A67AD0_edit_task[0x37];

extern void memcpy(void *, void *, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern s32 func_0885C818(Unk08A62C50 *, s32);
extern s32 func_088530C4(Unk089CC438 *, char *, s32);
extern void func_088900A0(Unk08A631A0 *);
extern void func_08857CF0(Unk089CC438_4A0 *, u16);
extern void func_08857D2C(Unk089CC438_4A0 *, u16);
extern void func_09A64000_edit_task(char *, char *, s32);
extern void func_09A64170_edit_task(char *, char *, char *, s32);
extern void func_09A64248_edit_task(char *, char *, s32, s32, s32, s32);
extern void func_09A64580_edit_task(char *, char *, char *, char *, char *, u16);
extern void func_09A64688_edit_task(char *, char *);
extern void func_09A64718_edit_task(char *, char *, char *, char *, char *);
extern void func_09A64920_edit_task(char *, char *, char *);
extern void func_09A64A40_edit_task(char *, char *, char *);
extern void func_09A64BC8_edit_task(char *, char *, char *);
extern void func_09A64EB0_edit_task(char *, char *, char *);
extern void func_09A651A0_edit_task(char *, char *, char *, char *);
extern u16 func_09A66368_edit_task(char *, u16);

static inline void dye_set(Dye *d, u8 lo, u8 hi, char *q) {
    Dye *n = d;

    n->lo = lo;
    n->hi = hi;
    d->r = d->g = d->b = 0xFF;
    n->lo = *(u8 *)(q + 0x13A2E);
}

static inline s32 bit_get(u8 *p, s32 n) {
    u8 b = p[n / 8];

    return b & (1 << (n % 8));
}

static inline s32 bit_get16(u8 *p, u16 n) {
    u8 b = p[n / 8];

    return b & (1 << (n % 8));
}

static inline void bit_set(u8 *p, u16 n) {
    p[(u16)n / 8] |= (u8)(1 << ((u16)n % 8));
}

void func_09A63568_edit_task(char *self) {
    Save *s;
    char *q;
    u32 *f;
    u32 *g;
    s32 a;
    s32 i;
    s32 n;
    s32 row;
    s32 j;
    s32 c;
    s32 c1;
    s32 c2;
    s32 t;
    s32 k;
    u16 id;

    f = (u32 *)((char *)D_089CC438 + 0x6ADE8);
    g = D_09A44C60->unk95C;
    f[0] |= g[0];
    f[1] |= g[1];
    for (i = 0; i < sizeof(D_09A67E18_edit_task); i++) {
        s32 b = D_09A67E18_edit_task[i];

        if (b >= 0) {
            u32 w = g[2 + i / 32];

            if (w & (1 << (i % 32))) {
                f[2 + b / 32] |= 1 << (b % 32);
            }
        }
    }
    f[4] |= g[4] & 0x1BFF;

    s = (Save *)&D_089CC438->unk4A0;
    q = D_09A44C60->unk954;
    s->v18 = *(u16 *)(q + 0x66);
    s->v6924C = *(s32 *)(q + 0x68);
    s->v69250 = *(s32 *)(q + 0x6C);
    memcpy((char *)s + 0x68, q + 0x70, 0x40);
    for (a = 0; D_09A66DC0_edit_task[a] >= 0; a++) {
        func_0884FAFC(D_089CC438, D_09A66DC0_edit_task[a]);
    }
    func_09A64248_edit_task(self, q + 0xC, 1, *(u8 *)(q + 1), s->v13, 0);
    func_09A64248_edit_task(self, q + 0x18, 5, *(u8 *)(q + 1), s->v13, 0);
    func_09A64248_edit_task(self, q + 0xB0, 0x320, *(u8 *)(q + 1), s->v13, 1);
    func_09A64170_edit_task(self, (char *)s + 0xA8, q + 0xB0, 0x320);
    func_09A64000_edit_task(self, q + 0x2630, 0x320);
    for (c = 0; c < 0x18; c++) {
        *(u16 *)((char *)s + c * 4 + 0x3F28) = func_09A66368_edit_task(self, *(u16 *)(q + c * 4 + 0x32B0));
        *(s16 *)((char *)s + c * 4 + 0x3F2A) = *(s16 *)(q + c * 4 + 0x32B2);
    }
    func_09A64688_edit_task(self, q);
    for (k = 0; k < 0xAC; k = (u16)(k + 1)) {
        id = func_0885C818(D_08A62C50, k);
        if (id != 0xFFFF && bit_get16((u8 *)q + 0x333A, id)) {
            bit_set(s->v3FCC, k);
        }
    }
    for (t = 0; t < sizeof(D_09A67AD0_edit_task) / 2; t++) {
        if (bit_get((u8 *)q + 0x337A, t)) {
            bit_set(s->v400C, D_09A67AD0_edit_task[t]);
        }
    }
    s->v4018 = *(s32 *)(q + 0x3384);
    s->v401C = *(u8 *)(q + 0x3388);
    s->v401D = *(u8 *)(q + 0x3389);
    memcpy((char *)s->v6A874, q + 0x338A, 0x62);
    func_088530C4(D_089CC438, (char *)s->v6A874, 1);
    func_09A64580_edit_task(self, (char *)s + 0x20, q + 0xC, (char *)s + 0x4020, (char *)s, *(u16 *)(q + 0x33EC));
    func_09A64580_edit_task(self, (char *)s + 0x2C, q + 0x18, (char *)s + 0x4022, (char *)s, *(u16 *)(q + 0x33EE));
    func_09A64580_edit_task(self, (char *)s + 0x38, q + 0x24, (char *)s + 0x4024, (char *)s, *(u16 *)(q + 0x33F0));
    func_09A64580_edit_task(self, (char *)s + 0x44, q + 0x30, (char *)s + 0x4026, (char *)s, *(u16 *)(q + 0x33F2));
    func_09A64580_edit_task(self, (char *)s + 0x50, q + 0x3C, (char *)s + 0x4028, (char *)s, *(u16 *)(q + 0x33F4));
    func_09A64580_edit_task(self, (char *)s + 0x5C, q + 0x48, (char *)s + 0x402A, (char *)s, *(u16 *)(q + 0x33F6));
    s->v401E = *(u16 *)(q + 0x33F8);
    func_088900A0(D_08A631A0);
    memcpy((char *)s + 0x4194, q + 0x33FA, 0x9C);
    memcpy((char *)s + 0x40E0, q + 0x3496, 0x9C);
    memcpy((char *)s + 0x4248, q + 0x3532, 0x9C);
    memcpy((char *)s + 0x402C, q + 0x35CE, 0x9C);
    memcpy((char *)s + 0x42FC, q + 0x366C, 0x20);
    for (c1 = 0; c1 < 10; c1++) {
        func_09A64718_edit_task(self, (char *)s + c1 * 0x20 + 0x4334, q + c1 * 0xC + 0x370C, (char *)s, q);
    }
    for (c2 = 0; c2 < 0x30; c2++) {
        func_09A64920_edit_task(self, (char *)s + c2 * 0x1078 + 0x45B8, q + c2 * 0x538 + 0x3784);
    }
    func_09A64A40_edit_task(self, (char *)s + 0x672B8, q + 0x13204);
    func_09A64BC8_edit_task(self, (char *)s->v69254, q + 0x368C);
    s->v69230 = *(u16 *)(q + 0x1373C);
    s->v69232 = *(s8 *)(q + 0x1373E);
    s->v6A79B = *(u8 *)(q + 0x1373F);
    s->v6A79C = *(u8 *)(q + 0x13740);
    s->v69248 = *(s32 *)(q + 0x13744);
    func_09A64EB0_edit_task(self, (char *)s->v69D98, q + 0x13748);
    memcpy(s->v6A064, q + 0x138F0, 0x20);
    memcpy(s->v69EE4, q + 0x13910, 0xC0);
    memcpy(s->v6A09C, q + 0x139D0, 7);
    s->v6A14A = *(u8 *)(q + 0x13A2C);
    s->v6A79D = *(u8 *)(q + 0x13A2D);
    dye_set(&s->dye[0], 0, 0, q);
    dye_set(&s->dye[1], 0, 0, q);
    dye_set(&s->dye[2], 0, 0, q);
    dye_set(&s->dye[3], 0, 0, q);
    dye_set(&s->dye[4], 0, 0, q);
    s->v6A14B = *(u8 *)(q + 0x13A2F);
    n = 0;
    for (row = 0; row < 32; row++) {
        for (j = 0; j < 32; j++, n++) {
            s32 w = *(s32 *)(q + row * 4 + 0x13A30);

            if (w & (1 << j)) {
                func_08857CF0((Unk089CC438_4A0 *)s, func_09A66368_edit_task(self, n));
            }
        }
    }
    func_08857D2C(&D_089CC438->unk4A0, 0x33D);
    func_08857D2C(&D_089CC438->unk4A0, 0x33E);
    func_09A651A0_edit_task(self, D_0894932C, (char *)s->v6A598, q + 0x13AB0);
    func_09A651A0_edit_task(self, D_0893B818, (char *)s->v6A14C, q + 0x13B78);
    func_09A651A0_edit_task(self, D_0894E628, (char *)s->v6A737, q + 0x13E98);
    memcpy(s->v69234, q + 0x13EE4, 0xC);
    s->v69244 = *(s32 *)(q + 0x13EF0);
}
