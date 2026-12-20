/* unit_09A72B38: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72B38_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* The module's main state block, reached by raw offsets. */
extern char *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
#define U8(o) (*(u8 *)(G + (o)))
#define S8(o) (*(s8 *)(G + (o)))
#define S32(o) (*(s32 *)(G + (o)))

extern u16 D_09B895C4_download_task;

extern void func_09A78910_download_task(u8);
extern void func_09A96410_download_task(void);

void func_09A72B38_download_task(void) {
    if (D_09B895C4_download_task & 0x4000) {
        U8(1) = 5;
        func_09A78910_download_task(1);
        func_09A96410_download_task();
    }
}
