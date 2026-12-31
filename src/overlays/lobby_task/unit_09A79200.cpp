/* unit_09A79200: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79200_lobby_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_area_tables.h"

#pragma exceptions off

/* Copies the id pair of the current quest to +0xC and +0x10, depending on the mode
 * byte +0x74.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4848_game_sub[];


#define CUR (D_09A4F060->unk288)

void func_09A79200_lobby_task(Unk08A62D90 *arg0) {
    if (D_09A0FDC4->func_09A794C8_lobby_task() == 1) {
        switch (D_09A0FDC4->unk74) {
        case 1:
            arg0->unkC = ((Unk09CE4848 *)D_09CE4848_game_sub)[CUR].unk0;
            arg0->unk10 = 0;
            break;
        case 2:
            arg0->unkC = 0x19F8;
            arg0->unk10 = ((Unk09CE4848 *)D_09CE4848_game_sub)[CUR].unk2;
            break;
        default:
            arg0->unkC = ((Unk09CE4848 *)D_09CE4848_game_sub)[CUR].unk0;
            arg0->unk10 = ((Unk09CE4848 *)D_09CE4848_game_sub)[CUR].unk2;
            break;
        }
    } else {
        arg0->unkC = ((Unk09CE4848 *)D_09CE4848_game_sub)[CUR].unk0;
        arg0->unk10 = ((Unk09CE4848 *)D_09CE4848_game_sub)[CUR].unk2;
    }
}

}
