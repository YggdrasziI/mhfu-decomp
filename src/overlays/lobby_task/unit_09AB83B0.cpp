/* unit_09AB83B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB83B0_lobby_task.
 */
#include "unk_classes.h"
#include "unk_pad.h"
#include "unk_draw.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Mat {
    u8 unk0[16];
} Mat;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk08A62C58 *D_08A62C58;

extern void func_0884CDE4(Unk089CBFFC *, float *);
extern void func_08860A78(Unk08A62C58 *, UnkObj_A *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08860EC0(Unk08A62C58 *, UnkObj_A *);
extern void func_08861184(Unk08A62C58 *, s8);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_09AB8780_lobby_task(UnkObj_A *);
extern void func_09ABACF8_lobby_task(UnkObj_A *, Mat *, s16);
extern void func_09ABAF08_lobby_task(Unk089BB034 *, Mat *, s16);

static inline void set_mat(Unk089BB034 *arg0, Mat *m, s32 i, s32 j) {
    switch (arg0->unk1E8) {
    case 0:
        return;
    case 1:
        return;
    case 2:
        func_09ABACF8_lobby_task(arg0, m, j);
        if (j == 0) {
            if (arg0->unk324 == 0x41A) {
                m->unk0[3] = 0;
            } else {
                m->unk0[3] = 0xFF;
            }
        }
        return;
    case 4:
        return;
    case 3:
        switch (arg0->unk481) {
        case 5:
            if (i == 1) {
                func_09ABACF8_lobby_task(arg0, m, j);
            }
            return;
        case 8:
            func_09ABACF8_lobby_task(arg0, m, j);
            func_09ABAF08_lobby_task(arg0, m, j);
            return;
        }
        return;
    }
}

void Unk089BB034::func_09AB83B0_lobby_task() {
    s32 i;
    u8 *ids;
    s32 j;
    Mat *m;
    s32 n;

    func_088641C0(&this->unk80);
    if ((s32)((this->unk4 & 3) != 0) == 0 || this->unk230 == 0) {
        return;
    }
    func_08860A78(D_08A62C58, this);
    func_08860EC0(D_08A62C58, this);
    if (this->unk230 != 0xFF) {
        *D_089CC000 = 0x21000001;
        D_089CC000++;
        *D_089CC000 = 0xDF000032;
        D_089CC000++;
        *D_089CC000 = 0xDBFF0006;
        D_089CC000++;
        *D_089CC000 = 0x5D000000 | this->unk230;
        D_089CC000++;
    } else {
        *D_089CC000 = 0x21000000;
        D_089CC000++;
        *D_089CC000 = 0xDBFFC007;
        D_089CC000++;
    }
    func_0884CDE4(D_089CBFFC, this->unk10);
    for (i = 0; i < *(u16 *)((char *)this->unk50.unk0 + 0x1C); i++) {
        switch (this->unk1E8) {
        case 0:
        case 4:
        case 2:
        case 3:
            if ((s8)(&this->unk2FF)[i] == 0) {
                continue;
            }
            break;
        }
        n = (u8) func_08862748(this->unk50.unk0, i);
        ids = func_08862768(this->unk50.unk0, i, 0);
        for (j = 0; j < n; j++, ids++) {
            m = &((Mat *)this->unk50.unk8)[*ids];
            set_mat(this, m, i, j);
        }
        func_0886477C(&this->unk50, &this->unk80, &this->unk70, i);
    }
    func_09AB8780_lobby_task(this);
    *D_089CC000 = 0x5D0000FF;
    D_089CC000++;
    *D_089CC000 = 0x21000000;
    D_089CC000++;
    *D_089CC000 = 0xDBFFC007;
    D_089CC000++;
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}

}
