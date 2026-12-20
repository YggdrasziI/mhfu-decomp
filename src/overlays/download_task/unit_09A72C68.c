/* unit_09A72C68: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72C68_download_task.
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

typedef struct Stat {
    s32 state;
    s32 result;
} Stat;

extern s32 D_09AAD708_download_task;
extern s32 D_09AAD718_download_task;

extern s32 func_09A97748_download_task(s32, void *);
extern void func_09A6B320_download_task(void);
extern void func_09A78910_download_task(u8);

void func_09A72C68_download_task(void) {
    switch (S8(0x8868)) {
        case 0:
            func_09A97748_download_task(9, 0);
            S8(0x8868)++;
            break;
        case 1: {
            Stat st;

            func_09A97748_download_task(0xD, &st);
            if (st.state == 0) {
                if (st.result == 0) {
                    func_09A97748_download_task(0xE, &D_09AAD708_download_task);
                    if (D_09AAD708_download_task != 0) {
                        D_09AAD718_download_task = 0;
                        *(u8 *)(M + 1) = 0x26;
                        U8(0x740) = 0xE;
                        *(u8 *)(M + 4) = 2;
                        func_09A97748_download_task(4, 0);
                        func_09A97748_download_task(0x21, G + 0x8874);
                    } else {
                        func_09A97748_download_task(0x10, 0);
                        S8(0x8868) = -0x64;
                    }
                } else if (st.result == 2) {
                    S8(0x8868) = 0;
                } else {
                    D_09AAD708_download_task = 1;
                    if (st.result == 0x80110307) {
                        D_09AAD718_download_task = 1;
                        *(u8 *)(M + 1) = 0x26;
                        U8(0x740) = 0xC;
                        *(u8 *)(M + 4) = 2;
                        func_09A97748_download_task(4, 0);
                    } else {
                        if (st.result == 0x80110306 || st.result == 0x80110309) {
                            D_09AAD708_download_task = 0;
                        }
                        S8(0x8868) = -0x64;
                        func_09A97748_download_task(0xF, &st);
                    }
                }
            }
            break;
        }
        case -0x64: {
            Stat st;

            func_09A97748_download_task(0x11, &st);
            if (st.state == 0) {
                if (D_09AAD708_download_task != 0) {
                    func_09A6B320_download_task();
                    func_09A78910_download_task(0);
                } else {
                    *(u8 *)(M + 1) = 0x18;
                    U8(0x740) = 0x15;
                    *(u8 *)(M + 0x28) = 2;
                }
            }
            break;
        }
        case -0x6E: {
            Stat st;

            func_09A97748_download_task(0xD, &st);
            if (st.state == 0) {
                func_09A6B320_download_task();
                func_09A78910_download_task(0);
            }
            break;
        }
    }
}
