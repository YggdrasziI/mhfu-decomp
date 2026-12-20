/* unit_09A73398: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A73398_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x24 - 0x3];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x40 - 0x38];
    char *name;       /* 0x40 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern Element *D_09AAD8A4_download_task[];
extern int func_0880ED04(char *, char *);
extern s32 func_09A732B8_download_task(u16, s32);
extern s32 func_09A71320_download_task(u16, s32);
extern s32 func_09A97748_download_task(s32, void *);

s32 func_09A73398_download_task(u16 i, s32 r) {
    switch (D_09AAD8A8_download_task[i]->type) {
    case 0xD:
        switch (D_09AAD8A8_download_task[i]->used) {
        case 3:
        case 5:
            if (func_09A732B8_download_task(i, r)) {
                func_09A97748_download_task(6, 0);
            }
            if (func_09A71320_download_task(i, r)) {
                return 1;
            }
            break;
        }
        return 0;
    case 0x11:
    case 0x12:
        if (D_09AAD8A8_download_task[i]->name[0] != 0) {
            if (func_09A732B8_download_task(i, r)) {
                func_09A97748_download_task(6, 0);
            }
            if (func_09A71320_download_task(i, r)) {
                return 1;
            }
        }
        return 0;
    case 8:
        if (D_09AAD8A8_download_task[i]->used != 0xB) {
            return 0;
        }
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xB:
    case 0xC:
        if (func_09A732B8_download_task(i, r)) {
            func_09A97748_download_task(6, 0);
        }
        if (func_09A71320_download_task(i, r)) {
            return 1;
        }
        return 0;
    case 2:
        if (D_09AAD8A4_download_task[i] != 0 && D_09AAD8A4_download_task[i]->used != 0 && func_0880ED04(D_09AAD8A4_download_task[i]->name, D_09AAD8A8_download_task[i]->name) == 0) {
            return 0;
        }
        if (func_09A732B8_download_task(i, r)) {
            func_09A97748_download_task(6, 0);
        }
        if (func_09A71320_download_task(i, r)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
