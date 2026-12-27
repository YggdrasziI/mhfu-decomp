/* unit_09A63568: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63568_edit_task.
 */
#include "unk_task.h"
#include "unk_import.h"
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

extern "C" {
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
}

static inline void dye_set(Unk089CC438_6AC3E *d, u8 lo, u8 hi, Unk09A44C60_954 *q) {
    Unk089CC438_6AC3E *n = d;

    n->unk0_0 = lo;
    n->unk0_4 = hi;
    d->unk1 = d->unk2 = d->unk3 = 0xFF;
    n->unk0_0 = q->unk13A2E;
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

void Unk089BAA80::func_09A63568_edit_task() {
    Unk089CC438_4A0 *s;
    Unk09A44C60_954 *q;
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

    f = (u32 *)&D_089CC438->unk6ADE8;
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

    s = &D_089CC438->unk4A0;
    q = D_09A44C60->unk954;
    s->unk18 = q->unk66;
    s->unk6924C = q->unk68;
    s->unk69250 = q->unk6C;
    memcpy(s->unk68, q->unk70, 0x40);
    for (a = 0; D_09A66DC0_edit_task[a] >= 0; a++) {
        func_0884FAFC(D_089CC438, D_09A66DC0_edit_task[a]);
    }
    func_09A64248_edit_task(q->unkC, 1, q->unk1, s->unk13, 0);
    func_09A64248_edit_task(&q->unkC[1], 5, q->unk1, s->unk13, 0);
    func_09A64248_edit_task(q->unkB0, 0x320, q->unk1, s->unk13, 1);
    func_09A64170_edit_task(s->unkA8, q->unkB0, 0x320);
    func_09A64000_edit_task(q->unk2630, 0x320);
    for (c = 0; c < 0x18; c++) {
        s->unk3F28[c].unk0 = func_09A66368_edit_task(q->unk32B0[c].unk0);
        s->unk3F28[c].unk2 = q->unk32B0[c].unk2;
    }
    func_09A64688_edit_task(q);
    for (k = 0; k < 0xAC; k = (u16)(k + 1)) {
        id = func_0885C818(D_08A62C50, k);
        if (id != 0xFFFF && bit_get16(q->unk333A, id)) {
            bit_set(s->unk3FCC, k);
        }
    }
    for (t = 0; t < sizeof(D_09A67AD0_edit_task) / 2; t++) {
        if (bit_get(q->unk337A, t)) {
            bit_set(s->unk400C, D_09A67AD0_edit_task[t]);
        }
    }
    s->unk4018 = q->unk3384;
    s->unk401C = q->unk3388;
    s->unk401D = q->unk3389;
    memcpy(s->unk6A874, q->unk338A, 0x62);
    func_088530C4(D_089CC438, s->unk6A874, 1);
    func_09A64580_edit_task(&s->unk20[0], q->unkC, &s->unk4020[0], s, q->unk33EC[0]);
    func_09A64580_edit_task(&s->unk20[1], &q->unkC[1], &s->unk4020[1], s, q->unk33EC[1]);
    func_09A64580_edit_task(&s->unk20[2], &q->unkC[2], &s->unk4020[2], s, q->unk33EC[2]);
    func_09A64580_edit_task(&s->unk20[3], &q->unkC[3], &s->unk4020[3], s, q->unk33EC[3]);
    func_09A64580_edit_task(&s->unk20[4], &q->unkC[4], &s->unk4020[4], s, q->unk33EC[4]);
    func_09A64580_edit_task(&s->unk20[5], &q->unkC[5], &s->unk4020[5], s, q->unk33EC[5]);
    s->unk401E = q->unk33F8;
    func_088900A0(D_08A631A0);
    memcpy(s->unk4194, q->unk33FA, 0x9C);
    memcpy(s->unk40E0, q->unk3496, 0x9C);
    memcpy(s->unk4248, q->unk3532, 0x9C);
    memcpy(s->unk402C, q->unk35CE, 0x9C);
    memcpy(s->unk42FC, q->unk366C, 0x20);
    for (c1 = 0; c1 < 10; c1++) {
        func_09A64718_edit_task(&s->unk4334[c1], q->unk370C[c1], s, q);
    }
    for (c2 = 0; c2 < 0x30; c2++) {
        func_09A64920_edit_task(&s->unk45B8[c2], &q->unk3784[c2]);
    }
    func_09A64A40_edit_task(&s->unk672B8, &q->unk13204);
    func_09A64BC8_edit_task(&s->unk69254, &q->unk368C);
    s->unk69230 = q->unk1373C;
    s->unk69232 = q->unk1373E;
    s->unk6A79B = q->unk1373F;
    s->unk6A79C = q->unk13740;
    s->unk69248 = q->unk13744;
    func_09A64EB0_edit_task(&s->unk69D98, &q->unk13748);
    memcpy(s->unk6A064, q->unk138F0, 0x20);
    memcpy(s->unk69EE4, q->unk13910, 0xC0);
    memcpy(s->unk6A09C, q->unk139D0, 7);
    s->unk6A14A = q->unk13A2C;
    s->unk6A79D = q->unk13A2D;
    dye_set(&s->unk6A79E[0], 0, 0, q);
    dye_set(&s->unk6A79E[1], 0, 0, q);
    dye_set(&s->unk6A79E[2], 0, 0, q);
    dye_set(&s->unk6A79E[3], 0, 0, q);
    dye_set(&s->unk6A79E[4], 0, 0, q);
    s->unk6A14B = q->unk13A2F;
    n = 0;
    for (row = 0; row < 32; row++) {
        for (j = 0; j < 32; j++, n++) {
            s32 w = q->unk13A30[row];

            if (w & (1 << j)) {
                func_08857CF0(s, func_09A66368_edit_task(n));
            }
        }
    }
    func_08857D2C(&D_089CC438->unk4A0, 0x33D);
    func_08857D2C(&D_089CC438->unk4A0, 0x33E);
    func_09A651A0_edit_task((u8 *)D_0894932C, s->unk6A598, q->unk13AB0);
    func_09A651A0_edit_task((u8 *)D_0893B818, s->unk6A14C, q->unk13B78);
    func_09A651A0_edit_task((u8 *)D_0894E628, s->unk6A737, q->unk13E98);
    memcpy(s->unk69234, q->unk13EE4, 0xC);
    s->unk69244 = q->unk13EF0;
}
