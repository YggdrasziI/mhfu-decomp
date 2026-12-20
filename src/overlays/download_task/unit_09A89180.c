/* unit_09A89180: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89180_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Page element being read; func_09A89120 clears it. */
typedef struct Element {
    char pad0[0x100];     /* 0x000 */
    u8 unk100[0x100];     /* 0x100 */
    u8 unk200[0x100];     /* 0x200 */
    u8 shape[0x10];       /* 0x300: "RECT" is compared with it */
    u16 coords[4];        /* 0x310 */
} Element;

/* State of the page reader, fields used by the attribute handlers. */
typedef struct Reader {
    s32 unk0;             /* 0x0000 */
    s32 unk4;             /* 0x0004 */
    char pad8[0x18C - 0x8];
    u8 unk18C[0x100];     /* 0x018C */
    s32 unk28C;           /* 0x028C */
    s32 unk290;           /* 0x0290 */
    char pad294[0x9D8 - 0x294];
    Element elem;         /* 0x09D8 */
    char padCF0[0xEDAC - 0xCF0];
    u8 unkEDAC[0x794];    /* 0xEDAC: size is a hypothesis */
    u8 text[0x100];       /* 0xF540: value of the attribute */
} Reader;

extern Reader *D_09AAE4D0_download_task;

extern void func_09A8CE88_download_task(u8 **, u8 *, s32, s32);

s32 func_09A89180_download_task(u8 **src) {
    u8 *p = D_09AAE4D0_download_task->text;
    Element *elem = &D_09AAE4D0_download_task->elem;
    s32 i;
    u16 n;

    func_09A8CE88_download_task(src, p, 0x100, 0);
    if (D_09AAE4D0_download_task->text[0] == 0) {
        return 0;
    }
    i = 0;
    do {
        n = 0;
        while (*p != 0 && *p != ',') {
            if (*p >= '0' && *p <= '9') {
                n *= 10;
                n += *p - '0';
            }
            p++;
        }
        if (i == 0) {
            elem->coords[0] = n;
        } else if (i == 1) {
            elem->coords[1] = n;
        } else if (i == 2) {
            elem->coords[2] = n;
        } else {
            elem->coords[3] = n;
        }
        if (*p == 0) {
            return 0;
        }
        i++;
        p++;
    } while (i < 4);
    return 0;
}
