/* unit_09A89D00: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89D00_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* State of the page reader; field names are offsets. */
typedef struct Reader {
    char pad0[0x4];
    s32 unk4;             /* 0x0004 */
    char pad8[0x180 - 0x8];
    u8 unk180;            /* 0x0180 */
    char pad181[0x398 - 0x181];
    u8 unk398;            /* 0x0398 */
    char pad399;
    char unk39A[0x100];   /* 0x039A */
    u8 unk49A;            /* 0x049A */
    char pad49B[0x69B - 0x49B];
    u8 unk69B;            /* 0x069B */
    char pad69C[0x6AB - 0x69C];
    u8 unk6AB;            /* 0x06AB */
    char pad6AC[0xAD8 - 0x6AC];
    char unkAD8[0x100];   /* 0x0AD8 */
    u16 unkBD8;           /* 0x0BD8 */
    u16 unkBDA;           /* 0x0BDA */
    u8 unkBDC;            /* 0x0BDC */
    u8 unkBDD;            /* 0x0BDD */
    char unkBDE[0x100];   /* 0x0BDE */
    char unkCDE[0x100];   /* 0x0CDE */
    u16 unkDDE;           /* 0x0DDE */
    u16 unkDE0;           /* 0x0DE0 */
    u8 unkDE2;            /* 0x0DE2 */
    u8 unkDE3;            /* 0x0DE3 */
    char padDE4[0xF643 - 0xDE4];
    u8 unkF643;           /* 0xF643 */
    char padF644;
    u8 unkF645;           /* 0xF645 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern void func_09A89CC0_download_task(char *);
extern void *memset(void *, s32, u32);

s32 func_09A89D00_download_task(char **cur, char *text)
{
    func_09A89CC0_download_task(text);
    D_09AAE4D0_download_task->unk398 = 1;
    memset(D_09AAE4D0_download_task->unk39A, 0, 0x101);
    D_09AAE4D0_download_task->unk4 = 0;
    *text = 0;
    return 0;
}
