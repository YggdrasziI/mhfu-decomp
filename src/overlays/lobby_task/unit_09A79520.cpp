/* unit_09A79520: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79520_lobby_task.
 */

/* Sets the next step of the scene (pointer to member at +0x2C, constant owned by
 * the unit).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
struct C { void func_09A6EB98_lobby_task(); };
typedef void (C::*PMF)();

extern "C" {
extern char *D_09B22D70_lobby_task;
extern char *D_089CC01C;
extern void func_0884D790(char *, s16, s32);

void func_09A79520_lobby_task(char *arg0) {
    PMF pm;

    func_0884D790(D_089CC01C, 1, 1);
    *(u8 *)(D_09B22D70_lobby_task + 8) = 1;
    *(s32 *)(D_09B22D70_lobby_task + 0) = 0x1E;
    *(u8 *)(arg0 + 0x73) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    pm = &C::func_09A6EB98_lobby_task;
    if (pm) {
        *(PMF *)(arg0 + 0x2C) = pm;
    }
}
}
