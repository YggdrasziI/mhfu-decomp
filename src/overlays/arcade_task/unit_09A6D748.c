/* unit_09A6D748: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D748_arcade_task.
 */
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC01C *D_089CC01C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A6AFE0_arcade_task(char *, u8);

void func_09A6D748_arcade_task(char *arg0) {
    Unk088CE05C *o;
    Unk089CC01C *g;

    o = func_088DCEBC(D_09A4F0C4, 5);
    o->unk4 |= 4;
    g = D_089CC01C;
    *(s32 *)((char *)g + 0x30) = g->unk1C;
    g->unk1C = 0;
    *(s32 *)(arg0 + 0x90) = 0;
    func_09A6AFE0_arcade_task(arg0, 1);
}
