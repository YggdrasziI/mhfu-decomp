/* unit_09A664D0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A664D0_edit_task.
 */
#include "unk_classes.h"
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

extern "C" {

extern Unk08A62C58 *D_08A62C58;
extern u32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern u8 *D_089B65DC[];

extern void func_08860A78(Unk08A62C58 *, Unk089BAEFC *);
extern void func_08860EC0(Unk08A62C58 *, Unk089BAEFC *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, s8);
extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void Unk089BAEFC::func_09A664D0_edit_task() {
    s32 group;
    u8 *ids;
    Mat *m;

    func_08860A78(D_08A62C58, this);
    func_08860EC0(D_08A62C58, this);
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
    if (this->unk230 == 0) {
        func_08860C54(D_08A62C58);
        func_08861184(D_08A62C58, 1);
        return;
    }
    func_0884CDE4(D_089CBFFC, (char *)this + 0x10);
    func_0886477C(&this->unk50, &this->unk80, &this->unk70,
                  this->unk482 * 4 +
                      (3 - D_089B65DC[this->unk480][this->unk483]));
    func_0886477C(&this->unk50, &this->unk80, &this->unk70, this->unk483 + 0x20);
    group = this->unk484 + 0x40;
    ids = func_08862768((UnkObj_A_50_0 *)(*(char **)((char *)this + 0x50)), group, 0);
    if (this->unk480 == 0 && this->unk484 == 0x11) {
        u8 v = D_089B65DC[this->unk480][this->unk483];
        Mat *mat = &(*(Mat **)((char *)this + 0x58))[ids[1]];

        mat->unk0[8] = v + 0x9B;
    }
    m = &(*(Mat **)((char *)this + 0x58))[ids[0]];
    m->unk0[0] = 0.65f * (f32)(u32)this->unk488[0];
    m->unk0[1] = 0.65f * (f32)(u32)this->unk488[1];
    m->unk0[2] = 0.65f * (f32)(u32)this->unk488[2];
    m->unk0[4] = this->unk488[0] >> 1;
    m->unk0[5] = this->unk488[1] >> 1;
    m->unk0[6] = this->unk488[2] >> 1;
    func_0886477C(&this->unk50, &this->unk80, &this->unk70, group);
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}

}
