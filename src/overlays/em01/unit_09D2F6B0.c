/* unit_09D2F6B0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2F6B0_em01.
 * Clears the byte +3 of a model part entry according to the model (a1), the
 * part (a2) and the state of the object; called by func_09D2F598_em01.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

void func_09D2F6B0_em01(char *p, s16 a1, s16 a2, u8 *e) {
    switch (a1) {
    case 0:
        switch (a2) {
        case 0:
            if (*(u8 *)(p + 0x58A) > 0) e[3] = 0;
            break;
        case 1:
            if (*(u8 *)(p + 0x592) > 0) e[3] = 0;
            break;
        case 5:
            e[3] = 0;
            break;
        case 6:
            if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
            break;
        }
        break;
    case 1:
        switch (a2) {
        case 1:
            if (!(*(u8 *)(p + 0x2B8) & 1)) e[3] = 0;
            break;
        }
        break;
    case 2:
        switch (a2) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            e[3] = 0;
            break;
        }
        break;
    case 3:
        switch (a2) {
        case 0:
        case 1:
            if (*(u8 *)(p + 0x5B2) < 2) e[3] = 0;
            break;
        case 2:
            if (*(u8 *)(p + 0x592) == 0) e[3] = 0;
            break;
        case 3:
            if (*(u8 *)(p + 0x58A) == 0) e[3] = 0;
            break;
        }
        break;
    case 4:
        switch (a2) {
        case 0:
            if (*(u8 *)(p + 0x5B2) >= 2) e[3] = 0;
            break;
        case 1:
            break;
        }
        break;
    }
}
