/* unit_09A72A18: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72A18_download_task.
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
extern void func_09A6B320_download_task(void);
extern s32 func_09A97748_download_task(s32, void *);

void func_09A72A18_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
        case 1:
            *(u8 *)(M + 1) = 0x15;
            S8(0x8868) = -0x6E;
            func_09A97748_download_task(0xC, 0);
            break;
        case 2:
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
            break;
    }
}
