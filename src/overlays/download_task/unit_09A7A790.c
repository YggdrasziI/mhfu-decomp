/* unit_09A7A790: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A790_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A7A790_download_task(f32 x0, f32 y0, f32 x1, f32 y1) {
    s16 cols;
    s16 rows;
    s16 restW;
    s16 restH;
    s16 rem;
    s16 i;
    f32 ix1;
    f32 iy1;
    f32 ty;

    cols = (x1 - x0 - 30.0f) / 27.0f;
    rem = ((s16)(x1 - x0) - 30) % 27;
    if (rem < 10) {
        restW = 9;
    } else if (rem < 19) {
        restW = 18;
    } else {
        restW = 0;
        cols++;
    }
    rows = (y1 - y0 - 24.0f) / 40.0f;
    rem = ((s16)(y1 - y0) - 24) % 40;
    if (rem < 9) {
        restH = 8;
    } else if (rem < 17) {
        restH = 16;
    } else if (rem < 25) {
        restH = 24;
    } else if (rem < 33) {
        restH = 32;
    } else {
        restH = 0;
        rows++;
    }
    x1 = restW + (30.0f + x0 + cols * 27);
    y1 = restH + (24.0f + y0 + rows * 40);
    ix1 = 8.0f + (x1 - x0 - 30.0f);
    iy1 = 4.0f + (y1 - y0 - 28.0f);
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x0, y0, 16, 16, 0, 0, 16, 16);
    for (i = 0; i < cols; i++) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), 15.0f + x0 + i * 27, y0, 27, 16, 15, 0, 42, 16);
    }
    if (restW != 0) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), 15.0f + x0 + i * 27, y0, restW, 16, 15, 0, restW + 15, 16);
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x1 - 16.0f, y0, 16, 16, 16, 0, 0, 16);
    for (i = 0; i < rows; i++) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), x0, 12.0f + y0 + i * 40, 16, 40, 0, 12, 16, 52);
    }
    if (restH != 0) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), x0, 12.0f + y0 + i * 40, 16, restH, 0, 12, 16, restH + 12);
    }
    ty = 12.0f + y0;
    func_09A79008_download_task(-1, func_09A96750_download_task(0), 8.0f + x0, ty, ix1, iy1, 16, 16, 32, 32);
    for (i = 0; i < rows; i++) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), x1 - 16.0f, ty + i * 40, 16, 40, 16, 12, 0, 52);
    }
    if (restH != 0) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), x1 - 16.0f, ty + i * 40, 16, restH, 16, 12, 0, restH + 12);
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x0, y1 - 16.0f, 16, 16, 0, 48, 16, 64);
    for (i = 0; i < cols; i++) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), 15.0f + x0 + i * 27, y1 - 16.0f, 27, 16, 15, 48, 42, 64);
    }
    if (restW != 0) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), 15.0f + x0 + i * 27, y1 - 16.0f, restW, 16, 15, 48, restW + 15, 64);
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x1 - 16.0f, y1 - 16.0f, 16, 16, 16, 48, 0, 64);
}
