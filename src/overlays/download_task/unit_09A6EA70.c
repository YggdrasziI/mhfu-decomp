/* unit_09A6EA70: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6EA70_download_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *data; /* 0x0 */
    s8 result;  /* 0x4 */
} Result;

typedef struct Browser {
    char pad0[0x40];
    u8 unk40;          /* 0x0040 */
    char pad41[0x242 - 0x41];
    char unk242[0x100]; /* 0x0242 */
    char unk342[0x100]; /* 0x0342 */
    char unk442[0x100]; /* 0x0442 */
    char pad542[0x854 - 0x542];
    char *unk854;      /* 0x0854 */
    char pad858[0x85D - 0x858];
    u8 unk85D;         /* 0x085D */
    u8 unk85E;         /* 0x085E */
    char pad85F[0x8860 - 0x85F];
    char *unk8860;     /* 0x8860 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern void *memset(void *, s32, u32);
extern Result *func_09A68228_download_task(char **);
extern s32 func_09A78CB8_download_task(void);
extern s32 func_09A94A60_download_task(char *);

s32 func_09A6EA70_download_task(void) {
    Result *r = func_09A68228_download_task(&D_09AAD6E0_download_task->unk854);

    if (r == 0) {
        return 0;
    }
    D_09AAD6E0_download_task->unk40 = 0;
    switch (r->result) {
    case 8:
        D_09AAD6E0_download_task->unk40 = 1;
    case 0:
        D_09AAD6E0_download_task->unk8860 = r->data;
        memset(D_09AAD6E0_download_task->unk242, 0, 0x100);
        memset(D_09AAD6E0_download_task->unk342, 0, 0x100);
        memset(D_09AAD6E0_download_task->unk442, 0, 0x100);
        if (*D_09AAD6E0_download_task->unk8860 == 0) {
            D_09AAD6E0_download_task->unk85E = 2;
            return -2;
        }
        return 1;
    case 1:
        D_09AAD6E0_download_task->unk8860 = r->data;
        if (func_09A78CB8_download_task() != 0) {
            return 2;
        }
        D_09AAD6E0_download_task->unk40 = 1;
        if (D_09AAD6E0_download_task->unk85D != 0 && func_09A94A60_download_task(D_09AAD6E0_download_task->unk854) == 1) {
            return -2;
        }
        return -1;
    case 5:
        return -1;
    case 6:
        return -1;
    case 2:
    case 3:
    case 4:
        D_09AAD6E0_download_task->unk8860 = r->data;
        if (func_09A78CB8_download_task() != 0) {
            return 2;
        }
        return -2;
    case 7:
        D_09AAD6E0_download_task->unk8860 = r->data;
        return 1;
    }
    return 0;
}
