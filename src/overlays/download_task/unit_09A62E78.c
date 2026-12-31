/* unit_09A62E78: module download_task (ULES01213)
 * Seven functions, 0x09A62E78-0x09A63F60: the PNG image reader (chunks, inflate of
 * the image data, row filters, palette and transparency).
 * The reader state is one structure at D_09AA8CB0. func_09A636B0 uses it whole (separate
 * externs give other reloads there); the other functions use the separate symbols.
 * func_09A62E78 is static and defined first: func_09A636B0 and func_09A639D8 match only
 * that way.
 * Field names are descriptive, taken from the PNG format and from the code.
 */
#include "unk_types_download_task.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

/* the inflate stream, 0x38 bytes */
extern Unk09AA8CB0 D_09AA8CB0_download_task;
extern const char D_09A99AD0_download_task[];
extern const char D_09AA8448_download_task[];
extern const char D_09AA8450_download_task[];
extern const char D_09AA8458_download_task[];
extern const char D_09AA8460_download_task[];
extern const char D_09AA8470_download_task[];

extern s32 memcmp(void *, void *, s32);
extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);
extern s32 inflateReset(void *);
extern s32 inflateInit_(void *, void *, u8);
extern s32 inflate(void *, s32);
extern u8 *func_09A62DE0_download_task(s32);
extern s32 func_09A62DF8_download_task(void *, u8 *, s32);

static s32 func_09A62E78_download_task(Unk09AA8CB0 *png, s32 n) {
    s32 avail = png->unk0;

    if (avail == 0) {
        png->unkC = -3;
        return 0;
    }
    if (avail < n) {
        n = avail;
    }
    png->unk8 = png->unkA0 + (png->unk4 - avail);
    png->unk0 -= n;
    return n;
}

