/* unit_09AAB3B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB3B8_lobby_task.
 */
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern char *D_09A0B544;
extern void *memset(void *, s32, u32);
extern s32 func_088268E0(Unk089CBBEC *, char *);
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_0889D608(char *);
extern void func_0889D6EC(char *);
extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);

static inline s32 id_compare(char *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 y = b[i];
        u8 x = *(u8 *)(a + i + 0x5CE);
        if (x < y) {
            return -1;
        }
        if (y < x) {
            return 1;
        }
    }
    return 0;
}

static inline u8 *member(char *o, u8 idx) {
    return (u8 *)(o + idx * 0xC8 + 0x57C);
}

static inline u8 member_state(char *o, u8 idx) {
    return (idx * 0xC8 + o)[0x63B];
}

static inline u8 member_ready(char *id) {
    u8 ret = 0;
    s32 i = 0;
    char *o = D_09A0B544;

    for (; i < *(s8 *)(o + 0xEE3); i++) {
        if (id_compare(id, member(o, i)) == 0) {
            if (member_state(o, i) != 5) {
                ret = 1;
            }
            break;
        }
    }
    return ret;
}

void func_09AAB3B8_lobby_task(char *p) {
    *(s32 *)(p + 0x614) |= 8;
    if (*(u16 *)(p + 0x1E6) == D_089CC438->unk28) {
        func_088268E0(D_089CBBEC, p + 0x64A);
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_08865ADC(p, 0, 0, 0);
        func_088D5C74(p, 0x3C, 4, 0);
        *(u8 *)(p + 0x5C8) = 0;
        *(s32 *)(p + 0x614) &= ~4;
        break;
    case 1:
    default:
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
            if (member_ready(p) == 0) {
                *(u8 *)(p + 0x5C8) = 1;
            }
            if ((*(s32 *)(p + 0x484) & 0x2000) != 0 || *(u8 *)(p + 0x5C8) != 0) {
                func_09AAEE70_lobby_task(p, 0, 7, 0);
                memset(p + 0x5CE, 0, 8);
                *(u16 *)(p + 0x5CA) = 0;
                *(u16 *)(p + 0x5CC) = 0;
                *(u8 *)(p + 0x5C8) = 0;
                func_0889D608(D_09A0B544);
                func_0889D6EC(D_09A0B544);
            }
        }
        break;
    }
}
