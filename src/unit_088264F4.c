/* unit_088264F4: 0x088264F4-0x08826688 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk08A62C50 *D_08A62C50;
extern void func_0881C68C(Unk089CBBEC *, Unk0881C68C_1 *, u16, u8);
extern char *func_0885C13C(Unk08A62C50 *, u8 *, s32, u16 *, u16 *, s32);
extern u8 func_0885B718(Unk08A62C50 *, Unk089A47D0 *, s32, s32);

void func_088264F4(Unk089CBBEC *arg0, u16 arg1) {
    char *rec;
    s32 i;
    s32 j;
    s32 total;
    u8 key;
    s32 base;
    struct { u16 w; u16 h; } sz;
    u16 *out;
    Unk0881C68C_1 *hdr;

    hdr = &arg0->unk5BC;
    func_0881C68C(arg0, hdr, arg1, 0);
    out = arg0->unk5C8;
    for (j = 0; j < hdr->unk6; j++) {
        out[j] = 0;
    }
    base = hdr->unk6 * hdr->unk8;
    total = base + (hdr->unk8 < hdr->unk9 - 1 ? hdr->unk6 : hdr->unkA);
    key = arg0->unk5D8;
    for (i = 0; i < total; i++) {
        rec = func_0885C13C(D_08A62C50, &key, 1, &sz.w, &sz.h, 1);
        if (i >= base && i < total) {
            if (hdr->unk4 == i) {
                *(char **)&arg0->unk5A8 = rec;
                arg0->unk5BB = key;
                arg0->unk5AC[0] = sz.w;
                arg0->unk5AC[1] = sz.h;
            }
            *out = *(s16 *)(rec + 2);
            if ((u8)func_0885B718(D_08A62C50, (Unk089A47D0 *)rec, 1, 0) == 1) {
                if (*(u8 *)(rec + 7) & 1) {
                    *out |= 0x8000;
                }
            } else {
                *out |= 0x4000;
            }
            out++;
        }
    }
}
