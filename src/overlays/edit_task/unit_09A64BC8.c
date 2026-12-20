/* unit_09A64BC8: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64BC8_edit_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void memcpy(void *, void *, s32);
extern void func_09A64D90_edit_task(char *, char *, char *);

void func_09A64BC8_edit_task(char *arg0, char *arg1, char *arg2) {
    s32 i;
    s32 j;
    s32 k;

    *(s32 *) (arg1 + 0x0) = *(s32 *) (arg2 + 0x0);
    *(s8 *) (arg1 + 0x4) = *(s8 *) (arg2 + 0x4);
    *(s8 *) (arg1 + 0x5) = *(s8 *) (arg2 + 0x5);
    *(s8 *) (arg1 + 0x6) = *(s8 *) (arg2 + 0x6);
    *(s8 *) (arg1 + 0x7) = *(s8 *) (arg2 + 0x7);
    for (i = 0; i < 5; i++) {
        func_09A64D90_edit_task(arg0, arg1 + i * 0x70 + 8, arg2 + i * 0x12 + 8);
    }
    *(u8 *) (arg1 + 0x238) = *(u8 *) (arg2 + 0x62);
    *(u8 *) (arg1 + 0x239) = *(u8 *) (arg2 + 0x63);
    *(u8 *) (arg1 + 0x23A) = *(u8 *) (arg2 + 0x64);
    if (*(s8 *) (arg2 + 0x65) == -1) {
        *(s8 *) (arg1 + 0x23B) = *(s8 *) (arg2 + 0x65);
    } else {
        for (j = 0; j < 5; j++) {
            if (*(s8 *) (arg2 + 0x65) == *(s8 *) (arg2 + j * 0x12 + 9)) {
                *(s8 *) (arg1 + 0x23B) = j;
                break;
            }
        }
        if (j >= 5) {
            if (*(u8 *) (arg1 + 0x238) != 0) {
                *(u8 *) (arg1 + 0x238) = 0;
            }
            *(u8 *) (arg1 + 0x23B) = 0xFF;
        }
    }
    *(u8 *) (arg1 + 0x23C) = *(u8 *) (arg2 + 0x66);
    memcpy(arg1 + 0x23D, arg2 + 0x67, 4);
    *(u8 *) (arg1 + 0x241) = *(u8 *) (arg2 + 0x6B);
    *(u8 *) (arg1 + 0x242) = *(u8 *) (arg2 + 0x6C);
    *(s16 *) (arg1 + 0x244) = *(s16 *) (arg2 + 0x6E);
    *(s8 *) (arg1 + 0x246) = *(s8 *) (arg2 + 0x70);
    *(s8 *) (arg1 + 0x247) = *(s8 *) (arg2 + 0x71);
    *(s8 *) (arg1 + 0x248) = *(s8 *) (arg2 + 0x72);
    *(s8 *) (arg1 + 0x249) = *(s8 *) (arg2 + 0x73);
    *(s8 *) (arg1 + 0x24A) = *(s8 *) (arg2 + 0x74);
    *(s8 *) (arg1 + 0x24B) = *(s8 *) (arg2 + 0x75);
    *(s8 *) (arg1 + 0x24C) = *(s8 *) (arg2 + 0x76);
    *(s8 *) (arg1 + 0x24D) = *(s8 *) (arg2 + 0x77);
    for (k = 0; k < 5; k++) {
        if (*(u8 *) (arg2 + k + 0x78) != 0) {
            *(u8 *) (arg1 + k + 0x24E) = *(u8 *) (arg2 + k + 0x78) - 0xBB;
        } else {
            *(u8 *) (arg1 + k + 0x24E) = 0;
        }
    }
}
