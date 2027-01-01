/* unit_088EF55C: 0x088EF55C-0x088EF9C8 (ULES01213)
 *
 * Bounds (hypothesis): 4 functions between a unit and code still in assembly.
 * They decode a JPEG image into a texture in a thread of its own, with the IJG
 * library (src/jpeg-6b).
 *
 * Speed setting: func_088EF5EC has its three loops tested at
 * the bottom behind a guard; with the size setting they jump to the test
 * (notes/COMPILER.md, "Speed and space").
 */

#include "unk_jpeg.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A52184 D_09A52184;
/* Follows the decoder's jpeg_error_mgr (D_09A520FC, 0x84 bytes). */
extern volatile s32 D_09A52180;
extern char D_089B7E88[];

extern void func_088EF3E0(j_decompress_ptr);
extern void func_088EF4A8(j_decompress_ptr);
extern void func_0890931C(void *);
extern u8 func_0890A310(void *, s32, s32, s32, s32, s32, void *);
extern u8 *func_089095FC(void *, s32, s32);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
extern s32 sceKernelGetThreadExitStatus(s32);
extern s32 sceKernelDelayThread(u32);
extern s32 sceKernelDeleteThread(s32);
extern s32 sceKernelExitThread(s32);
extern s32 sceKernelDcacheWritebackAll(void);

s32 func_088EF55C(s32 arg0) {
    s32 size;
    if (arg0 != 0x20 && arg0 != 0x40 && arg0 != 0x80 && arg0 != 0x100 && arg0 != 0x200) {
        if (arg0 < 0x20) {
            size = 0x20;
        } else if (arg0 < 0x40) {
            size = 0x40;
        } else if (arg0 < 0x80) {
            size = 0x80;
        } else if (arg0 < 0x100) {
            size = 0x100;
        } else {
            size = 0x200;
        }
        return size;
    }
    return arg0;
}

void func_088EF5EC(j_decompress_ptr cinfo, Unk09A52184 *req, u8 *dst) {
    JSAMPARRAY rows;
    s32 y;
    s32 x;
    s32 offset;

    rows = cinfo->mem->alloc_sarray((j_common_ptr)cinfo, JPOOL_IMAGE, req->unk28 * 3, 1);
    for (y = 0; y < req->unk26; y++) {
        if (cinfo->output_scanline < cinfo->output_height) {
            jpeg_read_scanlines(cinfo, rows, 1);
            offset = 0;
            for (x = 0; x < req->unk24; x++) {
                if (x < req->unk28) {
                    dst[0] = rows[0][offset];
                    dst[1] = rows[0][offset + 1];
                    dst[2] = rows[0][offset + 2];
                    offset += 3;
                    dst[3] = 0xFF;
                    dst += 4;
                } else {
                    dst[0] = 0;
                    dst[1] = 0;
                    dst[2] = 0;
                    dst[3] = 0xFF;
                    dst += 4;
                }
            }
        } else {
            for (x = 0; x < req->unk24; x++) {
                dst[0] = 0;
                dst[1] = 0;
                dst[2] = 0;
                dst[3] = 0xFF;
                dst += 4;
            }
        }
    }
}

s32 func_088EF75C(s32 args, Unk09A52184 **argp) {
    struct jpeg_decompress_struct cinfo;
    Unk09A52184 *req;
    u8 *pixels;

    req = *argp;
    func_088EF4A8(&cinfo);
    jpeg_create_decompress(&cinfo);
    func_088EF3E0(&cinfo);
    jpeg_read_header(&cinfo, TRUE);
    jpeg_start_decompress(&cinfo);
    req->unk28 = cinfo.output_width;
    req->unk2A = cinfo.output_height;
    req->unk24 = func_088EF55C(cinfo.output_width);
    req->unk26 = func_088EF55C(cinfo.output_height);
    if (cinfo.output_components != 3) {
        D_09A52180 = 3;
    } else {
        func_0890931C(req->unk2C);
        if (func_0890A310(req->unk2C, 3, req->unk24, req->unk26, 1, 1, 0) == 0) {
            D_09A52180 = 1;
        } else {
            pixels = func_089095FC(req->unk2C, 0, 0);
            if (pixels == 0) {
                D_09A52180 = 1;
            } else {
                func_088EF5EC(&cinfo, req, pixels);
            }
        }
    }
    jpeg_finish_decompress(&cinfo);
    jpeg_destroy_decompress(&cinfo);
    sceKernelDcacheWritebackAll();
    sceKernelExitThread(D_09A52180);
    return D_09A52180;
}

s32 func_088EF894(void *texture, void *data, s32 size, u16 *width, u16 *height) {
    Unk09A52184 *req;
    s32 thread;
    s32 status;

    if (texture == 0) {
        return 0;
    }
    req = &D_09A52184;
    req->unk1C = data;
    req->unk20 = size;
    req->unk2C = texture;
    thread = sceKernelCreateThread(D_089B7E88, func_088EF75C, 0x20, 0x1000, 0, 0);
    if (thread <= 0) {
        return 0;
    }
    if (sceKernelStartThread(thread, sizeof(req), &req) != 0) {
        return 0;
    }
    while (1) {
        status = sceKernelGetThreadExitStatus(thread);
        if (status != (s32) 0x800201A2 && status != (s32) 0x800201A4) {
            break;
        }
        sceKernelDelayThread(1000);
    }
    sceKernelDeleteThread(thread);
    if (status != 0) {
        return -D_09A52180;
    }
    *width = req->unk28;
    *height = req->unk2A;
    return 0;
}