void func_09A62ED0_download_task(Unk09AA8CB0_90 *info, u8 *row, u8 *prev, s32 filter) {
    switch (filter) {
    case 0:
        break;
    case 1: {
        u32 i;
        u32 istop = info->unk4;
        u32 bpp = (info->unkB + 7) >> 3;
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
        u32 istop = info->unk4;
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
        u32 bpp = (info->unkB + 7) >> 3;
        u32 istop = info->unk4 - bpp;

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
        u32 bpp = (info->unkB + 7) >> 3;
        u32 istop = info->unk4 - bpp;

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

void func_09A63588_download_task(void) {
    u32 n;
    D_09AA8CB0_download_task.unk30.unk4 = 0;
    D_09AA8CB0_download_task.unk70 = D_09AA8CB0_download_task.unk14;
    D_09AA8CB0_download_task.unk74 = D_09AA8CB0_download_task.unk10;
    D_09AA8CB0_download_task.unk78 = D_09AA8CB0_download_task.unk28 + 1;
    n = ((((D_09AA8CB0_download_task.unk74 + 7) & ~7) * D_09AA8CB0_download_task.unk26 + 7) >> 3) + 1 + ((D_09AA8CB0_download_task.unk26 + 7) >> 3);
    D_09AA8CB0_download_task.unk7C = func_09A62DE0_download_task(n + 0x40);
    D_09AA8CB0_download_task.unk80 = (s8 *)D_09AA8CB0_download_task.unk7C + 0x20;
    D_09AA8CB0_download_task.unk84 = func_09A62DE0_download_task(D_09AA8CB0_download_task.unk28 + 1);
    memset(D_09AA8CB0_download_task.unk84, 0, D_09AA8CB0_download_task.unk28 + 1);
    D_09AA8CB0_download_task.unkA4 = 1;
}

void func_09A63668_download_task(void) {
    D_09AA8CB0_download_task.unk9C++;
    if (D_09AA8CB0_download_task.unk9C >= D_09AA8CB0_download_task.unk70) {
        inflateReset(&D_09AA8CB0_download_task.unk30);
    }
}

static inline u32 be32(u8 *p) {
    return (p[0] << 24) + (p[1] << 16) + (p[2] << 8) + p[3];
}

void func_09A636B0_download_task(u8 *dst) {
    if (D_09AA8CB0_download_task.unkA4 == 0) {
        func_09A63588_download_task();
    }
    D_09AA8CB0_download_task.unk30.unkC = (u8 *)D_09AA8CB0_download_task.unk80;
    D_09AA8CB0_download_task.unk30.unk10 = D_09AA8CB0_download_task.unk78;
    do {
        s32 ret;

        if (D_09AA8CB0_download_task.unk30.unk4 == 0) {
            while (!D_09AA8CB0_download_task.unk8C) {
                func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
                func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
                D_09AA8CB0_download_task.unk8C = be32(D_09AA8CB0_download_task.unk8);
                func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
                if (memcmp(D_09AA8CB0_download_task.unk8, (void *)D_09AA8450_download_task, 4) != 0) {
                    if (memcmp(D_09AA8CB0_download_task.unk8, (void *)D_09AA8458_download_task, 4) == 0) {
                        goto done;
                    }
                    func_09A62E78_download_task(&D_09AA8CB0_download_task, D_09AA8CB0_download_task.unk8C);
                    D_09AA8CB0_download_task.unk8C = 0;
                }
                if (D_09AA8CB0_download_task.unkC != 0) {
                    goto done;
                }
            }
            D_09AA8CB0_download_task.unk30.unk4 = D_09AA8CB0_download_task.unk6C;
            D_09AA8CB0_download_task.unk30.unk0 = D_09AA8CB0_download_task.unk68;
            if (D_09AA8CB0_download_task.unk8C < D_09AA8CB0_download_task.unk30.unk4) {
                D_09AA8CB0_download_task.unk30.unk4 = D_09AA8CB0_download_task.unk8C;
            }
            func_09A62DF8_download_task(&D_09AA8CB0_download_task, D_09AA8CB0_download_task.unk68, D_09AA8CB0_download_task.unk30.unk4);
            if (D_09AA8CB0_download_task.unkC != 0) {
                break;
            }
            D_09AA8CB0_download_task.unk8C -= D_09AA8CB0_download_task.unk30.unk4;
        }
        ret = inflate(&D_09AA8CB0_download_task.unk30, 1);
        if (ret == 1) {
            break;
        }
        if (ret < 0) {
            D_09AA8CB0_download_task.unkC = ret;
            return;
        }
    } while (D_09AA8CB0_download_task.unk30.unk10 != 0);
done:
    D_09AA8CB0_download_task.unk90.unk8 = D_09AA8CB0_download_task.unk21;
    D_09AA8CB0_download_task.unk90.unk0 = D_09AA8CB0_download_task.unk74;
    D_09AA8CB0_download_task.unk90.unkA = D_09AA8CB0_download_task.unk25;
    D_09AA8CB0_download_task.unk90.unk9 = D_09AA8CB0_download_task.unk20;
    D_09AA8CB0_download_task.unk90.unkB = D_09AA8CB0_download_task.unk26;
    D_09AA8CB0_download_task.unk90.unk4 = (D_09AA8CB0_download_task.unk90.unk0 * D_09AA8CB0_download_task.unk90.unkB + 7) >> 3;
    if (D_09AA8CB0_download_task.unk80[0] != 0) {
        func_09A62ED0_download_task(&D_09AA8CB0_download_task.unk90, (u8 *)&D_09AA8CB0_download_task.unk80[1],
                                    D_09AA8CB0_download_task.unk84 + 1, (s8)(s32)D_09AA8CB0_download_task.unk80[0]);
    }
    memcpy(D_09AA8CB0_download_task.unk84, D_09AA8CB0_download_task.unk80, D_09AA8CB0_download_task.unk28 + 1);
    memcpy(dst, (u8 *)&D_09AA8CB0_download_task.unk80[1],
           (D_09AA8CB0_download_task.unk10 * D_09AA8CB0_download_task.unk90.unkB + 7) >> 3);
    func_09A63668_download_task();
}

u32 func_09A639C8_download_task(u32 n) {
    return (n + 0x1F) & 0x3E0;
}

s32 func_09A639D8_download_task(u8 *data) {
    u32 len;
    s32 color;
    s32 depth;

    D_09AA8CB0_download_task.unk6C = 0x2100;
    D_09AA8CB0_download_task.unk68 = func_09A62DE0_download_task(0x2100);
    D_09AA8CB0_download_task.unk30.unk28 = &D_09AA8CB0_download_task;
    switch (inflateInit_(&D_09AA8CB0_download_task.unk30, (void *)D_09A99AD0_download_task, 0x38)) {
    case 0:
        break;
    case -4:
    case -2:
    case -6:
    default:
        return -1;
    }
    D_09AA8CB0_download_task.unk30.unkC = D_09AA8CB0_download_task.unk68;
    D_09AA8CB0_download_task.unk30.unk10 = D_09AA8CB0_download_task.unk6C;
    D_09AA8CB0_download_task.unkA0 = data;
    func_09A62E78_download_task(&D_09AA8CB0_download_task, 8);
    do {
        func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        len = be32(D_09AA8CB0_download_task.unk8);
        func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        if (memcmp(D_09AA8CB0_download_task.unk8, (void *)D_09AA8448_download_task, 4) == 0) {
            u8 *p;

            func_09A62E78_download_task(&D_09AA8CB0_download_task, 13);
            p = D_09AA8CB0_download_task.unk8;
            D_09AA8CB0_download_task.unk10 = be32(p);
            D_09AA8CB0_download_task.unk14 = be32(p + 4);
            D_09AA8CB0_download_task.unk20 = p[8];
            D_09AA8CB0_download_task.unk21 = p[9];
            D_09AA8CB0_download_task.unk22 = p[10];
            D_09AA8CB0_download_task.unk23 = p[11];
            D_09AA8CB0_download_task.unk24 = p[12];
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
            switch (D_09AA8CB0_download_task.unk21) {
            case 0:
            case 3:
                D_09AA8CB0_download_task.unk25 = 1;
                break;
            case 2:
                D_09AA8CB0_download_task.unk25 = 3;
                break;
            case 4:
                D_09AA8CB0_download_task.unk25 = 2;
                break;
            case 6:
                D_09AA8CB0_download_task.unk25 = 4;
                break;
            }
            D_09AA8CB0_download_task.unk26 = D_09AA8CB0_download_task.unk20 * D_09AA8CB0_download_task.unk25;
            D_09AA8CB0_download_task.unk28 = (D_09AA8CB0_download_task.unk10 * D_09AA8CB0_download_task.unk26 + 7) >> 3;
        } else if (memcmp(D_09AA8CB0_download_task.unk8, (void *)D_09AA8460_download_task, 4) == 0) {
            if (D_09AA8CB0_download_task.unk21 == 2) {
                u8 *p;

                func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
                D_09AA8CB0_download_task.unk2C = 1;
                p = D_09AA8CB0_download_task.unk8;
                D_09AA8CB0_download_task.unk2D = (p[0] << 8) + p[1];
                D_09AA8CB0_download_task.unk2E = (p[2] << 8) + p[3];
                D_09AA8CB0_download_task.unk2F = (p[4] << 8) + p[5];
            } else if (D_09AA8CB0_download_task.unk21 == 3) {
                D_09AA8CB0_download_task.unkAC = D_09AA8CB0_download_task.unk8 + 4;
                D_09AA8CB0_download_task.unk2C = 1;
                func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
                D_09AA8CB0_download_task.unkB2 = len;
            }
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        } else if (memcmp(D_09AA8CB0_download_task.unk8, (void *)D_09AA8458_download_task, 4) == 0) {
            break;
        } else if (memcmp(D_09AA8CB0_download_task.unk8, (void *)D_09AA8450_download_task, 4) == 0) {
            D_09AA8CB0_download_task.unk8C = len;
            break;
        } else if (memcmp(D_09AA8CB0_download_task.unk8, (void *)D_09AA8470_download_task, 4) == 0) {
            D_09AA8CB0_download_task.unkA8 = D_09AA8CB0_download_task.unk8 + 4;
            func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
            D_09AA8CB0_download_task.unkB0 = len / 3;
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        } else {
            func_09A62E78_download_task(&D_09AA8CB0_download_task, len);
            func_09A62E78_download_task(&D_09AA8CB0_download_task, 4);
        }
    } while (!D_09AA8CB0_download_task.unkC);
    if (D_09AA8CB0_download_task.unkC != 0) {
        return -1;
    }
    if (D_09AA8CB0_download_task.unk10 > 0x100 || D_09AA8CB0_download_task.unk14 > 0x100) {
        return -1;
    }
    if (D_09AA8CB0_download_task.unk20 != 8 && D_09AA8CB0_download_task.unk20 != 4) {
        return -1;
    }
    color = D_09AA8CB0_download_task.unk21 & 7;
    if (color != 2 && color != 3) {
        return -1;
    }
    depth = D_09AA8CB0_download_task.unk26;
    if (depth != 24 && depth != 8 && depth != 4) {
        return -1;
    }
    D_09AA8CB0_download_task.unk1C = func_09A639C8_download_task(D_09AA8CB0_download_task.unk14);
    D_09AA8CB0_download_task.unk18 = func_09A639C8_download_task(D_09AA8CB0_download_task.unk10);
    return 0;
}
