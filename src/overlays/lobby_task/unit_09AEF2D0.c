/* unit_09AEF2D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF2D0_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern u8 D_09B23B18_lobby_task;

/* Ad hoc control handler: remembers the event 7. */
void func_09AEF2D0_lobby_task(s32 event, s32 error) {
    if (event == 7) {
        D_09B23B18_lobby_task = 1;
    }
}
