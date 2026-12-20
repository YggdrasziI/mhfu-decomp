/* unit_09A8E930: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E930_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 x;
    u16 h;
} Line;

typedef struct {
    u16 x;
    u16 y;
    u16 right;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 unk10;
    u8 unk11;
} Cursor;

typedef struct {
    char pad0[0x24];
    u16 width;
    u16 maxWidth;
    char pad28[0x3C - 0x28];
    u16 unk3C;
    u16 unk3E;
    u16 unk40;
    u16 unk42;
    char pad44[0x54 - 0x44];
    u8 flags;
    char pad55[3];
} Box;

typedef struct {
    char name[0x100];
    char value[0x100];
    u16 size;
    u16 max;
    u8 type;
    u8 checked;
    char unk206[0x100];
    char unk306[0x100];
    u16 w;
    u16 h;
    u8 pad40A;
    u8 unk40B;
} Elem;

typedef struct {
    char pad0[0x12];
    u16 unk12;
    u16 unk14;
    char pad16[0x17C - 0x16];
    u16 unk17C;
    char pad17E[0x181 - 0x17E];
    s8 mode;
    u16 line;
    char pad184[0x298 - 0x184];
    char title[0x102];
    char unk39A[0x100];
    u8 unk49A;
    char pad49B[0x9D8 - 0x49B];
    Elem elem;
    char padDE4[0x1108 - 0xDE4];
    Line lines[1000];
    Box boxes[1];
    char pad2100[0xCC88 - 0x2100];
    u8 inBox;
    char padCC89[3];
    u16 box;
    char padCC8E[0xCCB2 - 0xCC8E];
    Cursor page;
    Cursor cell;
    char padCCD6[0xF642 - 0xCCD6];
    u8 draw;
    u8 padF643;
    u8 singleByte;
} Browser;

extern Browser *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern u8 D_09A9F860_download_task[];

extern s32 func_0880EDF8(char *);
extern s32 func_09A8CA38_download_task(u16);
extern u16 func_09A8CA40_download_task(char *);
extern void func_09A81860_download_task(char *, char *, u8);

static inline u8 shl1(u8 c) {
    return c << 1;
}

static inline s32 is_space(s32 c) {
    return D_09A9F860_download_task[(u8)c] & 2;
}

static inline s32 is_end(u8 c) {
    return (c != 0) ^ 1;
}

void func_09A8E930_download_task(char *text) {
    u16 len;
    u16 i;
    u16 n;
    char *p;

    while (!is_end(*text) && is_space((u8)*text)) {
        text++;
    }
    if (!G->singleByte) {
        len = 0;
        n = func_0880EDF8(text);
        for (i = 0; i < n; i++) {
            u8 c = text[i];
            if (c & 0x80) {
                do {
                    i++;
                    c = shl1(c);
                } while (c & 0x80);
                i--;
                if (func_09A8CA38_download_task((s32)func_09A8CA40_download_task(text))) {
                    len += 1;
                } else {
                    len += 2;
                }
            } else {
                len += 1;
            }
        }
    } else {
        len = func_0880EDF8(text);
    }
    if (len) {
        p = text + ((u16)len - 1);
        while (*(u8 *)p == ' ' || *(u8 *)p == '\t') {
            *p = 0;
            p--;
        }
    }
    if (G->unk14 < (s32)(u16)len) {
        G->unk14 = len;
    }
    if (G->draw) {
        func_09A81860_download_task(text, G->unk39A, G->unk49A);
        G->unk49A = 0;
    }
}
