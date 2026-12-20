/* unit_09A64868: module download_task (ULES01213), 0x09A64868-0x09A65568.
 * GIF decoder (hypothesis from the code: LZW, interlacing, palette). One unit: the
 * callers keep argument registers live across the calls, which the compiler only does
 * for a static callee defined earlier in the same file (notes/COMPILER.md, "Registers
 * kept across a call"). Which functions are static is a hypothesis.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

typedef struct Lzw {
    s32 initSize;     /* 0x00 */
    s32 clearCode;    /* 0x04 */
    s32 endCode;      /* 0x08 */
    s32 nextCode;     /* 0x0C */
    s32 codeSize;     /* 0x10 */
    s32 maxCode;      /* 0x14 */
    s32 oldCode;      /* 0x18 */
    s32 unk1C;        /* 0x1C */
    s32 stackTop;     /* 0x20 */
    s32 bitCount;     /* 0x24 */
    u32 bitBuf;       /* 0x28 */
    s32 unk2C;        /* 0x2C */
    s32 eof;          /* 0x30 */
    s32 blockPos;     /* 0x34 */
    s32 blockLen;     /* 0x38 */
    s8 block[0x100];  /* 0x3C */
    s8 stack[0x1000]; /* 0x13C */
    s8 suffix[0x1000];/* 0x113C */
    s32 prefix[0x1000]; /* 0x213C */
} Lzw;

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
#pragma optimize_for_size off
static void func_09A64868_download_task(u8 **stream, s8 *dst, s32 size) {
    s32 i;

    for (i = 0; i < size; i++) {
        dst[i] = *(*stream)++;
    }
}

void func_09A64990_download_task(u8 **stream, Lzw *lzw) {
    s8 *block = lzw->block;

    while (lzw->blockLen != 0) {
        lzw->blockLen = *(*stream)++;
        if (lzw->blockLen == 0) {
            lzw->eof = 1;
            break;
        }
        func_09A64868_download_task(stream, block, lzw->blockLen);
    }
}

static s32 func_09A649F0_download_task(s32 *prefix, s32 code, s32 clearCode) {
    s32 i = 0;

    while (code > clearCode && i++ <= 0xFFF) {
        code = prefix[code];
    }
    return code;
}

static s8 func_09A64A30_download_task(u8 **stream, Lzw *lzw) {
    s8 *block = lzw->block;
    s8 c;

    if (lzw->eof == 1) {
        return 0;
    }
    if (lzw->blockPos == lzw->blockLen) {
        lzw->blockLen = *(*stream)++;
        if (lzw->blockLen == 0) {
            lzw->eof = 1;
            return 0;
        }
        func_09A64868_download_task(stream, block, lzw->blockLen);
        c = block[0];
        lzw->blockPos = 1;
        return c;
    }
    return block[lzw->blockPos++];
}

extern s32 D_09A99AF8_download_task[];
static s32 func_09A64AB8_download_task(u8 **stream, Lzw *lzw) {
    s32 code;

    while (lzw->bitCount < lzw->codeSize) {
        u8 c = func_09A64A30_download_task(stream, lzw);

        lzw->bitBuf |= c << lzw->bitCount;
        lzw->bitCount += 8;
    }
    code = lzw->bitBuf & D_09A99AF8_download_task[lzw->codeSize];
    lzw->bitBuf >>= lzw->codeSize;
    lzw->bitCount -= lzw->codeSize;
    if (++lzw->nextCode > lzw->maxCode && lzw->codeSize < 12) {
        lzw->maxCode <<= 1;
        lzw->codeSize++;
    }
    return code;
}

