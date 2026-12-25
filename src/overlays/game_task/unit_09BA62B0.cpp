/* unit_09BA62B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA62B0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern s32 func_088D71F0(Unk09A652A0 *);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern void func_09BA6748_game_task(Unk09A652A0 *);

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

static inline u8 flag_ready(Unk09A652A0 *o) {
    u32 f = *(u32 *)&o->unk480;
    u8 r;
    if ((s32)((o->unk410 & 8) != 0) == 1 && (f & 0x200)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA62B0_game_task(Unk09A652A0 *o) {
    if (is_local(o)) {
        func_09A8BB90_game_task(o);
        if ((o->unk484 & 0x4000) && o->unk55A >= 0x4B) {
            func_09A67778_game_task(o, 0, 0x1C, 4);
            return;
        }
        if (flag_ready(o) && o->unk55A > 0) {
            if (func_09AA5EB0_game_task(o)) {
                if ((u8)func_08865CB8(o, 1, 4) == 0) {
                    o->unk320 = func_088D71F0(o);
                    o->vfunc_6C(1, 4, 0);
                } else {
                    o->unk320 = func_088D71F0(o);
                }
            } else if (o->unk298 == 1) {
                if (o->unk299 != 3 && o->unk299 != 0xC && o->unk299 != 0xD && o->unk299 != 0xE) {
                    o->vfunc_6C(1, 0xC, 0);
                }
            } else {
                o->vfunc_6C(1, 0xC, 0);
            }
            if (o->unk1120 == 2 && (s32)((o->unk614 & 1) != 0) == 0) {
                func_09BA6748_game_task(o);
            }
        } else {
            func_09BA6748_game_task(o);
        }
    }
}

}
