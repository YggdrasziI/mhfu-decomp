/* unit_09A72AB8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72AB8_download_task.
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

extern char *D_09AAD6E8_download_task;
#define M D_09AAD6E8_download_task

extern void func_09A78968_download_task(s32);
extern s8 func_09A78C30_download_task(void);
extern void func_09A78910_download_task(u8);

void func_09A72AB8_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
        case 1:
            U8(1) = 0x15;
            U8(0x740) = 0x18;
            *(u8 *)(M + 1) = 0x1C;
            break;
        case 2:
            func_09A78910_download_task(0);
            break;
    }
}
