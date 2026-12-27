/* unit_09A8C648: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C648_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A921A8_download_task(void *a, u8 *b, u8 c);
s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **box, Unk09AAE4D0_20A8 **parent);
void func_09A8CAC0_download_task(s32 a);
void func_09A8FE98_download_task(u8 *a, u8 b);
void func_09A93A20_download_task(Unk09AAE4D0_20A8 *box);
s32 func_09A91AA8_download_task(Unk09AAE4D0_20A8 *box);
void func_09A8D9C0_download_task(void *a);
void func_09A8DC60_download_task(void);

#define G D_09AAE4D0_download_task
#define MAX_U16(dst, val) if ((dst) < (val)) { (dst) = (val); }

s32 func_09A8C648_download_task(char **a, u8 *b) {
    Unk09AAE4D0_20A8 *box;
    Unk09AAE4D0_20A8 *parent;
    s32 r;
    u8 n;

    if (G->unkCC88 == 0) {
        return 0;
    }
    r = func_09A921A8_download_task(a, b, 4);
    if (r == -2) {
        return 0;
    }
    if (r < 0) {
        return -1;
    }
    G->unkCC8C = G->unkCC92[G->unkCC88];
    if (func_09A91488_download_task(&box, &parent) < 0) {
        return -1;
    }
    func_09A8CAC0_download_task(box->unk53);
    box->unk52 = 0;
    func_09A8FE98_download_task(b, 2);
    G->unk20A8[G->unkCC8C].unk54 &= 0xFE;
    G->unk184 = 0;
    if (G->unk181 == -10 && (n = box->unk4B) != 0) {
        MAX_U16(box->unk24, (n - 1) * (box->unk35 + box->unk34 * 2));
    }
    MAX_U16(box->unk20, box->unk24);
    if (box->unk4C == 0) {
        MAX_U16(box->unk22, G->unkCCB2[1].unk2);
        MAX_U16(box->unk22, box->unk28);
    } else if (G->unk181 != 0) {
        box->unk44 = G->unkCCB2[1].unk2;
    }
    box->unk3C = G->unkCCB2[1].unk2;
    MAX_U16(parent->unk22, box->unk22 + box->unk34 * 2);
    if (box->unk4B == 0) {
        parent->unk30 += (u16)(box->unk35 + (box->unk20 + box->unk34 * 2));
        if (G->unk181 == -10) {
            parent->unk24 += (u16)(box->unk35 + (box->unk20 + box->unk34 * 2));
            parent->unk48++;
        }
    }
    if (G->unk181 == -10) {
        parent->unk26 += (u16)(box->unk35 + (box->unk26 + box->unk34 * 2));
    }
    func_09A93A20_download_task(box);
    if (G->unk181 == -10) {
        MAX_U16(G->unk17C, box->unk2C + box->unk20);
    }
    if (G->unkCC88 != 0) {
        G->unkCC88--;
        if (func_09A91AA8_download_task(box) < 0) {
            return -1;
        }
        func_09A8D9C0_download_task(((char *)&G->unkCCB2[1].unk0));
        func_09A8DC60_download_task();
        func_09A8D9C0_download_task(((char *)&G->unkCCB2[1].unk0));
        return 0;
    }
    return -1;
}
