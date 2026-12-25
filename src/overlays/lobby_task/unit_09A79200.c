/* unit_09A79200: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79200_lobby_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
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

extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4848[];

extern u8 func_09A794C8_lobby_task(Unk09A0FDC4 *);

#define CUR (D_09A4F060->unk288)

void func_09A79200_lobby_task(Unk08A62D90 *arg0) {
    if (func_09A794C8_lobby_task(D_09A0FDC4) == 1) {
        switch (D_09A0FDC4->unk74) {
        case 1:
            arg0->unkC = ((Pair *)D_09CE4848)[CUR].a;
            arg0->unk10 = 0;
            break;
        case 2:
            arg0->unkC = 0x19F8;
            arg0->unk10 = ((Pair *)D_09CE4848)[CUR].b;
            break;
        default:
            arg0->unkC = ((Pair *)D_09CE4848)[CUR].a;
            arg0->unk10 = ((Pair *)D_09CE4848)[CUR].b;
            break;
        }
    } else {
        arg0->unkC = ((Pair *)D_09CE4848)[CUR].a;
        arg0->unk10 = ((Pair *)D_09CE4848)[CUR].b;
    }
}
