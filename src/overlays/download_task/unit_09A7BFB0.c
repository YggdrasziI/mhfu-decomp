/* unit_09A7BFB0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7BFB0_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern char D_09AAD728_download_task[][0x1A];
extern s8 D_09AB6910_download_task;
extern char D_09A9DDA0_download_task[];
extern char D_09A9DDB0_download_task[];
extern char D_09A9DDC0_download_task[];
extern char D_09A9DDD0_download_task[];

extern void *memcpy(void *, const void *, u32);
extern u32 strlen(char *);
extern s32 strncmp(char *, char *, u32);
extern char *strstr(char *, char *);
extern s32 func_09A95A00_download_task(char *);
extern s32 func_09A958A0_download_task(char *, char *, s32, s32);
extern void func_09A97748_download_task(s32, void *);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A7B330_download_task(s32, f32, f32, f32, f32);
extern void func_09A7AF40_download_task(s32, f32, f32, f32, f32);
extern void func_09A7AFB8_download_task(s32, f32, f32, f32, f32);
extern void func_09A79980_download_task(u8, f32, f32, f32, f32, s32);
extern void func_09A796D8_download_task(f32, f32, u8);
extern void func_09A7A5B8_download_task(f32, f32, f32, f32, u16, s32, s32);
extern void func_09A7A630_download_task(f32, f32, f32, f32, u16, u16, u16, u8);
extern void func_09A7B4A8_download_task(u8, u32, f32, f32, u8, u8, char *);

#define G D_09AAD6E0_download_task
#define TEXT(px, py, col, sz, str) \
    func_09A7B4A8_download_task(e->unk7, col, px, py, e->unk8, sz, str)
#define CELLS() \
    ((G->unk694[e->unk6] + (u32)(e->unk30 - 1.0f)) / (u32)e->unk30 * \
     ((G->unk6BC[e->unk6] + (u32)(e->unk34 - 1.0f)) / (u32)e->unk34))

static inline s32 bit_index(char *p) {
    s32 n = (p[0] - '0') * 10;

    n += p[1] - '0';
    return n;
}

void func_09A7BFB0_download_task(Unk09B950F0 *e) {
    f32 x, y, right, bottom, w, mid;
    s32 color;
    s32 i;
    s32 cells;
    u32 len;
    s32 n;
    u8 size;
    char tmp[0x1E0];
    char buf[0x1E0];

    e->unk1 = 0;
    switch (e->unk2) {
    case 16:
        return;
    case 15:
        return;
    case 13:
        if (e->unk0 >= 6) {
            e->unk1 = 1;
            return;
        }
        if (e->unk0 == 4) {
            return;
        }
        if (e->unk0 > 1 && e->unk28 < G->unk8 - e->unk34) {
            return;
        }
        break;
    default:
        if (e->unk28 < G->unk8 - 35) {
            return;
        }
        break;
    }
    if (e->unk24 > G->unk4 + 480 - G->unk28) {
        return;
    }
    if (e->unk24 < G->unk4 - e->unk30) {
        return;
    }
    if ((G->unk20 & 4) >> 2 == 0 && (G->unk20 & 2) >> 1 != 0) {
        if (e->unk28 > G->unk8 + 272) {
            return;
        }
    } else {
        if (e->unk28 > G->unk8 + 252) {
            return;
        }
    }
    e->unk1 = 1;
    x = e->unk24 - G->unk4;
    y = e->unk28 - G->unk8;
    right = x + e->unk30;
    bottom = y + e->unk34;
    switch (e->unk2) {
    case 1:
        TEXT(x, y, e->unk3C, e->unk4, e->unk40);
        break;
    case 2:
        color = e->unk3C;
        if (e->unk48[0] != 0) {
            if (G->unk642 == 2) {
                for (i = 0; i < 6; i++) {
                    if (D_09AAD728_download_task[i][0] == 0) {
                        break;
                    }
                    if (strncmp(D_09AAD728_download_task[i], e->unk48, strlen(e->unk48)) == 0) {
                        color = 0x606060;
                        break;
                    }
                }
            } else if (G->unk642 == 7) {
                if ((G->unk8874 & (1 << (bit_index(e->unk48)))) == 0) {
                    color = 0xFFFF00;
                }
            }
        }
        TEXT(x, y, color, e->unk4, e->unk44);
        if ((G->unk20 & 0x80) >> 7) {
            func_09A79590_download_task(e->unk3C | 0xFF000000, x, bottom - 2.0f, right, bottom);
        }
        break;
    case 18:
        TEXT(x, y, e->unk3C, e->unk4, e->unk44);
        if ((G->unk20 & 0x80) >> 7) {
            func_09A79590_download_task(e->unk3C | 0xFF000000, x, bottom - 2.0f, right, bottom);
        }
        break;
    case 3:
    case 4:
    case 5:
        if (G->unk3E == 0) {
            e->unk5 = 0;
        }
        switch (e->unk5) {
        case 0:
            func_09A79980_download_task(8, x, y, e->unk30, e->unk34, 0);
            if (strlen(e->unk44) == 1) {
                TEXT(x + 6.0f, y + 2.0f, e->unk3C, e->unk4, e->unk44);
            } else {
                TEXT(x + 3.0f, y + 2.0f, e->unk3C, e->unk4, e->unk44);
            }
            break;
        case 1:
            func_09A79980_download_task(9, x, y, e->unk30, e->unk34, 0);
            TEXT(x + 3.0f, y + 2.0f, e->unk3C, e->unk4, e->unk44);
            break;
        }
        break;
    case 6:
        func_09A79980_download_task(7, x, y, e->unk30, e->unk34, 0);
        if (strlen(e->unk44) != 0) {
            if (D_09AB6910_download_task != 0) {
                size = e->unk4;
                n = (u16)(u32)e->unk30;
                len = strlen(e->unk44) + 2;
                if (n < size * len / 2) {
                    n = (u16)(n / (size / 2) - 2);
                    memcpy(tmp, e->unk44, n);
                    tmp[n] = 0;
                    TEXT(x + 4.0f, y + 3.0f, e->unk3C, e->unk4, tmp);
                } else {
                    TEXT(x + 4.0f, y + 3.0f, e->unk3C, size, e->unk44);
                }
            } else {
                size = e->unk4;
                w = e->unk30;
                cells = func_09A95A00_download_task(e->unk44) + 1;
                cells = size * cells / 2;
                if ((u16)(u32)w < cells) {
                    func_09A958A0_download_task(buf, e->unk44, (s32)(w - (e->unk4 / 2)), e->unk4 / 2);
                    TEXT(x + 4.0f, y + 3.0f, e->unk3C, e->unk4, buf);
                } else {
                    TEXT(x + 4.0f, y + 3.0f, e->unk3C, size, e->unk44);
                }
            }
        }
        break;
    case 7:
        func_09A79980_download_task(7, x, y, e->unk30, e->unk34, 0);
        if (strlen(e->unk44) != 0) {
            TEXT(x + 4.0f, y + 3.0f, e->unk3C, e->unk4, D_09A9DDA0_download_task);
        }
        break;
    case 8:
        if (e->unk0 != 11 && e->unk0 != 12) {
            return;
        }
        if (e->unk0 == 11) {
            func_09A79980_download_task(22, x, y, e->unk30, e->unk34, 0);
        } else {
            func_09A79980_download_task(23, x, y, e->unk30, e->unk34, 0);
            if (G->unk3E == 0) {
                e->unk0 = 11;
            }
        }
        TEXT(x + 4.0f, y + 2.0f, e->unk3C, e->unk4, e->unk40);
        break;
    case 10:
        switch ((s16)e->unk34) {
        case 2:
            if ((s16)e->unk30 == 2) {
                func_09A79590_download_task(0xFF000001, x, y, x + 1.0f, y + 1.0f);
            } else {
                func_09A7AFB8_download_task(0xFF000001, x, y, right, y);
            }
            break;
        case 4:
            if ((s16)e->unk30 == 2) {
                func_09A79590_download_task(0xFF000001, x, y, x + 1.0f, y + 1.0f);
                func_09A79590_download_task(0xFFD0D0D0, x, y + 2.0f, x + 1.0f, y + 3.0f);
            } else {
                func_09A7AFB8_download_task(0xFF000001, x, y, right - 2.0f, y);
                func_09A7AFB8_download_task(0xFFD0D0D0, x, bottom - 2.0f, right - 2.0f, bottom - 2.0f);
            }
            break;
        default:
            if ((s16)e->unk30 == 2) {
                func_09A79590_download_task(0xFFD0D0D0, x, y, x + 1.0f, bottom - 2.0f);
            } else {
                func_09A7AFB8_download_task(0xFF000001, x, y, right, y);
                func_09A7AFB8_download_task(0xFFD0D0D0, x, bottom - 2.0f, right, bottom - 2.0f);
                func_09A7AF40_download_task(0xFFD0D0D0, right, y, right, bottom - 2.0f);
                func_09A7AF40_download_task(0xFF000001, x, y, x, bottom - 2.0f);
            }
            break;
        }
        break;
    case 11:
        if (e->unk5 == 1) {
            func_09A796D8_download_task(x, y, 25);
        } else {
            func_09A796D8_download_task(x, y, 24);
        }
        break;
    case 12:
        if (e->unk5 == 1) {
            func_09A796D8_download_task(x, y, 27);
        } else {
            func_09A796D8_download_task(x, y, 26);
        }
        break;
    case 13:
        if (e->unk5 == 2 && G->unk644[e->unk6] != 0) {
            if (e->unk44[0] == 0) {
                return;
            }
            if (e->unk4D != 0) {
                if (e->unk0 == 5) {
                    if (e->unk10 != 0) {
                        e->unk10 = 0;
                        e->unkE--;
                        if (e->unkE <= 0) {
                            e->unkE = e->unk4D;
                            e->unkC++;
                            if (e->unkC >= CELLS()) {
                                e->unkC = 1;
                            }
                            if (strstr(e->unk44, D_09A9DDB0_download_task) != 0) {
                                e->unk12++;
                                if (e->unk12 > 2) {
                                    e->unk12 = 1;
                                }
                                if (e->unk12 == 2) {
                                    func_09A97748_download_task(27, 0);
                                }
                            } else if (strstr(e->unk44, D_09A9DDC0_download_task) != 0) {
                                e->unk12++;
                                switch (e->unk12) {
                                case 0:
                                    break;
                                case 9:
                                    e->unk12 = 1;
                                case 1:
                                case 3:
                                case 5:
                                case 7:
                                    func_09A97748_download_task(24, 0);
                                    break;
                                case 2:
                                case 4:
                                case 6:
                                    func_09A97748_download_task(25, 0);
                                    break;
                                case 8:
                                    func_09A97748_download_task(26, 0);
                                    break;
                                }
                            } else if (strstr(e->unk44, D_09A9DDD0_download_task) != 0) {
                                e->unk12++;
                                switch (e->unk12) {
                                case 4:
                                    e->unk12 = 2;
                                case 2:
                                    func_09A97748_download_task(28, 0);
                                    break;
                                case 3:
                                    func_09A97748_download_task(29, 0);
                                    break;
                                }
                            }
                        }
                    } else {
                        e->unkC = 0;
                        e->unkE = 0;
                        e->unk12 = 0;
                    }
                } else {
                    if (e->unkE-- == 0) {
                        e->unkE = e->unk4D;
                        e->unkC++;
                        if (e->unkC >= CELLS()) {
                            e->unkC = 0;
                        }
                    }
                }
                func_09A7A630_download_task(x, y, e->unk30, e->unk34, e->unk6, G->unk694[e->unk6], G->unk6BC[e->unk6], (u8)e->unkC);
            } else {
                func_09A7A5B8_download_task(x, y, e->unk30, e->unk34, e->unk6, G->unk694[e->unk6], G->unk6BC[e->unk6]);
            }
        } else if ((e->unk8 & 0x80) == 0 && G->unk642 != 4 && G->unk642 != 5) {
            func_09A7B330_download_task(0xFF000001, x, y, right - 1.0f, bottom - 1.0f);
            func_09A7AF40_download_task(0xFFD0D0D0, right - 2.0f, y, right - 2.0f, bottom);
            func_09A7AFB8_download_task(0xFFD0D0D0, x, bottom - 2.0f, right, bottom - 2.0f);
            if (e->unk48 != 0) {
                TEXT(x + 4.0f, y + 2.0f, e->unk3C, e->unk4, e->unk48);
            }
        }
        break;
    case 17:
        TEXT(x, y, e->unk3C, e->unk4, e->unk44);
        mid = bottom - (e->unk4 / 2);
        func_09A79590_download_task(e->unk3C | 0xFF000000, x, mid - 1.0f, right, mid + 2.0f);
        if (strlen(e->unk40) != 0) {
            func_09A79590_download_task(e->unk3C | 0xFF000000, x, bottom - 2.0f, right, bottom);
        }
        break;
    }
}
