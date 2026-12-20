/* unit_09AE37F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE37F8_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_089CBBEC;
extern char *D_08A631A8;
extern u16 D_09B0AE18_lobby_task[][2];
extern u16 D_09B0AE1A_lobby_task[][2];

extern void func_08890E08(char *, s8);
extern void func_08825DA8(char *);
extern void func_0882A9DC(char *, u16, u16, s32);
extern void func_09AE6698_lobby_task(char *, s32);
extern void func_09AE65F0_lobby_task(char *, s32);
extern void func_09AE6C08_lobby_task(char *, u8, u16, s32);
extern void func_09AE39B8_lobby_task(char *);
extern void func_09AE3B40_lobby_task(char *);
extern void func_09AE3D30_lobby_task(char *);
extern void func_09AE4A80_lobby_task(char *);
extern void func_09AE62F0_lobby_task(char *);
extern void func_09AE6458_lobby_task(char *);

static inline u8 flag2(char *o) {
    return (*(s32 *)(o + 0x30) & 2) != 0;
}

void func_09AE37F8_lobby_task(char *o) {
    char *g = D_089CBBEC;
    s32 i;

    *(u8 *)(g + 0x534) = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8(g);
    if (*(u8 *)(o + 0x60) == 0) {
        func_09AE6698_lobby_task(o, 1);
        return;
    }
    if (*(s32 *)(D_089CBBEC + 0x5E8) & 4) {
        if (*(u8 *)(o + 0x5D) != 1) {
            func_09AE6C08_lobby_task(o, *(u8 *)(D_089CBBEC + 0x5FE), *(u16 *)(D_089CBBEC + 0x5FC), -1);
            if ((*(u8 *)(o + 0x5E) & 0x1F) < 0x14) {
                i = 0;
                if (flag2(o) == 1) {
                    i = 1;
                }
                func_0882A9DC(D_089CBBEC, D_09B0AE18_lobby_task[i][0], D_09B0AE1A_lobby_task[i][0], 0x33);
            }
        }
    }
    switch (*(u8 *)(o + 0x38)) {
    case 0:
        func_09AE65F0_lobby_task(o, 0);
        break;
    case 1:
        switch (*(u8 *)(o + 0x36)) {
        case 0:
            func_09AE39B8_lobby_task(o);
            break;
        case 1:
            func_09AE3B40_lobby_task(o);
            break;
        case 2:
            func_09AE3D30_lobby_task(o);
            break;
        case 3:
            func_09AE4A80_lobby_task(o);
            break;
        case 4:
            func_09AE62F0_lobby_task(o);
            break;
        case 5:
            func_09AE6458_lobby_task(o);
            break;
        }
        break;
    }
}
