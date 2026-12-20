/* unit_09A78910: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78910_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern s32 func_09A97748_download_task(s32, void *);
extern void func_09A712E0_download_task(void);

void func_09A78910_download_task(u8 kind) {
    switch (kind) {
        case 0:
            func_09A97748_download_task(5, 0);
            break;
        case 1:
            func_09A97748_download_task(4, 0);
            break;
    }
    func_09A712E0_download_task();
}
