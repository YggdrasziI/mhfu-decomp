/* unit_08812B1C: 0x08812B1C-0x08812B9C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern void func_08812B9C(void *);
extern void func_08812BD0(Unk089CBBE4 *);
extern void func_08814984(void *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_08812B1C(Unk089CBBE4 *arg0) {
    *(s32 *)&arg0->unkB10 = 0;
    arg0->unkB3C = 1;
    func_08812B9C(arg0);
    *(s32 *)&arg0->unkB10 = 0;
    *(s32 *)&arg0->unkA84 = (s32)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    arg0->unkAB0[2].unk10 = 0;
    arg0->unkAB0[1].unk10 = 0;
    arg0->unkAB0[0].unk10 = 0;
    arg0->unkA81 = 0;
    arg0->unkA8A = 0;
    arg0->unkA88 = 0;
    arg0->unkA7C = 0;
    arg0->unkA80 = 0;
    func_08814984(arg0);
    func_08812BD0(arg0);
}
