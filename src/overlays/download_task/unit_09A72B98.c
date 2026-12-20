/* unit_09A72B98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72B98_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DC60_download_task[];

extern void func_09A78968_download_task(s32);
extern s8 func_09A78C30_download_task(void);
extern void func_09A78910_download_task(u8);
extern void func_09A787B8_download_task(char *);
extern void func_09A785E8_download_task(void);

void func_09A72B98_download_task(void) {
    func_09A78968_download_task(2);
    switch (func_09A78C30_download_task()) {
        case 1:
            func_09A78910_download_task(0);
            func_09A787B8_download_task(D_09A9DC60_download_task);
            func_09A785E8_download_task();
            break;
        case 2:
            func_09A78910_download_task(0);
            break;
    }
}
