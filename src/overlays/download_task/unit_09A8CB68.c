/* unit_09A8CB68: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CB68_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Entry of the block table (0x58 bytes). */
typedef struct Entry {
    u8 flags;             /* 0x00: bit 0 cleared when the block is closed */
    char pad1[0x58 - 0x1];
} Entry;

/* Work area of the page reader. */
typedef struct Work {
    char pad0[0x120];
    s16 unk120;           /* 0x0120: index in unk164 */
    char pad122[0x164 - 0x122];
    u8 unk164[0x17A - 0x164]; /* 0x0164 */
    u8 unk17A;            /* 0x017A */
    u8 unk17B;            /* 0x017B */
    u16 unk17C;           /* 0x017C: largest right edge */
    u16 unk17E;           /* 0x017E: largest bottom edge */
    char pad180;
    s8 unk181;            /* 0x0181: pass, -10 for the measuring one */
    char pad182[0x184 - 0x182];
    u8 unk184;            /* 0x0184 */
    char pad185[0x6B4 - 0x185];
    s32 unk6B4;           /* 0x06B4 */
    u8 unk6B8[0x100];     /* 0x06B8 */
    u8 unk7B8;            /* 0x07B8 */
    char pad7B9[0x20FC - 0x7B9];
    Entry entries[0x100]; /* 0x20FC: count unknown */
    char pad78FC[0xCC88 - 0x78FC];
    u8 depth;             /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 stack[0x19];      /* 0xCC92: size unknown */
    char unkCCC4[2];      /* 0xCCC4 */
    u16 unkCCC6;          /* 0xCCC6 */
    char padCCC8[0xF540 - 0xCCC8];
    u8 unkF540[0x104];    /* 0xF540 */
    u8 unkF644;           /* 0xF644: 0 for UTF-8 text */
} Work;

extern Work *D_09AAE4D0_download_task;

extern u8 D_09A9F860_download_task[];  /* character classes: 1 lead byte, 4 separator */
extern u8 D_09A9FA60_download_task[];  /* character conversion */

#pragma optimize_for_size off
/* Reads the value of an attribute. state 0-2: before the '='; 3-5: after it;
 * 6-8: between quotes; 9-11: without quotes. */
void func_09A8CB68_download_task(u8 **src, u8 *dst, s32 size, s32 state) {
    u8 *s;
    s32 n = 0;
    s32 max;
    s32 c;
    u8 m;

    if (state == 0) {
        max = size - 3;
    } else {
        max = size - 2;
    }
    s = *src;
    while ((c = *s) != 0) {
        if (n > max) {
            break;
        }
        if (c == '\r' || c == '\n') {
            s++;
            continue;
        }
        switch (state) {
        case 0:
        case 1:
        case 2:
            if (c != '=') {
                goto end;
            }
            state += 3;
            break;
        case 3:
        case 4:
        case 5:
            state += 3;
            if (c == '"') {
                break;
            }
            state += 3;
            continue;
        case 6:
        case 9:
            if (D_09AAE4D0_download_task->unkF644 == 0) {
                if (c & 0x80) {
                    m = (u8)c;
                    do {
                        *dst = *s;
                        if ((state == 6 && *s == '"') || (state == 9 && (D_09A9F860_download_task[*s] & 4)) || *dst == 0) {
                            *dst = 0;
                            *src = s;
                            return;
                        }
                        m = (u8)((u8)m << 1);
                        s++;
                        dst++;
                        n++;
                    } while (m & 0x80);
                    s--;
                } else {
                    if ((state == 6 && c == '"') || (state == 9 && (D_09A9F860_download_task[c] & 4))) {
                        *dst = 0;
                        *src = s;
                        return;
                    }
                    *dst++ = c;
                    n++;
                }
            } else if (D_09A9F860_download_task[c] & 1) {
                dst[0] = c;
                s++;
                dst[1] = *s;
                if ((state == 6 && *s == '"') || (state == 9 && (D_09A9F860_download_task[*s] & 4)) || dst[1] == 0) {
                    dst[1] = 0;
                    *src = s;
                    return;
                }
                dst += 2;
                n += 2;
            } else {
                if ((state == 6 && c == '"') || (state == 9 && (D_09A9F860_download_task[c] & 4))) {
                    *dst = 0;
                    *src = s;
                    return;
                }
                *dst++ = c;
                n++;
            }
            break;
        case 7:
        case 10:
            if ((state == 7 && c == '"') || (state == 10 && (D_09A9F860_download_task[c] & 4))) {
                *dst = 0;
                *src = s;
                return;
            }
            *dst++ = D_09A9FA60_download_task[c];
            n++;
            break;
        case 8:
        case 11:
            if (c == '"' || c == ';') {
                *dst = 0;
                *src = s;
                return;
            }
            *dst++ = c;
            n++;
            break;
        }
        s++;
    }
    *dst = 0;
end:
    *src = s;
}
