/* unit_09A6F138: 0x09A6F138-0x09A6F168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F138_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern Unk09A4F060 *D_09A4F060;
extern u8 func_088C6ADC(Unk09A4F060 *arg0);

u8 func_09A6F138_game_task(UnkObj_A *self) {
    return func_088C6ADC(D_09A4F060) != 1;
}
