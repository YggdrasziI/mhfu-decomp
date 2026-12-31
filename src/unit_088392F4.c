/* unit_088392F4: 0x088392F4-0x08839688 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk089CC438 *D_089CC438;
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;
extern Unk089CBBE4 *D_089CBBE4;
extern u16 D_09B05300_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09ADC408(Unk09B23A98 *, s32);
extern void func_08814674(Unk089CBBE4 *, float *, float *);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s32, char *, s16, s16);

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_set(float *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_088392F4(Unk089CBBEC *arg0, Unk089CC438 *arg1) {
    float mtx[16] __attribute__((aligned(16)));
    float in[4] __attribute__((aligned(16)));
    float out[4] __attribute__((aligned(16)));
    Unk09AC46B0 *obj;
    Unk089CC438_696FC *rec;
    char *str;
    s32 col;
    s32 i;
    s16 w;

    if (func_09C1C108(D_09CFB898_game_sub) != 0) {
        return;
    }
    func_08890DE8(D_08A631A8, 0xC, 0xC);
    i = 0;
    do {
        obj = (Unk09AC46B0 *)(func_09ADC408(D_09B23A98_lobby_task, i));
        if (obj == 0) {
            goto next;
        }
        if ((s32)((obj->unk4 & 1) != 0) != 1) {
            goto next;
        }
        if (obj->unk480 == 0x1C) {
            rec = &D_089CC438->unk4A0.unk69254.unk8[obj->unk1E6];
        } else if (obj->unk480 == 0x20) {
            if (arg0->unk1190 != 0) {
                rec = &D_09CFBBC8_game_sub->unk0[obj->unk1E6];
            } else {
                rec = &D_089CC438->unk4A0.unk6974C[obj->unk1E6];
            }
        } else {
            goto next;
        }
        mtx_identity(mtx);
        vec_set(in, obj->unk200.x, 110.0f + obj->unk200.y, obj->unk200.z, 0.0f);
        func_08814674(D_089CBBE4, out, in);
        if (out[2] < 0.0f) {
            goto next;
        }
        if ((u32)out[2] > 0xFFFF) {
            goto next;
        }
        if (obj->unk480 == 0x1C) {
            s8 v = rec->unk3;
            if (v >= 9) col = 2;
            else if (v >= 7) col = 7;
            else if (v >= 4) col = 6;
            else col = 5;
        } else {
            u8 v = rec->unk16;
            if (v >= 15) col = 2;
            else if (v >= 10) col = 7;
            else if (v >= 5) col = 6;
            else col = 5;
        }
        str = func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[rec->unk1]);
        w = func_08890E48(D_08A631A8, str) * 3;
        func_0889198C(D_08A631A8, (s16)((u16)(u32)out[0] - w), (s16)(u32)out[1], 1, (s8)col, str, 1, 1);
    next:
        i++;
    } while (i < 20);
}
