/* unit_09A62E78: module download_task (ULES01213)
 * Seven functions, 0x09A62E78-0x09A63F60: the PNG image reader (chunks, inflate of
 * the image data, row filters, palette and transparency).
 * The reader state is one structure at D_09AA8CB0. func_09A636B0 uses it whole (separate
 * externs give other reloads there); the other functions use the separate symbols.
 * func_09A62E78 is static and defined first: func_09A636B0 and func_09A639D8 match only
 * that way.
 * Field names are descriptive, taken from the PNG format and from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct RowInfo {
    u32 width;
    u32 rowbytes;
    u8 color_type;
    u8 bit_depth;
    u8 channels;
    u8 pixel_depth;
} RowInfo;

/* the inflate stream, 0x38 bytes */
typedef struct ZStream {
    u8 *next_in;
    u32 avail_in;
    u32 total_in;
    u8 *next_out;
    u32 avail_out;
    char pad14[0x14];
    void *opaque;
    char pad2C[0xC];
} ZStream;

typedef struct Png {
    s32 avail;         /* 0x00: input bytes left */
    s32 size;          /* 0x04 */
    u8 *ptr;           /* 0x08: last bytes read */
    s8 err;            /* 0x0C */
    u32 width;         /* 0x10 */
    u32 height;        /* 0x14 */
    u32 tex_width;     /* 0x18 */
    u32 tex_height;    /* 0x1C */
    u8 bit_depth;      /* 0x20 */
    u8 color_type;     /* 0x21 */
    u8 compression;    /* 0x22 */
    u8 filter;         /* 0x23 */
    u8 interlace;      /* 0x24 */
    u8 channels;       /* 0x25 */
    u8 pixel_depth;    /* 0x26 */
    u32 rowbytes;      /* 0x28 */
    u8 has_trans;      /* 0x2C */
    u8 trans_r;        /* 0x2D */
    u8 trans_g;        /* 0x2E */
    u8 trans_b;        /* 0x2F */
    ZStream zs;        /* 0x30 */
    u8 *zbuf;          /* 0x68 */
    u32 zbuf_size;     /* 0x6C */
    u32 num_rows;      /* 0x70 */
    u32 row_width;     /* 0x74 */
    u32 irowbytes;     /* 0x78 */
    u8 *big_row_buf;   /* 0x7C */
    s8 *row_buf;       /* 0x80 */
    u8 *prev_row;      /* 0x84 */
    u32 unk88;         /* 0x88 */
    u32 idat_size;     /* 0x8C */
    RowInfo row_info;  /* 0x90 */
    u32 row_number;    /* 0x9C */
    u8 *base;          /* 0xA0 */
    u8 row_init;       /* 0xA4 */
    u8 *palette;       /* 0xA8 */
    u8 *trans;         /* 0xAC */
    u16 num_palette;   /* 0xB0 */
    u16 num_trans;     /* 0xB2 */
} Png;

extern Png D_09AA8CB0_download_task;
extern u8 *D_09AA8CB8_download_task;
extern s8 D_09AA8CBC_download_task;
extern u32 D_09AA8CC0_download_task;
extern u32 D_09AA8CC4_download_task;
extern u32 D_09AA8CC8_download_task;
extern u32 D_09AA8CCC_download_task;
extern u8 D_09AA8CD0_download_task;
extern u8 D_09AA8CD1_download_task;
extern u8 D_09AA8CD2_download_task;
extern u8 D_09AA8CD3_download_task;
extern u8 D_09AA8CD4_download_task;
extern u8 D_09AA8CD5_download_task;
extern u8 D_09AA8CD6_download_task;
extern u32 D_09AA8CD8_download_task;
extern u8 D_09AA8CDC_download_task;
extern u8 D_09AA8CDD_download_task;
extern u8 D_09AA8CDE_download_task;
extern u8 D_09AA8CDF_download_task;
extern u8 *D_09AA8CE0_download_task;
extern u32 D_09AA8CE4_download_task;
extern u8 *D_09AA8CEC_download_task;
extern u32 D_09AA8CF0_download_task;
extern Png *D_09AA8D08_download_task;
extern u8 *D_09AA8D18_download_task;
extern u32 D_09AA8D1C_download_task;
extern u32 D_09AA8D20_download_task;
extern u32 D_09AA8D24_download_task;
extern u32 D_09AA8D28_download_task;
extern u8 *D_09AA8D2C_download_task;
extern u8 *D_09AA8D30_download_task;
extern u8 *D_09AA8D34_download_task;
extern u32 D_09AA8D3C_download_task;
extern u32 D_09AA8D4C_download_task;
extern u8 *D_09AA8D50_download_task;
extern u8 D_09AA8D54_download_task;
extern u8 *D_09AA8D58_download_task;
extern u8 *D_09AA8D5C_download_task;
extern u16 D_09AA8D60_download_task;
extern u16 D_09AA8D62_download_task;
extern const char D_09A99AD0_download_task[];
extern const char D_09AA8448_download_task[];
extern const char D_09AA8450_download_task[];
extern const char D_09AA8458_download_task[];
extern const char D_09AA8460_download_task[];
extern const char D_09AA8470_download_task[];

