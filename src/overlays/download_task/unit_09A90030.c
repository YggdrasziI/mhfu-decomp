/* unit_09A90030: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90030_download_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Cell {
    u16 w;
    u16 h;
} Cell;

typedef struct Elem {
    u8 pad0[0x24];
    u16 x24;
    u16 x26;
    u8 pad28[0x14];
    u16 x3C;
    u16 x3E;
    u16 x40;
    u16 x42;
    u8 pad44[0x10];
    u8 x54;
    u8 x55;
    u8 pad56[2];
} Elem;

typedef struct Line {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    u16 xC;
    u16 xE;
    u8 x10;
} Line;

typedef struct Page {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0xA];
    u16 x12;
    u8 pad14[4];
    s32 len;
    u8 text[0x15E];
    u8 x17A;
    u8 x17B;
    u16 x17C;
    u16 x17E;
    u8 pad180;
    s8 x181;
    u16 x182;
    u8 pad184;
    u8 x185;
    u8 pad186[0xF82];
    Cell cells[1000];
    Elem elems[500];
    u8 xCC88;
    u8 padCC89[3];
    u16 xCC8C;
    u8 padCC8E[0x24];
    Line lines[2];
    u8 padCCD6[0x296E];
    u8 xF644;
} Page;

extern Page *D_09AAE4D0_download_task;
extern u8 D_09A9F860_download_task[];
extern void func_09A8FE98_download_task(u8 *, u8);

static inline u8 shift(u8 c) {
    return c << 1;
}

static inline void clear(u8 *p, u32 n) {
    if (p != 0) {
        do {
            *p++ = 0;
        } while (--n != 0);
    }
}

void func_09A90030_download_task(u8 *s) {
    u8 buf[6];
    s32 k;
    u8 i;
    u8 start;
    u8 c;
    s32 j;

    clear(buf, 6);
    k = 0;
    for (i = 0; i < D_09AAE4D0_download_task->x4 - 1; i++) {
        if (D_09AAE4D0_download_task->xF644 == 0) {
            start = i;
            c = s[start];
            if (c & 0x80) {
                do {
                    c = shift(c);
                    i++;
                } while (c & 0x80);
                i--;
            }
        } else if (D_09A9F860_download_task[s[i]] & 1) {
            i++;
        }
    }
    if (i >= D_09AAE4D0_download_task->x4 - 1 && i != D_09AAE4D0_download_task->x4) {
        if (D_09AAE4D0_download_task->xF644 == 0) {
            k = 0;
            for (j = start; j <= D_09AAE4D0_download_task->x4 - 1; j++) {
                buf[k++] = s[j];
            }
            s[start] = 0;
        } else {
            c = s[D_09AAE4D0_download_task->x4 - 1];
            if (D_09A9F860_download_task[c] & 1) {
                buf[0] = c;
                s[D_09AAE4D0_download_task->x4 - 1] = 0;
            }
        }
    }
    func_09A8FE98_download_task(s, 0);
    if (D_09AAE4D0_download_task->xF644 == 0) {
        if (buf[0] == 0) {
            D_09AAE4D0_download_task->x4 = 0;
            s[0] = 0;
        } else {
            D_09AAE4D0_download_task->x4 = k;
            for (j = 0; j < k; j++) {
                s[j] = buf[j];
            }
            s[j] = 0;
        }
    } else {
        if (buf[0] == 0) {
            D_09AAE4D0_download_task->x4 = 0;
            s[0] = 0;
        } else {
            D_09AAE4D0_download_task->x4 = 1;
            s[0] = buf[0];
            s[1] = 0;
        }
    }
}
