/* func_09C76990_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). n = D_09CEB830_game_sub[kind]; kind 10 clears
 * 0x3A, kind 3 calls func_088C4200. Then sets up n 0x40-byte entries from
 * +0x60 by kind (jump table jtbl_09CFA0C8_game_sub, 18 words), each with
 * an object from func_09C336F0_game_sub linked by func_09C56DF8_game_sub,
 * and stores the pointer to member {0, -1, func_09C771A8_game_sub}
 * (D_09CEBAE8_game_sub, 12 bytes) at +0x4C if __ptmf_test passes.
 * Speed setting. func_088C4200 is declared with a char * sixth parameter
 * (s32 in its definition) for the argument set-up order.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEB830_game_sub[];
extern s16 D_09CEB820_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C4200(Unk09A4F060 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, u16 arg_sp8);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDDA0 *v);
extern void func_09C78F38_game_sub(Unk089BDDA0 *o, Unk089BDDA0_60 *e);
extern void func_09C79090_game_sub(Unk089BDDA0 *o, Unk089BDDA0_60 *e);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BDDA0 *o) {
    PMF pm = (PMF)&Unk089BDDA0::func_09C771A8_game_sub;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDDA0::func_09C76990_game_sub() {
    s16 n;
    Unk089BDDA0_60 *e;
    s16 i;
    s16 k;

    n = D_09CEB830_game_sub[this->unk24];
    e = this->unk60;
    switch (this->unk24) {
    case 3:
        func_088C4200(D_09A4F060, 0, 6, 0x10, 9, (char *)&this->unk10, 0, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24), 0, 0);
        break;
    case 10:
        this->unk3A = 0;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->unk20 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xE, 0);
        if (e->unk20 != 0) {
            e->unk20->unk20 = i;
            func_09C56DF8_game_sub(e->unk20, this);
        }
        e->unk32 = 0;
        e->unk30 = 0;
        switch (this->unk24) {
        case 0:
        case 11:
        case 16:
            k = i;
            e->unk34 = i;
            if (k == 0) {
                e->unk10.x = 0.0f;
                e->unk10.y = 0.0f;
                e->unk10.z = 0.0f;
            }
            if (k == 1 || k == 2) {
                if (func_088900C4(D_08A631A0, 1) & 1) {
                    e->unk34 = 0xFF;
                } else {
                    e->unk32 = -((func_088900C4(D_08A631A0, 1) & 3) + 3);
                    e->unk10.x = 0.2f * this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    e->unk10.y = 0.2f * this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    e->unk10.z = 0.0f;
                }
            }
            *(s16 *)&e->unk36 = func_088900C4(D_08A631A0, 1);
            switch (this->unk24) {
            case 0:
            case 11:
                if (k > 0) {
                    e->unk34 = k + 1;
                }
                break;
            case 16:
                if (k > 0) {
                    e->unk34 = k + 2;
                }
                break;
            }
            break;
        case 1:
            k = i;
            e->unk34 = i;
            e->unk32 = -3 - k * 2;
            e->unk10.x = this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk10.y = this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk10.z = 20.0f + (f32)(k * 20);
            e->unk28 = this->unk3C * (1.0f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            *(s16 *)&e->unk36 = func_088900C4(D_08A631A0, 1);
            break;
        case 3:
        case 12:
            if (i == 0) {
                e->unk34 = 0xFF;
                e->unk32 = 0;
                e->unk30 = func_088900C4(D_08A631A0, 1) & 0xF;
                e->unk0.x = 2.0f;
                e->unk0.y = 2.0f;
                e->unk0.z = 1.0f;
                e->unk24 = 1.0f;
                e->unk10.x = 0.0f;
                e->unk10.y = 0.0f;
                e->unk10.z = 0.0f;
            } else {
                e->unk34 = i - 1;
                this->func_09C78DF8_game_sub(e);
                e->unk32 = -e->unk34 * 5;
            }
            e->unk28 = 1.0f;
            break;
        case 4:
        case 17:
            e->unk32 = D_09CEB820_game_sub[i];
            if (i < 3) {
                *(s16 *)&e->unk36 = 0;
                e->unk34 = i;
            } else {
                *(s16 *)&e->unk36 = func_088900C4(D_08A631A0, 1);
                e->unk34 = 3;
            }
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 5:
            e->unk34 = i;
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 6:
        case 14:
        case 15:
            k = i;
            e->unk34 = k - 1;
            func_09C78F38_game_sub(this, e);
            e->unk32 = -k * 5;
            e->unk28 = 1.0f;
            break;
        case 8:
            e->unk32 = -6;
            *(s16 *)&e->unk36 = func_088900C4(D_08A631A0, 1);
            e->unk34 = func_088900C4(D_08A631A0, 1) & 7;
            if ((e->unk34 & 2) == 0) {
                *(s16 *)&e->unk38 = 0xFFFF & (s32)(0.5f + 65536.0f * (0.375f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / 360.0f);
            } else {
                *(s16 *)&e->unk38 = 0xFFFF & (s32)(0.5f + 65536.0f * (0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / 360.0f);
            }
            if (e->unk34 & 4) {
                *(s16 *)&e->unk38 = -*(s16 *)&e->unk38;
            }
            e->unk28 = 0.7f + 0.0008f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->unk2C = 0.5f + 0.0005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->unk10.x = 0.2f * this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->unk10.y = 0.1f * this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->unk10.z = -30.0f - 5.0f * (f32)i;
            break;
        case 9:
        case 13:
            e->unk34 = i;
            *(s16 *)&e->unk36 = func_088900C4(D_08A631A0, 1);
            e->unk24 = 1.0f;
            break;
        case 10:
            func_09C79090_game_sub(this, e);
            e->unk32 = i - i * 16;
            e->unk28 = 1.0f;
            break;
        case 2:
        case 7:
        default:
            e->unk34 = i;
            break;
        }
    }
    set_pm(this);
}

}
