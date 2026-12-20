/* unit_09A72998: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72998_download_task.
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

typedef struct Names {
    char a[6][0x1A]; /* 0x00 */
    char b[6][0x26]; /* 0x9C */
} Names; /* 0x180 */

extern u16 D_09B895C4_download_task;
extern char *D_09AAD720_download_task;
extern Names D_09AAD728_download_task;

extern int func_0880ED70(char *, char *);
extern void func_09A6B320_download_task(void);
extern void func_09A78910_download_task(u8);

void func_09A72998_download_task(void) {
    if (D_09B895C4_download_task & 0x4000) {
        func_0880ED70(D_09AAD728_download_task.a[S8(0x897D) - 1], D_09AAD720_download_task);
        func_09A6B320_download_task();
        func_09A78910_download_task(1);
    }
}