void func_09A64B98_download_task(u8 **stream, Lzw *lzw, s8 *line, s32 width) {
    s32 i = 0;
    s32 j;
    s32 code;
    s32 cur;
    s32 endCode;
    s32 clearCode;
    s32 oldCode;
    s32 top;
    s32 *prefix;
    s8 *suffix;
    s8 *stack;

    top = lzw->stackTop;
    prefix = lzw->prefix;
    suffix = lzw->suffix;
    stack = lzw->stack;
    endCode = lzw->endCode;
    clearCode = lzw->clearCode;
    oldCode = lzw->oldCode;
    if (top != 0) {
        while (top != 0 && i < width) {
            line[i++] = stack[--top];
        }
    }
    while (i < width) {
        code = func_09A64AB8_download_task(stream, lzw);
        if (code == endCode) {
            if (i != width - 1 || lzw->unk2C != 0) {
                return;
            }
            i++;
        } else if (code == clearCode) {
            for (j = 0; j <= 0xFFF; j++) {
                prefix[j] = 0x1002;
            }
            lzw->nextCode = lzw->endCode + 1;
            lzw->codeSize = lzw->initSize + 1;
            lzw->maxCode = 1 << lzw->codeSize;
            oldCode = lzw->oldCode = 0x1002;
        } else {
            if (code < clearCode) {
                line[i++] = code;
            } else {
                if (prefix[code] == 0x1002) {
                    if (code == lzw->nextCode - 2) {
                        cur = oldCode;
                        if (lzw->nextCode - 2 < 0x1000) {
                            suffix[lzw->nextCode - 2] = stack[top++] =
                                func_09A649F0_download_task(prefix, oldCode, clearCode);
                        }
                    } else {
                        return;
                    }
                } else {
                    cur = code;
                }
                j = 0;
                while (j++ <= 0xFFF && cur > clearCode && cur <= 0xFFF) {
                    stack[top++] = suffix[cur];
                    cur = prefix[cur];
                }
                if (j >= 0xFFF || cur > 0xFFF) {
                    return;
                }
                stack[top++] = cur;
                while (top != 0 && i < width) {
                    line[i++] = stack[--top];
                }
            }
            if (oldCode != 0x1002 && lzw->nextCode - 2 < 0x1000) {
                prefix[lzw->nextCode - 2] = oldCode;
                if (code == lzw->nextCode - 2) {
                    suffix[lzw->nextCode - 2] = func_09A649F0_download_task(prefix, oldCode, clearCode);
                } else {
                    suffix[lzw->nextCode - 2] = func_09A649F0_download_task(prefix, code, clearCode);
                }
            }
            oldCode = code;
        }
    }
    lzw->oldCode = oldCode;
    lzw->stackTop = top;
}

void func_09A64ED0_download_task(u8 **stream, Lzw *lzw) {
    s32 *prefix = lzw->prefix;
    s32 size = *(*stream)++;
    s32 i;

    lzw->eof = 0;
    lzw->blockPos = 0;
    lzw->blockLen = 0;
    lzw->block[0] = 0;
    lzw->initSize = size;
    lzw->clearCode = 1 << size;
    lzw->endCode = lzw->clearCode + 1;
    lzw->nextCode = lzw->endCode + 1;
    lzw->codeSize = size + 1;
    lzw->maxCode = 1 << lzw->codeSize;
    lzw->stackTop = 0;
    lzw->oldCode = 0x1002;
    lzw->bitCount = 0;
    lzw->bitBuf = 0;
    for (i = 0; i <= 0xFFF; i++) {
        prefix[i] = 0x1002;
    }
}

extern void *func_09A62DE0_download_task(s32);
u8 func_09A64F78_download_task(s8 *pixels, Gif *gif) {
    Image *image = &gif->block.image;
    Lzw *lzw = func_09A62DE0_download_task(sizeof(Lzw));
    s32 start[4] = { 0, 4, 2, 1 };
    s32 step[4] = { 8, 8, 4, 2 };
    s32 width;
    s32 height;
    s32 i;
    s32 y;

    if (lzw == 0) {
        return 0;
    }
    width = image->width;
    height = image->height;
    func_09A64ED0_download_task(&image->data, lzw);
    if (image->interlace != 0) {
        for (i = 0; i < 4; i++) {
            for (y = start[i]; y < height; y += step[i]) {
                func_09A64B98_download_task(&image->data, lzw, pixels + gif->texWidth * y, width);
            }
        }
    } else {
        for (y = 0; y < height; y++) {
            func_09A64B98_download_task(&image->data, lzw, pixels + gif->texWidth * y, width);
        }
    }
    func_09A64990_download_task(&image->data, lzw);
    return 1;
}