extern s32 func_0880BFF0(void *, void *, s32);
extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);
extern s32 func_09A619C0_download_task(void *);
extern s32 func_09A61C88_download_task(void *, void *, u8);
extern s32 func_09A61C98_download_task(void *, s32);
extern u8 *func_09A62DE0_download_task(s32);
extern s32 func_09A62DF8_download_task(void *, u8 *, s32);

static s32 func_09A62E78_download_task(Png *png, s32 n) {
    s32 avail = png->avail;

    if (avail == 0) {
        png->err = -3;
        return 0;
    }
    if (avail < n) {
        n = avail;
    }
    png->ptr = png->base + (png->size - avail);
    png->avail -= n;
    return n;
}

#pragma optimize_for_size off
void func_09A62ED0_download_task(RowInfo *info, u8 *row, u8 *prev, s32 filter) {
    switch (filter) {
    case 0:
        break;
    case 1: {
        u32 i;
        u32 istop = info->rowbytes;
        u32 bpp = (info->pixel_depth + 7) >> 3;
        u8 *rp = row + bpp;
        u8 *lp = row;

        for (i = bpp; i < istop; i++) {
            *rp = *rp + *lp++;
            rp++;
        }
        break;
    }
    case 2: {
        u32 i;
        u32 istop = info->rowbytes;
        u8 *rp = row;
        u8 *pp = prev;

        for (i = 0; i < istop; i++) {
            *rp = *rp + *pp++;
            rp++;
        }
        break;
    }
    case 3: {
        u32 i;
        u8 *rp = row;
        u8 *pp = prev;
        u8 *lp = row;
        u32 bpp = (info->pixel_depth + 7) >> 3;
        u32 istop = info->rowbytes - bpp;

        for (i = 0; i < bpp; i++) {
            *rp = *rp + *pp++ / 2;
            rp++;
        }
        for (i = 0; i < istop; i++) {
            *rp = *rp + (s32)(*pp++ + *lp++) / 2;
            rp++;
        }
        break;
    }
    case 4: {
        u32 i;
        u8 *rp = row;
        u8 *pp = prev;
        u8 *lp = row;
        u8 *cp = prev;
        u32 bpp = (info->pixel_depth + 7) >> 3;
        u32 istop = info->rowbytes - bpp;

        for (i = 0; i < bpp; i++) {
            *rp = *rp + *pp++;
            rp++;
        }
        for (i = 0; i < istop; i++) {
            s32 a, b, c, pa, pb, pc, p;

            a = *lp++;
            b = *pp++;
            c = *cp++;
            p = b - c;
            pc = a - c;
            pa = p < 0 ? -p : p;
            pb = pc < 0 ? -pc : pc;
            pc = (p + pc) < 0 ? -(p + pc) : p + pc;
            p = (pa <= pb && pa <= pc) ? a : (pb <= pc) ? b : c;
            *rp = *rp + p;
            rp++;
        }
        break;
    }
    default:
        *row = 0;
        break;
    }
}
#pragma optimize_for_size reset

void func_09A63588_download_task(void) {
    u32 n;
    D_09AA8CE4_download_task = 0;
    D_09AA8D20_download_task = D_09AA8CC4_download_task;
    D_09AA8D24_download_task = D_09AA8CC0_download_task;
    D_09AA8D28_download_task = D_09AA8CD8_download_task + 1;
    n = ((((D_09AA8D24_download_task + 7) & ~7) * D_09AA8CD6_download_task + 7) >> 3) + 1 + ((D_09AA8CD6_download_task + 7) >> 3);
    D_09AA8D2C_download_task = func_09A62DE0_download_task(n + 0x40);
    D_09AA8D30_download_task = D_09AA8D2C_download_task + 0x20;
    D_09AA8D34_download_task = func_09A62DE0_download_task(D_09AA8CD8_download_task + 1);
    memset(D_09AA8D34_download_task, 0, D_09AA8CD8_download_task + 1);
    D_09AA8D54_download_task = 1;
}

