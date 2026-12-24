/* unit_09AB0E30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0E30_lobby_task.
 */
#include "unk_net.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09A0B544 *D_09A0B544;
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);

void func_09AB0E30_lobby_task(char *o, char *id, s8 a, s32 b) {
    u8 p[2];

    p[0] = a;
    p[1] = b;
    func_0889D8A8(D_09A0B544, id, 13, (s32 *)p);
}
