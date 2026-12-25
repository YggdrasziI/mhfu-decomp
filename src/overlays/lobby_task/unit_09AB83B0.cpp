/* unit_09AB83B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB83B0_lobby_task.
 */
#include "unk_objects.h"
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

extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_08860A78(Unk08A62C58 *, char *);
extern void func_08860C54(Unk08A62C58 *);
extern void func_08860EC0(Unk08A62C58 *, char *);
extern void func_08861184(Unk08A62C58 *, s8);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_09AB8780_lobby_task(UnkObj_A *);
extern void func_09ABACF8_lobby_task(UnkObj_A *, Mat *, s16);
extern void func_09ABAF08_lobby_task(char *, Mat *, s16);

static inline void set_mat(char *arg0, Mat *m, s32 i, s32 j) {
    switch (*(u8 *)(arg0 + 0x1E8)) {
    case 0:
        return;
    case 1:
        return;
    case 2:
        func_09ABACF8_lobby_task((UnkObj_A *)arg0, m, j);
        if (j == 0) {
            if (*(u16 *)(arg0 + 0x324) == 0x41A) {
                m->unk0[3] = 0;
            } else {
                m->unk0[3] = 0xFF;
            }
        }
        return;
    case 4:
        return;
    case 3:
        switch (*(u8 *)(arg0 + 0x481)) {
        case 5:
            if (i == 1) {
                func_09ABACF8_lobby_task((UnkObj_A *)arg0, m, j);
            }
            return;
        case 8:
            func_09ABACF8_lobby_task((UnkObj_A *)arg0, m, j);
            func_09ABAF08_lobby_task(arg0, m, j);
            return;
        }
        return;
    }
}

void func_09AB83B0_lobby_task(char *arg0) {
    s32 i;
    u8 *ids;
    s32 j;
    Mat *m;
    s32 n;

    func_088641C0((UnkObj_A_80 *)(arg0 + 0x80));
    if ((s32)((*(s32 *)(arg0 + 4) & 3) != 0) == 0 || *(u8 *)(arg0 + 0x230) == 0) {
        return;
    }
    func_08860A78(D_08A62C58, arg0);
    func_08860EC0(D_08A62C58, arg0);
    if (*(u8 *)(arg0 + 0x230) != 0xFF) {
        *D_089CC000 = 0x21000001;
        D_089CC000++;
        *D_089CC000 = 0xDF000032;
        D_089CC000++;
        *D_089CC000 = 0xDBFF0006;
        D_089CC000++;
        *D_089CC000 = 0x5D000000 | *(u8 *)(arg0 + 0x230);
        D_089CC000++;
    } else {
        *D_089CC000 = 0x21000000;
        D_089CC000++;
        *D_089CC000 = 0xDBFFC007;
        D_089CC000++;
    }
    func_0884CDE4(D_089CBFFC, arg0 + 0x10);
    for (i = 0; i < *(u16 *)(*(char **)(arg0 + 0x50) + 0x1C); i++) {
        switch (*(u8 *)(arg0 + 0x1E8)) {
        case 0:
        case 4:
        case 2:
        case 3:
            if (*(s8 *)(arg0 + i + 0x2FF) == 0) {
                continue;
            }
            break;
        }
        n = (u8) func_08862748((UnkObj_A_50_0 *)(*(char **)(arg0 + 0x50)), i);
        ids = func_08862768((UnkObj_A_50_0 *)(*(char **)(arg0 + 0x50)), i, 0);
        for (j = 0; j < n; j++, ids++) {
            m = &(*(Mat **)(arg0 + 0x58))[*ids];
            set_mat(arg0, m, i, j);
        }
        func_0886477C((UnkObj_A_50 *)(arg0 + 0x50), (UnkObj_A_80 *)(arg0 + 0x80), (UnkObj_A_70 *)(arg0 + 0x70), i);
    }
    func_09AB8780_lobby_task((UnkObj_A *)arg0);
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
