/* unit_09A892B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A892B0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_parts.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;

extern Unk08A62C60 *D_08A62C60;
extern Unk089CBBE8 *D_089CBBE8;

extern void func_08868C04(Unk08A62C60 *, u8, void *, char *, char *, s32, s32);
extern s32 func_088167F4(Unk089CBBE8 *, char *);
extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);

/* Text entry: opens the keyboard, waits for it, copies the typed text. Returns 1 when done. */
u8 func_09A892B0_lobby_task(Unk09B23820 *p, char *buf) {
    switch (p->unk68) {
    case 0:
        func_08868C04(D_08A62C60, 2, 0, (char *)p->unk16, buf, 31, 1);
        p->unk68 += 1;
        break;
    case 1:
        if (D_08A62C60->unk74 == 0) {
            p->unk68 += 1;
        }
        break;
    case 2:
        memset((char *)p->unk16, 0, 0x42);
        memcpy((char *)p->unk16, buf, func_088167F4(D_089CBBE8, buf) * 2);
        p->unk68 = 0;
        return 1;
    }
    return 0;
}
