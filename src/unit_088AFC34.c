/* unit_088AFC34: 0x088AFC34-0x088AFE78 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AFC28 and unit_088AFE78.
 * Its initialised array (0x089B2A24-0x089B2A2A, in .data) is linked from this
 * unit.
 */
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A1FDE0 D_09A1FDE0;

extern int memcmp(void *, void *, int);
extern int memcpy(void *, void *, s32);
extern int memmove(void *, void *, s32);
extern s32 func_088AD87C(void *, char *, u16 *, void *, s16);

u8 *func_088AFC34(void *arg0, s32 arg1, s32 *arg2) {
    u16 type;
    char from[0x12];
    s8 any[6] = {-1, -1, -1, -1, -1, -1};
    s32 n;
    u32 len;
    u8 *buf;

    buf = (u8 *)D_09A1FDE0.unk838;
    if (D_09A1FDE0.unk8738 != 0) {
        len = (u16) (((buf[4] << 8) | buf[5]) + 0x14);
        if (D_09A1FDE0.unk8738 < len) {
            *arg2 = -1;
            return 0;
        }
        D_09A1FDE0.unk8738 -= len;
        if (D_09A1FDE0.unk8738 != 0) {
            memmove(buf, &D_09A1FDE0.unk838[len], D_09A1FDE0.unk8738);
            if (D_09A1FDE0.unk8738 < ((buf[4] << 8) | buf[5]) + 0x14) {
                *arg2 = -1;
                return 0;
            }
            *arg2 = 0;
            return buf;
        }
    }
    for (;;) {
        n = func_088AD87C(arg0, from, &type, &D_09A1FDE0.unk838[D_09A1FDE0.unk8738], 0x7F00 - D_09A1FDE0.unk8738);
        if (n == 0) {
            *arg2 = 0;
            return 0;
        }
        if (n < 0) {
            *arg2 = n;
            return 0;
        }
        if (memcmp((char *)&D_09A1FDE0.unk410, from, 6) == 0) {
            continue;
        }
        if (memcmp(buf + 0xA, any, 6) != 0 &&
            memcmp((char *)&D_09A1FDE0.unk410, buf + 0xA, 6) != 0) {
            continue;
        }
        if (type != arg1) {
            continue;
        }
        D_09A1FDE0.unk8738 += n;
        if (D_09A1FDE0.unk8738 < ((buf[4] << 8) | buf[5]) + 0x14) {
            *arg2 = -1;
            return 0;
        }
        *arg2 = 0;
        memcpy((char *)&D_09A1FDE0.unk4E0, from, 6);
        return (u8 *)D_09A1FDE0.unk838;
    }
}