void func_09A63668_download_task(void) {
    D_09AA8D4C_download_task++;
    if (D_09AA8D4C_download_task >= D_09AA8D20_download_task) {
        func_09A619C0_download_task(&D_09AA8CE0_download_task);
    }
}

#pragma optimize_for_size off
static inline u32 be32(u8 *p) {
    return (p[0] << 24) + (p[1] << 16) + (p[2] << 8) + p[3];
}

void func_09A636B0_download_task(u8 *dst) {
    if (D_09AA8CB0_download_task.row_init == 0) {
        func_09A63588_download_task();
    }
    D_09AA8CB0_download_task.zs.next_out = (u8 *)D_09AA8CB0_download_task.row_buf;
    D_09AA8CB0_download_task.zs.avail_out = D_09AA8CB0_download_task.irowbytes;
    do {
        s32 ret;

        if (D_09AA8CB0_download_task.zs.avail_in == 0) {
            while (!D_09AA8CB0_download_task.idat_size) {
                func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
                func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
                D_09AA8CB0_download_task.idat_size = be32(D_09AA8CB0_download_task.ptr);
                func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
                if (func_0880BFF0(D_09AA8CB0_download_task.ptr, (void *)D_09AA8450_download_task, 4) != 0) {
                    if (func_0880BFF0(D_09AA8CB0_download_task.ptr, (void *)D_09AA8458_download_task, 4) == 0) {
                        goto done;
                    }
                    func_09A62E78_download_task(&D_09AA8CB0_download_task, D_09AA8CB0_download_task.idat_size);
                    D_09AA8CB0_download_task.idat_size = 0;
                }
                if (D_09AA8CB0_download_task.err != 0) {
                    goto done;
                }
            }
            D_09AA8CB0_download_task.zs.avail_in = D_09AA8CB0_download_task.zbuf_size;
            D_09AA8CB0_download_task.zs.next_in = D_09AA8CB0_download_task.zbuf;
            if (D_09AA8CB0_download_task.idat_size < D_09AA8CB0_download_task.zs.avail_in) {
                D_09AA8CB0_download_task.zs.avail_in = D_09AA8CB0_download_task.idat_size;
            }
            func_09A62DF8_download_task(&D_09AA8CB0_download_task, D_09AA8CB0_download_task.zbuf, D_09AA8CB0_download_task.zs.avail_in);
            if (D_09AA8CB0_download_task.err != 0) {
                break;
            }
            D_09AA8CB0_download_task.idat_size -= D_09AA8CB0_download_task.zs.avail_in;
        }
        ret = func_09A61C98_download_task(&D_09AA8CB0_download_task.zs, 1);
        if (ret == 1) {
            break;
        }
        if (ret < 0) {
            D_09AA8CB0_download_task.err = ret;
            return;
        }
    } while (D_09AA8CB0_download_task.zs.avail_out != 0);
done:
    D_09AA8CB0_download_task.row_info.color_type = D_09AA8CB0_download_task.color_type;
    D_09AA8CB0_download_task.row_info.width = D_09AA8CB0_download_task.row_width;
    D_09AA8CB0_download_task.row_info.channels = D_09AA8CB0_download_task.channels;
    D_09AA8CB0_download_task.row_info.bit_depth = D_09AA8CB0_download_task.bit_depth;
    D_09AA8CB0_download_task.row_info.pixel_depth = D_09AA8CB0_download_task.pixel_depth;
    D_09AA8CB0_download_task.row_info.rowbytes = (D_09AA8CB0_download_task.row_info.width * D_09AA8CB0_download_task.row_info.pixel_depth + 7) >> 3;
    if (D_09AA8CB0_download_task.row_buf[0] != 0) {
        func_09A62ED0_download_task(&D_09AA8CB0_download_task.row_info, (u8 *)&D_09AA8CB0_download_task.row_buf[1],
                                    D_09AA8CB0_download_task.prev_row + 1, (s8)(s32)D_09AA8CB0_download_task.row_buf[0]);
    }
    memcpy(D_09AA8CB0_download_task.prev_row, D_09AA8CB0_download_task.row_buf, D_09AA8CB0_download_task.rowbytes + 1);
    memcpy(dst, (u8 *)&D_09AA8CB0_download_task.row_buf[1],
           (D_09AA8CB0_download_task.width * D_09AA8CB0_download_task.row_info.pixel_depth + 7) >> 3);
    func_09A63668_download_task();
}
#pragma optimize_for_size reset

u32 func_09A639C8_download_task(u32 n) {
    return (n + 0x1F) & 0x3E0;
}

