/* unit_09AACA50: 0x09AACA50-0x09AACAE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACA50_game_task.
 */
#include "unk_objects.h"

/* func_09AACA50_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_088D6A54(UnkObj_A *, unsigned char);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A703A8_game_task(char *);
extern void func_09AAC790_game_task(char *);
extern void func_09C60CA0(char *, s32, s32, s32, Vec *, f32);
extern void func_09AACC58_game_task(char *);
void func_09AACA50_game_task(Unk09A652A0 *arg0);
}

void func_09AACA50_game_task(Unk09A652A0 *arg0) {
    if ((arg0->unk322 & 1) || func_088D6A54(arg0, 5)) {
        func_09A703A8_game_task((char *)arg0);
        func_09AAC790_game_task((char *)arg0);
        func_09C60CA0((char *)arg0, 0, 1, 10, 0, 4.0f);
        func_09AACC58_game_task((char *)arg0);
    } else {
        func_088D5C74(arg0, 0x198, 4, 0);
    }
}
