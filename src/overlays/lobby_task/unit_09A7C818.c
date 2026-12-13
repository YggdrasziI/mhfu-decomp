/* unit_09A7C818: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C818_lobby_task.
 * Same code as func_08885D80 (src/unit_08885D80.c) with other symbols.
 */
typedef int s32;

extern s32 D_09B23690_lobby_task;
extern void func_09A7C898_lobby_task(s32);

s32 func_09A7C818_lobby_task(s32 arg0) {
    D_09B23690_lobby_task = arg0;
    func_09A7C898_lobby_task(arg0);
    return arg0;
}
