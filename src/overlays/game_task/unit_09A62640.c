/* unit_09A62640: 0x09A62640-0x09A626B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62640_game_task.
 */
#include "unk_task.h"
#include "unk_game.h"

/* func_09A62640_game_task, overlay game_task.ovl (ULES01213). */

extern Unk089CC438 *D_089CC438;
extern unsigned char func_088567B4(Unk089CC438 *);
extern void func_08856560(Unk089CC438 *);
extern void func_09C41D78(void);
extern void func_09A63380_game_task(void *);
extern void func_09A626B8_game_task(Unk09A44C5C *);
extern void func_09A627C8_game_task(Unk09A44C5C *);
extern void func_09A627F8_game_task(Unk09A44C5C *);

void func_09A62640_game_task(Unk09A44C5C *a0)
{
    func_09A63380_game_task((void *)a0);
    if (func_088567B4(D_089CC438) == 0) {
        func_09A626B8_game_task(a0);
        func_09C41D78();
    } else {
        func_09A627C8_game_task(a0);
        func_08856560(D_089CC438);
    }
    func_09A627F8_game_task(a0);
}
