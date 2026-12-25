/* unit_09D2E770: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E770_em54.
 * Owns the jump table at 0x09D436D8 (7 words, then one word of padding).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);
void func_09D2E770_em54(Unk089BECA0 *p, s32 kind);
}

void func_09D2E770_em54(Unk089BECA0 *p, s32 kind) {
    s32 n;
    u8 *idx;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(p->unk50.unk0, kind);
    idx = func_08862768(p->unk50.unk0, kind, 0);
    for (i = 0; i < n; i++, idx++) {
        e = &p->unk50.unk8[*idx];
        e->unk0[3] = p->unk230;
        switch (kind) {
        case 1:
            switch (i) {
            case 1:
                if (p->unk579 <= 0) {
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        case 2:
            switch (i) {
            case 3:
                if ((u8)func_09AD7708(p, 0) == 1) {
                    e->unk0[3] = 0;
                }
                break;
            case 4:
                if ((u8)func_09AD7708(p, 0) != 1) {
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        case 3:
            switch (i) {
            case 4:
                if (p->unk579 <= 0) {
                    e->unk0[3] = 0;
                }
                break;
            case 5:
            case 6:
                if ((u8)func_09AD7708(p, 1) == 1) {
                    e->unk0[3] = 0;
                }
                break;
            case 7:
                if ((u8)func_09AD7708(p, 1) != 1) {
                    e->unk0[3] = 0;
                }
                break;
            case 8:
            case 9:
                if ((u8)func_09AD7708(p, 1) == 1) {
                    e->unk0[3] = 0;
                }
                break;
            case 10:
                if ((u8)func_09AD7708(p, 1) != 1) {
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