#pragma optimize_for_size off
s32 func_09A639D8_download_task(u8 *data) {
    u32 len;
    s32 color;
    s32 depth;

    D_09AA8D1C_download_task = 0x2100;
    D_09AA8D18_download_task = func_09A62DE0_download_task(0x2100);
    D_09AA8D08_download_task = &D_09AA8CB0_download_task;
    switch (func_09A61C88_download_task(&D_09AA8CE0_download_task, (void *)D_09A99AD0_download_task, 0x38)) {
    case 0:
        break;
    case -4:
    case -2:
    case -6:
    default:
        return -1;
    }
    D_09AA8CEC_download_task = D_09AA8D18_download_task;
    D_09AA8CF0_download_task = D_09AA8D1C_download_task;
    D_09AA8D50_download_task = data;
    func_09A62E78_download_task(&D_09AA8CB0_download_task, 8);
    do {
        func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        len = be32(D_09AA8CB8_download_task);
        func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        if (func_0880BFF0(D_09AA8CB8_download_task, (void *)D_09AA8448_download_task, 4) == 0) {
            u8 *p;

            func_09A62E78_download_task(&D_09AA8CB0_download_task, 13);
            p = D_09AA8CB8_download_task;
            D_09AA8CC0_download_task = be32(p);
            D_09AA8CC4_download_task = be32(p + 4);
            D_09AA8CD0_download_task = p[8];
            D_09AA8CD1_download_task = p[9];
            D_09AA8CD2_download_task = p[10];
            D_09AA8CD3_download_task = p[11];
            D_09AA8CD4_download_task = p[12];
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
            switch (D_09AA8CD1_download_task) {
            case 0:
            case 3:
                D_09AA8CD5_download_task = 1;
                break;
            case 2:
                D_09AA8CD5_download_task = 3;
                break;
            case 4:
                D_09AA8CD5_download_task = 2;
                break;
            case 6:
                D_09AA8CD5_download_task = 4;
                break;
            }
            D_09AA8CD6_download_task = D_09AA8CD0_download_task * D_09AA8CD5_download_task;
            D_09AA8CD8_download_task = (D_09AA8CC0_download_task * D_09AA8CD6_download_task + 7) >> 3;
        } else if (func_0880BFF0(D_09AA8CB8_download_task, (void *)D_09AA8460_download_task, 4) == 0) {
            if (D_09AA8CD1_download_task == 2) {
                u8 *p;

                func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
                D_09AA8CDC_download_task = 1;
                p = D_09AA8CB8_download_task;
                D_09AA8CDD_download_task = (p[0] << 8) + p[1];
                D_09AA8CDE_download_task = (p[2] << 8) + p[3];
                D_09AA8CDF_download_task = (p[4] << 8) + p[5];
            } else if (D_09AA8CD1_download_task == 3) {
                D_09AA8D5C_download_task = D_09AA8CB8_download_task + 4;
                D_09AA8CDC_download_task = 1;
                func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
                D_09AA8D62_download_task = len;
            }
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        } else if (func_0880BFF0(D_09AA8CB8_download_task, (void *)D_09AA8458_download_task, 4) == 0) {
            break;
        } else if (func_0880BFF0(D_09AA8CB8_download_task, (void *)D_09AA8450_download_task, 4) == 0) {
            D_09AA8D3C_download_task = len;
            break;
        } else if (func_0880BFF0(D_09AA8CB8_download_task, (void *)D_09AA8470_download_task, 4) == 0) {
            D_09AA8D58_download_task = D_09AA8CB8_download_task + 4;
            func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
            D_09AA8D60_download_task = len / 3;
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        } else {
            func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        }
    } while (!D_09AA8CBC_download_task);
    if (D_09AA8CBC_download_task != 0) {
        return -1;
    }
    if (D_09AA8CC0_download_task > 0x100 || D_09AA8CC4_download_task > 0x100) {
        return -1;
    }
    if (D_09AA8CD0_download_task != 8 && D_09AA8CD0_download_task != 4) {
        return -1;
    }
    color = D_09AA8CD1_download_task & 7;
    if (color != 2 && color != 3) {
        return -1;
    }
    depth = D_09AA8CD6_download_task;
    if (depth != 24 && depth != 8 && depth != 4) {
        return -1;
    }
    D_09AA8CCC_download_task = func_09A639C8_download_task(D_09AA8CC4_download_task);
    D_09AA8CC8_download_task = func_09A639C8_download_task(D_09AA8CC0_download_task);
    return 0;
}
#pragma optimize_for_size reset