static s32 func_09A65140_download_task(u8 **stream) {
    u8 lo = *(*stream)++;
    u8 hi = *(*stream)++;

    return (hi << 8) | lo;
}

static void func_09A65168_download_task(u8 **stream, Gif *gif) {
    Image *image = &gif->block.image;
    Palette *palette = &gif->palette;
    u8 flags;

    image->left = func_09A65140_download_task(stream);
    image->top = func_09A65140_download_task(stream);
    image->width = func_09A65140_download_task(stream);
    image->height = func_09A65140_download_task(stream);
    flags = *(*stream)++;
    image->hasPalette = (flags & 0x80) >> 7;
    image->interlace = (flags & 0x40) >> 6;
    image->sort = (flags & 0x20) >> 5;
    image->unk1C = (flags & 0x18) >> 4;
    image->bits = (flags & 7) + 1;
    if (image->hasPalette != 0) {
        palette->count = 1 << image->bits;
        palette->colors = *stream;
        *stream += palette->count * 3;
    }
    image->data = *stream;
}

static void func_09A65238_download_task(u8 **stream, Gif *gif) {
    Block *block = &gif->block;
    u8 c;

    block->kind = *(*stream)++;
    if (block->kind == 0x2C) {
        func_09A65168_download_task(stream, gif);
    } else if (block->kind == 0x21) {
        block->label = *(*stream)++;
        if (block->label == 0xF9) {
            (*stream)++;
            c = *(*stream)++;
            block->unk30 = (c & 0xE0) >> 5;
            block->disposal = (c & 0x1C) >> 2;
            block->userInput = (c & 2) >> 1;
            block->transparent = c & 1;
            block->delay = func_09A65140_download_task(stream);
            block->transIndex = *(*stream)++;
            (*stream)++;
        } else {
            while ((c = *(*stream)++) != 0) {
                *stream += c;
            }
        }
    }
}

static void func_09A65350_download_task(u8 **stream, Gif *gif) {
    Palette *palette = &gif->palette;
    u8 flags;

    gif->width = func_09A65140_download_task(stream);
    gif->height = func_09A65140_download_task(stream);
    flags = *(*stream)++;
    gif->hasPalette = (flags & 0x80) >> 7;
    gif->resolution = ((flags & 0x70) >> 4) + 1;
    gif->sort = (flags & 8) >> 3;
    gif->bits = (flags & 7) + 1;
    gif->background = *(*stream)++;
    gif->aspect = *(*stream)++;
    if (gif->hasPalette != 0) {
        palette->count = 1 << gif->bits;
        palette->colors = *stream;
        *stream += palette->count * 3;
    }
}

s32 func_09A65428_download_task(u8 **stream, Gif *gif) {
    *stream += 6;
    func_09A65350_download_task(stream, gif);
    do {
        func_09A65238_download_task(stream, gif);
        if (gif->block.kind == 0x3B) {
            return 0;
        }
        if (gif->block.kind == 0x2C) {
            return 1;
        }
    } while (gif->block.kind == 0x21);
    return 0;
}

extern u8 D_09A99AD8_download_task[];
void func_09A65490_download_task(u8 *clut, Gif *gif) {
    Palette *palette = &gif->palette;
    u8 *src = palette->colors;
    u16 i;

    for (i = 0; i < palette->count; i++) {
        u16 pos = ((i & 0xE0) + D_09A99AD8_download_task[i & 0x1F]) * 4;
        u8 *r = &clut[pos];
        u8 *g = r + 1;
        u8 *b = r + 2;

        *r = *src++;
        *g = *src++;
        *b = *src++;
        if (*r == 0 && *g == 0 && *b == 0) {
            *r = 1;
        }
        if (gif->block.transparent != 0) {
            if (i == gif->block.transIndex) {
                *r = 0;
                *g = 0;
                *b = 0;
                r[3] = 0;
            } else {
                r[3] = 0xFF;
            }
        } else {
            r[3] = 0xFF;
        }
    }
}

