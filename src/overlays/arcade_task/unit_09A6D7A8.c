/* unit_09A6D7A8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D7A8_arcade_task.
 */
#include "unk_parts.h"
#include "unk_net.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A0B544 *D_09A0B544;

extern s32 sceWlanGetSwitchState(void);

/* Sets the flag at +0x1AFC when the WLAN switch is not on (tested when bit 0 of +0xF7A57C is set). */
void func_09A6D7A8_arcade_task(char *arg0) {
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
        if (D_09A1FDDC->unkD != 0 || sceWlanGetSwitchState() != 1) {
            D_09A0B544->unk1AFC = 1;
        }
    }
}
