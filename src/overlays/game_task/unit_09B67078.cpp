/* unit_09B67078: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67078_game_task.
 */
typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern s32 D_089BD24C;
extern F2 D_09BFB6D0_game_task;
extern f32 D_09BFB6D8_game_task;
extern s32 __ptmf_test(f32 *);

char *func_09B67078_game_task(char *arg0) {
    F3 sp14;

    *(s32 **)arg0 = &D_089BD24C;
    *(u8 *)(arg0 + 0x6C) = 3;
    *(u8 *)(arg0 + 0x6D) = 0xFF;
    *(u8 *)(arg0 + 0x76) = 0;
    *(s32 *)(arg0 + 0x84) = 0;
    *(u8 *)(arg0 + 0xD9) = 0;
    sp14.a = D_09BFB6D0_game_task.a;
    sp14.b = D_09BFB6D0_game_task.b;
    sp14.c = D_09BFB6D8_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(arg0 + 0x78) = *(PMF *)&sp14;
    }
    return arg0;
}

}
