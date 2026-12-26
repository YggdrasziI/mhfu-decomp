/* unit_09B8C3D0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C3D0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Rec {
    u8 kind;
    char pad1[0x1B];
} Rec;

extern Rec D_08960BAC[];
extern s8 D_08978E38[][4];
extern void func_09CB1C58(char *, s32, float);
extern void func_09B8C468_game_task(Unk09C18FD0_502C *, Unk09A652A0 *, s16);

void func_09B8C3D0_game_task(Unk09C18FD0_502C *o, Unk09A652A0 *owner) {
    if (owner->unk60E == 3) {
        func_09CB1C58((char *)owner, 3, 1.0f);
    }
    func_09B8C468_game_task(o, owner, D_08978E38[D_08960BAC[owner->unk4E8.unk2].kind][owner->unk60E & 3]);
}
