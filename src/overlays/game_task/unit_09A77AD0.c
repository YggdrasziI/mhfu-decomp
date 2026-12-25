/* unit_09A77AD0: 0x09A77AD0-0x09A77DF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A77AD0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

void func_09A77DF8_game_task(Unk09A652A0 *p);
void func_09A78D38_game_task(void *p);
void func_09A79458_game_task(Unk09A652A0 *p);
void func_09A79A08_game_task(Unk09A652A0 *p);
void func_09A79B00_game_task(void *p, u8 a);
void func_09A79CD0_game_task(Unk09A652A0 *p);
void func_09A79E28_game_task(Unk09A652A0 *p);
void func_09A79FC0_game_task(Unk09A652A0 *p);
void func_09A7A0E8_game_task(Unk09A652A0 *p);
void func_09A7A228_game_task(void *p);
void func_09A7AC08_game_task(Unk09A652A0 *p);
void func_09A7ACA0_game_task(Unk09A652A0 *p);
void func_09A7AD08_game_task(void *p);
void func_09A7B818_game_task(Unk09A652A0 *p);
void func_09A7BE28_game_task(Unk09A652A0 *p);
void func_09A7C2E8_game_task(Unk09A652A0 *p);
void func_09A7C6C8_game_task(void *p);
s32 func_09A7C9F8_game_task(void *p);
void func_09A7D008_game_task(Unk09A652A0 *p);
void func_09A7D2D0_game_task(Unk09A652A0 *p);
void func_09A7D608_game_task(void *p);
void func_09A7D8B8_game_task(Unk09A652A0 *p);
void func_09A7E240_game_task(Unk09A652A0 *p);
void func_09A7E5A8_game_task(Unk09A652A0 *p);
void func_09A7EA60_game_task(void *p, u8 a);
void func_09A7F7F8_game_task(void *p, s32 a);
void func_09A801F8_game_task(void *p);
void func_09A81668_game_task(Unk09A652A0 *p);
void func_09A81938_game_task(Unk09A652A0 *p);
void func_09A819D8_game_task(Unk09A652A0 *p);
void func_09A81AB0_game_task(Unk09A652A0 *p);
void func_09A81B28_game_task(Unk09A652A0 *p);
void func_09A81CF0_game_task(Unk09A652A0 *p);
void func_09A81EA0_game_task(Unk09A652A0 *p);
void func_09A81FC0_game_task(Unk09A652A0 *p);
void func_09A823B0_game_task(Unk09A652A0 *p, u8 a);
void func_09A82490_game_task(Unk09A652A0 *p, s32 a);
void func_09A82578_game_task(Unk09A652A0 *p);
void func_09A82838_game_task(Unk09A652A0 *p);

void func_09A77AD0_game_task(Unk09A652A0 *p)
{
    switch (*((u8 *)p + 0x299)) {
    case 0:
        func_09A77DF8_game_task((Unk09A652A0 *)(void *)p);
        break;
    case 1:
        func_09A78D38_game_task((void *)p);
        break;
    case 2:
        func_09A79458_game_task(p);
        break;
    case 3:
        func_09A79A08_game_task((Unk09A652A0 *)(void *)p);
        break;
    case 4:
        func_09A79B00_game_task((void *)p, 0);
        break;
    case 5:
        func_09A79B00_game_task((void *)p, 1);
        break;
    case 6:
        func_09A79CD0_game_task(p);
        break;
    case 7:
        func_09A79E28_game_task(p);
        break;
    case 8:
        func_09A79FC0_game_task(p);
        break;
    case 9:
        func_09A7A0E8_game_task(p);
        break;
    case 10:
        func_09A7A228_game_task((void *)p);
        break;
    case 11:
        func_09A7AC08_game_task(p);
        break;
    case 12:
        func_09A7ACA0_game_task(p);
        break;
    case 13:
        func_09A7AD08_game_task((void *)p);
        break;
    case 14:
        func_09A7B818_game_task(p);
        break;
    case 15:
        func_09A7BE28_game_task(p);
        break;
    case 16:
        func_09A7C2E8_game_task(p);
        break;
    case 17:
        func_09A7C6C8_game_task((void *)p);
        break;
    case 18:
        func_09A7C9F8_game_task((void *)p);
        break;
    case 19:
        func_09A7D008_game_task(p);
        break;
    case 20:
        func_09A7D2D0_game_task(p);
        break;
    case 21:
        func_09A7D608_game_task((void *)p);
        break;
    case 22:
        func_09A7D8B8_game_task((Unk09A652A0 *)(void *)p);
        break;
    case 23:
        func_09A7E240_game_task(p);
        break;
    case 24:
        func_09A7E5A8_game_task(p);
        break;
    case 25:
        func_09A7EA60_game_task((void *)p, 0);
        break;
    case 26:
        func_09A7EA60_game_task((void *)p, 1);
        break;
    case 27:
        func_09A7F7F8_game_task((void *)p, 0);
        break;
    case 28:
        func_09A7F7F8_game_task((void *)p, 1);
        break;
    case 29:
        func_09A801F8_game_task((void *)p);
        break;
    case 31:
        func_09A81668_game_task(p);
        break;
    case 32:
        func_09A81938_game_task(p);
        break;
    case 30:
        func_09A819D8_game_task(p);
        break;
    case 33:
        func_09A81AB0_game_task(p);
        break;
    case 34:
        func_09A81B28_game_task(p);
        break;
    case 35:
        func_09A81CF0_game_task((Unk09A652A0 *)(void *)p);
        break;
    case 36:
        func_09A81EA0_game_task((Unk09A652A0 *)(void *)p);
        break;
    case 37:
        func_09A81FC0_game_task(p);
        break;
    case 38:
        func_09A82578_game_task(p);
        break;
    case 39:
        func_09A823B0_game_task(p, 0);
        break;
    case 40:
        func_09A823B0_game_task(p, 1);
        break;
    case 41:
        func_09A82490_game_task(p, 1);
        break;
    case 42:
        func_09A82490_game_task(p, 2);
        break;
    case 43:
        func_09A82490_game_task(p, 3);
        break;
    case 44:
        func_09A82490_game_task(p, 4);
        break;
    case 45:
        func_09A82838_game_task(p);
        break;
    default:
        func_09A7C6C8_game_task((void *)p);
        break;
    }
}
