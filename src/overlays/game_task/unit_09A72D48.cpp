/* unit_09A72D48: 0x09A72D48-0x09A73010, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A72D48_game_task.
 */
#include "unk_objects.h"
#include "unk_pad.h"
#include "unk_draw.h"
#include "unk_camera.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
} Obj;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C58 *D_08A62C58;

extern s32 func_08814114(Unk089CBBE4 *arg0, u8 *arg1, Unk089BB330 *arg2);
extern void func_08860A78(Unk08A62C58 *, Unk089BB330 *);
extern void func_08860EC0(Unk08A62C58 *, Unk089BB330 *);
extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_09A75048_game_task(Unk089BB330 *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern s16 func_09A730E0_game_task(Unk089BB330 *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08861184(Unk08A62C58 *, s8);

void Unk089BB330::func_09A72D48_game_task() {
    s32 *p;

    if (this->unk13C9 == 0) {
        return;
    }
    if (this->unk29A != *(u16 *)(*(char **)((char *)this + 0x1214) + 0x29A)) {
        return;
    }
    func_08814114(D_089CBBE4, &this->unk230, this);
    if (this->unk230 != 0xFF) {
        *D_089CC000 = 0x21000001;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDF000032;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDBFF0006;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0x5D000000 | this->unk230;
        D_089CC000++;
    } else {
        *D_089CC000 = 0x21000000;
        p = D_089CC000;
        D_089CC000 = p + 1;
        p[1] = 0xDBFFC007;
        D_089CC000++;
    }
    func_08860A78(D_08A62C58, this);
    func_08860EC0(D_08A62C58, this);
    func_0884CDE4(D_089CBFFC, (char *)this + 0x10);
    func_088641C0(&this->unk80);
    func_09A75048_game_task(this);
    switch (this->unk11EE) {
    case 0:
        func_0886477C(&this->unk50, &this->unk80, &this->unk70, 1);
        func_0886477C(&this->unk50, &this->unk80, &this->unk70, 2);
        break;
    case 1:
        func_0886477C(&this->unk50, &this->unk80, &this->unk70, 3);
        break;
    case 2:
        func_0886477C(&this->unk50, &this->unk80, &this->unk70, 4);
        break;
    }
    func_0886477C(&this->unk50, &this->unk80, &this->unk70, 0);
    if ((s32)((this->unk614 & 0x400) != 0) == 1) {
        func_0886477C(&this->unk50, &this->unk80, &this->unk70, (s16)func_09A730E0_game_task(this));
    }
    this->vfunc_50();
    *D_089CC000 = 0x5D0000FF;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0x21000000;
    p = D_089CC000;
    D_089CC000 = p + 1;
    p[1] = 0xDBFFC007;
    D_089CC000++;
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}
}
