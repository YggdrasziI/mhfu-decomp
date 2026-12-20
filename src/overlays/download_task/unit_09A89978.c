/* unit_09A89978: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89978_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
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
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 func_09A8D380_download_task(char *, void *, u16);
extern char D_09A9F7A8_download_task[];

s32 func_09A89978_download_task(char **src, void *elem) {
    func_09A8CE88_download_task(src, D_09AAE4D0_download_task->buf, 0x100, 0);
    if (*(u8 *)D_09AAE4D0_download_task->buf == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unkBDC = func_09A8D380_download_task(D_09AAE4D0_download_task->buf, D_09A9F7A8_download_task, 9);
    return 0;
}
