/* unit_0886477C: 0x0886477C-0x08865044 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * try_unit.py scores 99.81 % only because the split piece has no %hi/%lo
 * relocations for the spilled `lui` of D_089CC000; the linked bytes are
 * identical (BOOT.BIN checksum).
 */

/* func_0886477C: writes the GE commands of one model group (materials, textures, bone matrices, calls). */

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

void func_0886477C(UnkObj_A_50 *arg0, UnkObj_A_80 *arg1, UnkObj_A_70 *arg2, s32 arg3) {
    UnkObj_A_80_110 *bones;
    UnkObj_A_50_0_20 *entry;
    u8 *ids;
    s32 prevMat;
    s32 prevTex;
    UnkObj_A_50_0_24 *sub;
    s32 i;
    UnkObj_A_50_0 *data;
    s32 m;
    UnkObj_A_50_8 *mat;
    u32 *tex;
    u8 *verts;
    s32 j;
    UnkObj_A_80_110 *b;
    u32 addr;
    u32 call;

    bones = arg1->unk110[0];
    data = arg0->unk0;
    entry = func_0886272C(data, arg3);
    func_08862E64(func_08862E54(arg0, arg3));
    *D_089CC000 = (entry->unk0 >> 8) | 0x48000000;
    D_089CC000++;
    *D_089CC000 = (entry->unk4 >> 8) | 0x49000000;
    D_089CC000++;
    func_08862748(data, arg3);
    ids = func_08862768(data, arg3, 0);
    prevMat = -1;
    prevTex = -1;
    sub = func_088627B4(data, arg3, 0);
    for (i = 0; i < entry->unk14; i++, sub++) {
        m = ids[sub->unk0];
        if (m != prevMat) {
            mat = &arg0->unk8[m];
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
                if (mat->unk8 != prevTex) {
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
                    prevTex = mat->unk8;
                }
            } else {
                *D_089CC000 = 0x1E000000;
                D_089CC000++;
                prevTex = mat->unk8;
            }
            prevMat = m;
        } else {
            *D_089CC000 = 0xFF000000;
            D_089CC000++;
        }
        verts = (u8 *)((char *)data + data->unk2C + sub->unk2 * 2);
        for (j = 0; j < sub->unk1; j++, verts += 2) {
            b = &bones[verts[1]];
            *D_089CC000 = (verts[0] * 12) | 0x2A000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[0] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[1] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[2] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[4] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[5] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[6] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[8] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[9] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[10] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[12] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[13] >> 8) | 0x2B000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&b->unk50[14] >> 8) | 0x2B000000;
            D_089CC000++;
        }
        addr = arg0->unk4 + sub->unk4;
        *D_089CC000 = ((addr & 0xFF000000) >> 8) | 0x10000000;
        call = (addr & 0xFFFFFF) | 0x0A000000;
        D_089CC000++;
        *D_089CC000 = 0x13000000;
        D_089CC000++;
        *D_089CC000 = call;
        D_089CC000++;
    }
    *D_089CC000 = 0x27000000;
    D_089CC000++;
}
