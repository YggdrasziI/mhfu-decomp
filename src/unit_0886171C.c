/* unit_0886171C: 0x0886171C-0x08861C7C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0886171C: 0x0886171C-0x08861C7C (ULES01213)
 *
 * Speed setting: the loop is guarded and tested at the bottom.
 * `prev = -1` sits before the last call so that it shares the saved register
 * of the masked fourth argument. The u8 index is compared with -1 (never true
 * in C, but the original compares with -1, not 0xFF).
 * try_unit.py scores 99.83 % only because the split piece has no %hi/%lo
 * relocations for the spilled `lui` of D_089CC000; the linked bytes are
 * identical (BOOT.BIN checksum).
 */

#include "unk_model.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u32 *D_089CC000;
extern UnkObj_A_50_0_20 *func_0886272C(UnkObj_A_50_0 *, s32);
extern UnkObj_A_50_C *func_08862E54(UnkObj_A_50 *, s32);
extern void func_08862E64(UnkObj_A_50_C *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern UnkObj_A_50_0_24 *func_088627B4(UnkObj_A_50_0 *, s32, s32);

void func_0886171C(UnkObj_A_50 *arg0, UnkObj_A_80 *arg1, UnkObj_A_70 *arg2, s32 arg3) {
    UnkObj_A_50_0 *s2;
    UnkObj_A_50_0_20 *hdr;
    u8 *tbl;
    UnkObj_A_50_0_24 *p;
    s32 i;
    s32 prev;
    u8 id;
    UnkObj_A_50_8 *mat;
    u32 *tex;
    u32 addr;

    arg3 &= 0xFF;
    s2 = arg0->unk0;
    hdr = func_0886272C(s2, arg3);
    func_08862E64(func_08862E54(arg0, arg3));
    *D_089CC000 = (hdr->unk0 >> 8) | 0x48000000;
    D_089CC000++;
    *D_089CC000 = (hdr->unk4 >> 8) | 0x49000000;
    D_089CC000++;
    func_08862748(s2, arg3);
    tbl = func_08862768(s2, arg3, 0);
    prev = -1;
    p = func_088627B4(s2, arg3, 0);
    for (i = 0; i < hdr->unk14; i++, p++) {
        id = tbl[p->unk0];
        if (id != -1) {
            mat = &arg0->unk8[id];
            if (mat->unk0[3] == 0) {
                continue;
            }
            *D_089CC000 = 0x53000003;
            D_089CC000++;
            *D_089CC000 = (mat->unk0[2] << 16) | 0x56000000 | (mat->unk0[1] << 8) | mat->unk0[0];
            D_089CC000++;
            *D_089CC000 = mat->unk0[3] | 0x58000000;
            D_089CC000++;
            *D_089CC000 = (mat->unk4[2] << 16) | 0x55000000 | (mat->unk4[1] << 8) | mat->unk4[0];
            D_089CC000++;
            if (mat->unk8 != 0xFF) {
                if (mat->unk8 != prev) {
                    tex = arg2->unk4[mat->unk8].unk0;
                    *D_089CC000 = 0x1E000001;
                    D_089CC000++;
                    *D_089CC000 = 0xC2000001;
                    D_089CC000++;
                    *D_089CC000 = tex[0];
                    D_089CC000++;
                    *D_089CC000 = tex[1];
                    D_089CC000++;
                    *D_089CC000 = tex[2];
                    D_089CC000++;
                    *D_089CC000 = tex[3];
                    D_089CC000++;
                    *D_089CC000 = tex[4];
                    D_089CC000++;
                    *D_089CC000 = tex[5];
                    D_089CC000++;
                    *D_089CC000 = tex[6];
                    D_089CC000++;
                    *D_089CC000 = tex[7];
                    D_089CC000++;
                    *D_089CC000 = 0xCB000000;
                    D_089CC000++;
                    prev = mat->unk8;
                }
            } else {
                *D_089CC000 = 0x1E000000;
                D_089CC000++;
                prev = mat->unk8;
            }
        }
        addr = arg0->unk4 + p->unk4;
        *D_089CC000 = ((addr & 0xFF000000) >> 8) | 0x10000000;
        D_089CC000++;
        *D_089CC000 = 0x13000000;
        D_089CC000++;
        *D_089CC000 = (addr & 0xFFFFFF) | 0x0A000000;
        D_089CC000++;
    }
    *D_089CC000 = 0x27000000;
    D_089CC000++;
}
