/* unit_09AB7428: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB7428_lobby_task.
 */
/* Poses the bones of a menu model by kind (+0x10F1), then updates its
 * matrices. Names are hypotheses. */

#include "unk_objects.h"
#include "unk_mtx.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec3_set(f32 *dst, f32 x, f32 y, f32 z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
}

static inline char *model(char *o) {
    if (*(u8 *)(o + 0x10F1) < 5) {
        return o + 0x80;
    } else {
        return o + 0xF80;
    }
}

extern "C" {

extern f32 D_089AF9E0[][8];
extern f32 D_089AF9E4[][8];
extern f32 D_089AF9E8[][8];
extern f32 D_089AFC50[][20];
extern Vec D_09B08420_lobby_task[];
extern Vec D_09B08480_lobby_task[];
extern Vec D_09B08520_lobby_task[];

extern void func_088D2E18(char *, char *, Mtx *, Mtx *);
extern void func_088640F8(UnkObj_A_80 *, char *, f32, f32, f32);
extern void func_088641C0(UnkObj_A_80 *);

void func_09AB7428_lobby_task(char *o) {
    Vec pos;
    Mtx m;
    char *mdl;
    UnkObj_A_80_110 *n;
    s32 j;
    s32 i;
    u8 *e;
    f32 x, y, z;

    mdl = model(o);
    n = *(UnkObj_A_80_110 **)(mdl + 0x110);
    mtx_identity(&m);
    switch (*(u8 *)(o + 0x10F1)) {
    case 0:
        n[0].unk150[0].unk0[13] += 15.0f;
        n[1].unk150[0].unk0[13] += 15.0f;
        n[2].unk150[0].unk0[13] += 15.0f;
        break;
    case 1:
        vec3_set(n[1].unk150[0].unk0 + 12, 0.0f, 0.0f, 0.0f);
        vec3_set(n[1].unk150[0].unk0 + 12, 0.0f, -32.300003f, -5.499998f);
        vec3_set(n[1].unk150[0].unk0 + 12, 0.0f, -42.699986f, 3.499999f);
        n->vfunc_0C(m.m, m.m, 1.0f, 1.0f, 1.0f);
        func_088D2E18(o, mdl, (Mtx *)((char *)n + 0x7C0), (Mtx *)((char *)n + 0x320));
        n->vfunc_0C(m.m, m.m, 1.0f, 1.0f, 1.0f);
        break;
    case 2:
        mtx_euler((Mtx *)n[4].unk150[0].unk0, 0.0f, 0.0f, -0.34906587f);
        mtx_euler((Mtx *)n[5].unk150[0].unk0, 0.0f, 0.0f, -1.2217306f);
        mtx_euler((Mtx *)n[6].unk150[0].unk0, 0.0f, 0.0f, 0.34906587f);
        mtx_euler((Mtx *)n[7].unk150[0].unk0, 0.0f, 0.0f, 1.2217306f);
        for (i = 1; i < 10; i++) {
            z = D_09B08520_lobby_task[i].z;
            y = D_09B08520_lobby_task[i].y;
            x = D_09B08520_lobby_task[i].x;
            n[i].unk150[0].unk0[12] = x;
            n[i].unk150[0].unk0[13] = y;
            n[i].unk150[0].unk0[14] = z;
        }
        break;
    case 3:
        mtx_euler((Mtx *)n[1].unk150[0].unk0, 0.0f, 0.0f, 0.0f);
        mtx_euler((Mtx *)n[2].unk150[0].unk0, 0.0f, 0.0f, -0.34906587f);
        mtx_euler((Mtx *)n[3].unk150[0].unk0, 1.5707964f, 0.0f, -1.2217306f);
        mtx_euler((Mtx *)n[6].unk150[0].unk0, 0.0f, 0.0f, 0.34906587f);
        mtx_euler((Mtx *)n[7].unk150[0].unk0, 1.5707964f, 0.0f, 1.2217306f);
        for (j = 1; j < 10; j++) {
            z = D_09B08480_lobby_task[j].z;
            y = D_09B08480_lobby_task[j].y;
            x = D_09B08480_lobby_task[j].x;
            n[j].unk150[0].unk0[12] = x;
            n[j].unk150[0].unk0[13] = y;
            n[j].unk150[0].unk0[14] = z;
        }
        break;
    case 4:
        z = D_09B08420_lobby_task[0].z;
        y = D_09B08420_lobby_task[0].y;
        x = D_09B08420_lobby_task[0].x;
        n[1].unk150[0].unk0[12] = x;
        n[1].unk150[0].unk0[13] = y;
        n[1].unk150[0].unk0[14] = z;
        z = D_09B08420_lobby_task[1].z;
        y = D_09B08420_lobby_task[1].y;
        x = D_09B08420_lobby_task[1].x;
        n[2].unk150[0].unk0[12] = x;
        n[2].unk150[0].unk0[13] = y;
        n[2].unk150[0].unk0[14] = z;
        z = D_09B08420_lobby_task[2].z;
        y = D_09B08420_lobby_task[2].y;
        x = D_09B08420_lobby_task[2].x;
        n[3].unk150[0].unk0[12] = x;
        n[3].unk150[0].unk0[13] = y;
        n[3].unk150[0].unk0[14] = z;
        z = D_09B08420_lobby_task[3].z;
        y = D_09B08420_lobby_task[3].y;
        x = D_09B08420_lobby_task[3].x;
        n[4].unk150[0].unk0[12] = x;
        n[4].unk150[0].unk0[13] = y;
        n[4].unk150[0].unk0[14] = z;
        z = D_09B08420_lobby_task[4].z;
        y = D_09B08420_lobby_task[4].y;
        x = D_09B08420_lobby_task[4].x;
        n[5].unk150[0].unk0[12] = x;
        n[5].unk150[0].unk0[13] = y;
        n[5].unk150[0].unk0[14] = z;
        z = D_09B08420_lobby_task[5].z;
        y = D_09B08420_lobby_task[5].y;
        x = D_09B08420_lobby_task[5].x;
        n[6].unk150[0].unk0[12] = x;
        n[6].unk150[0].unk0[13] = y;
        n[6].unk150[0].unk0[14] = z;
        break;
    case 5:
    case 6:
        switch (*(u8 *)(o + 0x10F2)) {
        case 0:
            pos.x = n[3].unk150[0].unk0[12];
            pos.y = n[3].unk150[0].unk0[13];
            pos.z = n[3].unk150[0].unk0[14];
            mtx_identity((Mtx *)n[3].unk150[0].unk0);
            n[3].unk150[0].unk0[0] = 2.6f;
            n[3].unk150[0].unk0[5] = 1.0f;
            n[3].unk150[0].unk0[10] = 2.5f;
            vec3_set(n[3].unk150[0].unk0 + 12, pos.x, pos.y, pos.z);
            break;
        case 1:
            e = *(u8 **)(o + 0x7F4);
            mtx_euler((Mtx *)n[2].unk150[0].unk0, D_089AF9E0[e[5]][0], D_089AF9E4[e[5]][0], D_089AF9E8[e[5]][0]);
            break;
        case 5:
            break;
        case 10:
            e = *(u8 **)(o + 0x7F4);
            mtx_euler((Mtx *)n[2].unk150[0].unk0, 6.2831855f * (D_089AFC50[e[5]][0] / 360.0f), 0.0f, 0.0f);
            break;
        }
        break;
    }
    func_088640F8((UnkObj_A_80 *)mdl, 0, 1.0f, 1.0f, 1.0f);
    func_088641C0((UnkObj_A_80 *)mdl);
}

}
