/* unit_09AB0C58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0C58_lobby_task.
 */
#include "unk_net.h"
#include "unk_objects.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09A0B544 *D_09A0B544;
extern Unk0889E1E0_r func_0889E1E0(Unk09A0B544 *);
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);

void func_09AB0C58_lobby_task(UnkObj_A *unused, s32 value) {
    u8 p[2];
    s8 id[8];

    p[0] = value;
    *(Unk0889E1E0_r *)id = func_0889E1E0(D_09A0B544);
    func_0889D8A8(D_09A0B544, (char *)id, 11, (s32 *)p);
}
