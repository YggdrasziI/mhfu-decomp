/* unit_09A687D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A687D0_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    s32 user;
    s32 count;
    s32 cache;
    s32 (*alloc)(s32, s32);
    s32 (*release)(s32, s32);
    s32 rest[6];
} FontLibParams;

typedef struct {
    f32 h;       /* 0x00 */
    f32 v;       /* 0x04 */
    s32 pad8[3];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    char pad1C[0xA8 - 0x1C];
} FontStyle;

typedef struct {
    s32 size;
    char *p;
} AllocArg;

extern s32 func_09A69B48_download_task(s32, s32);
extern s32 func_09A69B50_download_task(s32, s32);
extern s32 func_09A97748_download_task(s32, AllocArg *);
extern void func_09A685C0_download_task(void);
extern s32 D_09AA95E0_download_task;
extern s32 D_09AA95D8_download_task;
extern char *D_09AA95D0_download_task;
extern s32 D_09AA96F0_download_task;
extern char D_09AA95E8_download_task[];
extern char D_09A9D690_download_task[];
extern char D_09A9D6B0_download_task[];
extern char D_09A9D6D0_download_task[];
extern char D_09A9D700_download_task[];
extern char D_09A9D720_download_task[];
extern int func_0880D9EC(char *, ...);
extern s32 sceFontNewLib(void *params, s32 *err);
extern s32 sceFontFindOptimumFont(s32 lib, FontStyle *style, s32 *err);
extern s32 sceFontOpen(s32 lib, s32 index, s32 mode, s32 *err);
extern s32 sceFontGetFontInfo(s32 font, void *info);
extern void memset(void *, s32, s32);

s32 func_09A687D0_download_task(void) {
    s32 err;
    FontStyle style;
    FontLibParams params = {0, 2, 0, func_09A69B48_download_task, func_09A69B50_download_task};
    AllocArg arg;
    s32 index;

    D_09AA95E0_download_task = sceFontNewLib(&params, &err);
    if (err != 0) {
        func_0880D9EC(D_09A9D690_download_task, err);
        return -1;
    }
    D_09AA95D8_download_task = arg.size = 0x10000;
    func_09A97748_download_task(2, &arg);
    D_09AA95D0_download_task = arg.p;
    if (arg.p == 0) {
        func_0880D9EC(D_09A9D6B0_download_task);
        return -1;
    }
    memset(&style, 0, sizeof(FontStyle));
    style.h = style.v = 10.0f;
    style.unk14 = 0;
    style.unk16 = 0;
    style.unk1A = 1;
    index = sceFontFindOptimumFont(D_09AA95E0_download_task, &style, &err);
    if (err != 0) {
        func_0880D9EC(D_09A9D6D0_download_task, err);
        return -1;
    }
    D_09AA96F0_download_task = sceFontOpen(D_09AA95E0_download_task, index, 0, &err);
    if (err != 0) {
        func_0880D9EC(D_09A9D700_download_task, err);
        return -1;
    }
    err = sceFontGetFontInfo(D_09AA96F0_download_task, D_09AA95E8_download_task);
    if (err != 0) {
        func_0880D9EC(D_09A9D720_download_task, err);
        return -1;
    }
    func_09A685C0_download_task();
    return 0;
}
