/* unit_09AE8438: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8438_lobby_task.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern u8 func_088303E8(Unk089CBBEC *, char *, s32, char *);
extern void func_09AE7AA8_lobby_task(char *, u16 *, u16, s8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

#define SE(n) func_08883988(D_08A62D8C, 0, n, 0, 0, 0, 0, 0, 0)

/* Input of the two box pages (items, equipment). */
u16 func_09AE8438_lobby_task(char *self, u16 btn) {
    if (*(u8 *)(self + 0x37) == 0) {
        if (*(u8 *)(self + 0x5D) != 0) {
            if (btn & 0xA000) {
                *(u8 *)(self + 0x5D) = 0;
                SE(0x14);
            }
            btn &= 0xDFFF;
        } else {
            if (btn & 0x8000) {
                *(u8 *)(self + 0x5D) = 1;
                SE(9);
            }
            if (btn & 0x2000) {
                SE(0x14);
                return 0x2000;
            }
        }
        func_09AE7AA8_lobby_task(self, (u16 *)(self + 0x40), btn, 0);
    } else {
        if (*(u8 *)(self + 0x5D) != 0) {
            if (btn & 0x4000) {
                *(u8 *)(self + 0x5D) = 0;
                return 0x4000;
            }
            if (btn & 0xA000) {
                *(u8 *)(self + 0x5D) = 0;
                SE(0x14);
            } else {
                func_0881C45C(D_089CBBEC, (u8 *)(self + 0x54), btn, *(u8 *)(self + 0x56));
            }
            return 0;
        }
        if (btn & 0x2000) {
            SE(0x14);
            return 0x2000;
        }
        func_09AE7AA8_lobby_task(self, (u16 *)(self + 0x42), btn, 0);
        if (!(btn & 0x4000) && (btn & 0x8000)) {
            *(char **)(self + 0x50) = (char *)&D_089CC438->unk4A0.unkA8[*(u16 *)(self + 0x42)];
            if (**(u8 **)(self + 0x50) != 0) {
                *(u8 *)(self + 0x5D) = 2;
                *(u8 *)(self + 0x54) = 0;
                *(u8 *)(self + 0x56) = func_088303E8(D_089CBBEC, *(char **)(self + 0x50), 0, 0);
                SE(0x11);
            } else {
                SE(0x15);
            }
            return 0;
        }
    }
    return btn;
}
