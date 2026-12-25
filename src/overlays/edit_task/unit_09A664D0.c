/* unit_09A664D0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A664D0_edit_task.
 */
#include "unk_model.h"
#include "unk_pad.h"
#include "unk_draw.h"

/* Draws a model part: GE state, then the two groups of the shape selected at
 * +0x482/+0x483 and the coloured group at +0x484. The material colour is as in
 * func_088CEAB8 (src/unit_088CE75C.cpp). */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mat {
    u8 unk0[16];
} Mat;

extern Unk08A62C58 *D_08A62C58;
extern u32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern u8 *D_089B65DC[];

extern void func_08860A78(Unk08A62C58 *, char *);
extern void func_08860EC0(Unk08A62C58 *, char *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, s8);
extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_09A664D0_edit_task(char *arg0) {
    s32 group;
    u8 *ids;
    Mat *m;

    func_08860A78(D_08A62C58, arg0);
    func_08860EC0(D_08A62C58, arg0);
    *D_089CC000 = 0x23000001;
    D_089CC000++;
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0xC6000107;
    D_089CC000++;
    *D_089CC000 = 0x22000001;
    D_089CC000++;
    *D_089CC000 = 0xDBFFC007;
    D_089CC000++;
    if (*(u8 *)(arg0 + 0x230) == 0) {
        func_08860C54(D_08A62C58);
        func_08861184(D_08A62C58, 1);
        return;
    }
    func_0884CDE4(D_089CBFFC, arg0 + 0x10);
    func_0886477C((UnkObj_A_50 *)(arg0 + 0x50), (UnkObj_A_80 *)(arg0 + 0x80), (UnkObj_A_70 *)(arg0 + 0x70),
                  *(u8 *)(arg0 + 0x482) * 4 +
                      (3 - D_089B65DC[*(u8 *)(arg0 + 0x480)][*(u8 *)(arg0 + 0x483)]));
    func_0886477C((UnkObj_A_50 *)(arg0 + 0x50), (UnkObj_A_80 *)(arg0 + 0x80), (UnkObj_A_70 *)(arg0 + 0x70), *(u8 *)(arg0 + 0x483) + 0x20);
    group = *(u8 *)(arg0 + 0x484) + 0x40;
    ids = func_08862768((UnkObj_A_50_0 *)(*(char **)(arg0 + 0x50)), group, 0);
    if (*(u8 *)(arg0 + 0x480) == 0 && *(u8 *)(arg0 + 0x484) == 0x11) {
        u8 v = D_089B65DC[*(u8 *)(arg0 + 0x480)][*(u8 *)(arg0 + 0x483)];
        Mat *mat = &(*(Mat **)(arg0 + 0x58))[ids[1]];

        mat->unk0[8] = v + 0x9B;
    }
    m = &(*(Mat **)(arg0 + 0x58))[ids[0]];
    m->unk0[0] = 0.65f * (f32)(u32)*(u8 *)(arg0 + 0x488);
    m->unk0[1] = 0.65f * (f32)(u32)*(u8 *)(arg0 + 0x489);
    m->unk0[2] = 0.65f * (f32)(u32)*(u8 *)(arg0 + 0x48A);
    m->unk0[4] = *(u8 *)(arg0 + 0x488) >> 1;
    m->unk0[5] = *(u8 *)(arg0 + 0x489) >> 1;
    m->unk0[6] = *(u8 *)(arg0 + 0x48A) >> 1;
    func_0886477C((UnkObj_A_50 *)(arg0 + 0x50), (UnkObj_A_80 *)(arg0 + 0x80), (UnkObj_A_70 *)(arg0 + 0x70), group);
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}
