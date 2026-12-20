/* unit_09A89E88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89E88_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Attributes of the tag being read; the first word depends on the tag. */
typedef struct Attr {
    union {
        s32 color;
        struct {
            u16 a;
            u16 b;
        } h;
    } u;                  /* 0x00 */
    s8 size;              /* 0x04 */
} Attr;

/* State of the page reader (only the fields used here). */
typedef struct Reader {
    char pad0[0x180];
    u8 state;             /* 0x0180 */
    char pad181[0x49B - 0x181];
    char unk49B[0x100];   /* 0x049B */
    char unk59B[0x100];   /* 0x059B */
    char unk69B[0x10];    /* 0x069B */
    u8 unk6AB;            /* 0x06AB */
    char pad6AC[0x9D8 - 0x6AC];
    Attr attr;            /* 0x09D8 */
    char pad9E0[0xF540 - 0x9E0];
    u8 value[0x100];      /* 0xF540: value of the attribute */
    char padF640[0xF645 - 0xF640];
    u8 unkF645;           /* 0xF645 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern int func_0880ED70(char *, char *);
extern void func_09A8CE88_download_task(char **, char *, s32, s32);

s32 func_09A89E88_download_task(char **src, char *text) {
    func_09A8CE88_download_task(src, (char *)D_09AAE4D0_download_task->value, 0x100, 0);
    if (D_09AAE4D0_download_task->value[0] == 0) {
        return 0;
    }
    if (D_09AAE4D0_download_task->value[0] == '#') {
        D_09AAE4D0_download_task->state = 1;
        func_0880ED70(D_09AAE4D0_download_task->unk49B, (char *)D_09AAE4D0_download_task->value);
    } else {
        D_09AAE4D0_download_task->state = 2;
        func_0880ED70(D_09AAE4D0_download_task->unk59B, (char *)D_09AAE4D0_download_task->value);
    }
    return 0;
}
