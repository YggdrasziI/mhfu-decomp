/* unit_09A86E78: 0x09A86E78-0x09A86F90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86E78_game_task.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern void func_088D9EB8(char *, s32, float);
extern void func_088DA008(char *);
extern s32 func_088DA150(char *, s32);

extern s16 D_09BB7648_game_task[];

void func_09A86E78_game_task(char *arg0) {
    s32 i;
    s32 k;
    s16 *p;

    *(float *)(arg0 + 0x39C) = 0.0f;
    *(float *)(arg0 + 0x3A0) = 0.0f;
    *(float *)(arg0 + 0x3A4) = 0.0f;
    *(float *)(arg0 + 0x3A8) = 0.0f;
    *(float *)(arg0 + 0x3AC) = 0.0f;
    i = 0;
    for (p = D_09BB7648_game_task; i < 5; i++, p++) {
        k = *p;
        if ((u8) func_088DA150(arg0, k) == 1) {
            switch (*(u8 *)(arg0 + (s16) k + 0x5F7)) {
            case 1:
                func_088D9EB8(arg0, k, 10.0f);
                break;
            case 2:
            case 3:
                func_088D9EB8(arg0, k, 15.0f);
                break;
            case 4:
                func_088D9EB8(arg0, k, 20.0f);
                break;
            }
        }
    }
    func_088DA008(arg0);
}

}
