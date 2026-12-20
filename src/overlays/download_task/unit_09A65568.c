/* unit_09A65568: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65568_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;

typedef struct Image {
    s32 left;         /* 0x00 */
    s32 top;          /* 0x04 */
    s32 width;        /* 0x08 */
    s32 height;       /* 0x0C */
    s32 hasPalette;   /* 0x10 */
    s32 interlace;    /* 0x14 */
    s32 sort;         /* 0x18 */
    s32 unk1C;        /* 0x1C */
    s32 bits;         /* 0x20 */
    u8 *data;         /* 0x24 */
} Image;

typedef struct Block {
    s32 kind;         /* 0x00 */
    Image image;      /* 0x04 */
    s32 label;        /* 0x2C */
    s32 unk30;        /* 0x30 */
    s32 disposal;     /* 0x34 */
    s32 userInput;    /* 0x38 */
    s32 transparent;  /* 0x3C */
    s32 delay;        /* 0x40 */
    s32 transIndex;   /* 0x44 */
} Block;

typedef struct Palette {
    s32 count;        /* 0x00 */
    u8 *colors;       /* 0x04 */
} Palette;

typedef struct Gif {
    s32 width;        /* 0x00 */
    s32 height;       /* 0x04 */
    s32 hasPalette;   /* 0x08 */
    s32 resolution;   /* 0x0C */
    s32 sort;         /* 0x10 */
    s32 bits;         /* 0x14 */
    s32 background;   /* 0x18 */
    s32 aspect;       /* 0x1C */
    Block block;      /* 0x20 */
    Palette palette;  /* 0x68 */
    s32 texWidth;     /* 0x70 */
    s32 texHeight;    /* 0x74 */
} Gif;

extern u8 D_09A99B50_download_task[];
extern void func_0890931C(void *);
extern s32 func_0880BFF0(void *, void *, s32);
extern u8 func_0890A310(void *, s32, s32, s32, s32, s32, s32);
extern u8 *func_089095FC(void *, s32, s32);
extern u8 func_0890A588(void *, s32, s32, s32, s32, s32);
extern u8 *func_08909674(void *, s32, s32);
extern void sceKernelDcacheWritebackAll(void);
extern void func_09A62D08_download_task();
extern void *func_09A62DE0_download_task(s32);
extern void func_09A62DF0_download_task();
extern s32 func_09A639C8_download_task(s32);
extern u8 func_09A64F78_download_task(s8 *, Gif *);
extern s32 func_09A65428_download_task(u8 **, Gif *);
extern void func_09A65490_download_task(u8 *, Gif *);

s32 func_09A65568_download_task(void *tex, u8 *data, s32 size, u16 *width, u16 *height) {
    Gif *gif;
    u8 *p;

    if (tex == 0) {
        return 0;
    }
    func_0890931C(tex);
    func_09A62D08_download_task();
    if (func_0880BFF0(data, D_09A99B50_download_task, 3) != 0) {
        return -2;
    }
    gif = func_09A62DE0_download_task(sizeof(Gif));
    if (gif == 0) {
        return -2;
    }
    if (func_09A65428_download_task(&data, gif) == 0) {
        func_09A62DF0_download_task();
        return -2;
    }
    if (gif->width > 0x200 || gif->height > 0x200) {
        func_09A62DF0_download_task();
        return -3;
    }
    gif->texWidth = func_09A639C8_download_task(gif->width);
    gif->texHeight = func_09A639C8_download_task(gif->height);
    if (func_0890A310(tex, 5, gif->texWidth, gif->texHeight, 1, 1, 0) == 0) {
        func_09A62DF0_download_task();
        return -1;
    }
    p = func_089095FC(tex, 0, 0);
    if (p == 0) {
        func_09A62DF0_download_task();
        return -2;
    }
    if (func_09A64F78_download_task((s8 *)p, gif) == 0) {
        func_09A62DF0_download_task();
        return -2;
    }
    if (func_0890A588(tex, 3, 0x100, 1, 1, 0) == 0) {
        func_09A62DF0_download_task();
        return -1;
    }
    p = func_08909674(tex, 0, 0);
    if (p == 0) {
        func_09A62DF0_download_task();
        return -2;
    }
    func_09A65490_download_task(p, gif);
    *width = gif->width;
    *height = gif->height;
    func_09A62DF0_download_task();
    sceKernelDcacheWritebackAll();
    return 0;
}
