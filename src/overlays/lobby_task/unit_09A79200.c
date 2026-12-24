/* unit_09A79200: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79200_lobby_task.
 */
#include "unk_stage.h"

/* Copies the id pair of the current quest to +0xC and +0x10, depending on the mode
 * byte +0x74.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Pair {
    u16 a, b;
} Pair;

extern char *D_09A0FDC4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4848[];

extern u8 func_09A794C8_lobby_task(char *);

#define CUR (D_09A4F060->unk288)

void func_09A79200_lobby_task(char *arg0) {
    if (func_09A794C8_lobby_task(D_09A0FDC4) == 1) {
        switch (*(u8 *)(D_09A0FDC4 + 0x74)) {
        case 1:
            *(u16 *)(arg0 + 0xC) = ((Pair *)D_09CE4848)[CUR].a;
            *(s32 *)(arg0 + 0x10) = 0;
            break;
        case 2:
            *(u16 *)(arg0 + 0xC) = 0x19F8;
            *(s32 *)(arg0 + 0x10) = ((Pair *)D_09CE4848)[CUR].b;
            break;
        default:
            *(u16 *)(arg0 + 0xC) = ((Pair *)D_09CE4848)[CUR].a;
            *(s32 *)(arg0 + 0x10) = ((Pair *)D_09CE4848)[CUR].b;
            break;
        }
    } else {
        *(u16 *)(arg0 + 0xC) = ((Pair *)D_09CE4848)[CUR].a;
        *(s32 *)(arg0 + 0x10) = ((Pair *)D_09CE4848)[CUR].b;
    }
}
