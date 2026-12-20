/* unit_09BA6990: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6990_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Obj {
    char pad0[0x299];
    u8 b299;                /* 0x299 */
} Obj;

extern void func_09BA6AD8_game_task(Obj *, s32);
extern void func_09BA6E58_game_task(Obj *, s32);
extern void func_09BA70D0_game_task(Obj *);
extern void func_09BA71F8_game_task(Obj *, s32);
extern void func_09BA7710_game_task(Obj *, s32);
extern void func_09BA77D8_game_task(Obj *, s32);
extern void func_09BA78D8_game_task(Obj *);
extern void func_09BA79F0_game_task(Obj *);

void func_09BA6990_game_task(Obj *o) {
    switch (o->b299) {
    case 0:
        func_09BA6AD8_game_task(o, 0);
        break;
    case 1:
        func_09BA6E58_game_task(o, 0);
        break;
    case 2:
        func_09BA70D0_game_task(o);
        break;
    case 3:
        func_09BA71F8_game_task(o, 0);
        break;
    case 4:
        func_09BA7710_game_task(o, 0);
        break;
    case 5:
        func_09BA77D8_game_task(o, 0);
        break;
    case 6:
        func_09BA78D8_game_task(o);
        break;
    case 7:
        func_09BA79F0_game_task(o);
        break;
    case 8:
        func_09BA6AD8_game_task(o, 1);
        break;
    case 9:
        func_09BA6AD8_game_task(o, 2);
        break;
    case 10:
        func_09BA6AD8_game_task(o, 3);
        break;
    case 11:
        func_09BA6AD8_game_task(o, 4);
        break;
    case 12:
        func_09BA6E58_game_task(o, 1);
        break;
    case 13:
        func_09BA6E58_game_task(o, 2);
        break;
    case 14:
        func_09BA71F8_game_task(o, 1);
        break;
    case 15:
        func_09BA7710_game_task(o, 1);
        break;
    case 16:
        func_09BA77D8_game_task(o, 1);
        break;
    }
}
