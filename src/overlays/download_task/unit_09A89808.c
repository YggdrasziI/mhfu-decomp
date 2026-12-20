/* unit_09A89808: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89808_download_task.
 */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

/* State of the page reader (partial). */
typedef struct Reader {
    char pad0[0x294];
    s32 unk294;           /* 0x0294 */
    char pad298[0x7BC - 0x298];
    char unk7BC[0x100];   /* 0x07BC */
    char unk8BC[0x8];     /* 0x08BC */
    char unk8C4[0x8];     /* 0x08C4 */
    u8 unk8CC;            /* 0x08CC */
    u8 unk8CD;            /* 0x08CD */
    char pad8CE[0x9D8 - 0x8CE];
    char unk9D8[0x100];   /* 0x09D8 */
    char unkAD8[0x100];   /* 0x0AD8 */
    char padBD8[0xBDC - 0xBD8];
    u8 unkBDC;            /* 0x0BDC */
    char padBDD[0xDE2 - 0xBDD];
    u8 unkDE2;            /* 0x0DE2 */
    char padDE3[0xF540 - 0xDE3];
    char buf[0x102];      /* 0xF540: attribute text */
    u8 unkF642;           /* 0xF642 */
    char padF643[0xF645 - 0xF643];
    u8 unkF645;           /* 0xF645 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern int func_0880ED70(char *, char *);
extern int func_0880EB4C(char *, char *);
extern void func_09A823D8_download_task(char *, s32, char *, char *);
extern char D_09A9FC08_download_task[];
extern char D_09A9FC18_download_task[];
extern char D_09A9FC20_download_task[];

s32 func_09A89808_download_task(char **src, void *elem) {
    if (D_09AAE4D0_download_task->unkF642 != 0) {
        D_09AAE4D0_download_task->buf[0] = 0;
        if (D_09AAE4D0_download_task->unk8CD == 1) {
            func_0880ED70(D_09AAE4D0_download_task->buf, D_09A9FC08_download_task);
        } else if (D_09AAE4D0_download_task->unk8CD == 2) {
            func_0880ED70(D_09AAE4D0_download_task->buf, D_09A9FC18_download_task);
        } else if (D_09AAE4D0_download_task->unk8CD == 3) {
            func_0880ED70(D_09AAE4D0_download_task->buf, D_09A9FC20_download_task);
        }
        func_0880EB4C(D_09AAE4D0_download_task->buf, D_09AAE4D0_download_task->unk7BC);
        func_09A823D8_download_task(D_09AAE4D0_download_task->buf, D_09AAE4D0_download_task->unk8CC, D_09AAE4D0_download_task->unk8BC, D_09AAE4D0_download_task->unk8C4);
    }
    return 0;
}
