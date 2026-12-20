/* unit_09A94A28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94A28_lobby_task.
 */

/* Whether the player can pay price number idx. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;
extern u16 D_09B04D38_lobby_task[];

s32 func_09A94A28_lobby_task(char *arg0, s8 idx) {
    return D_09B04D38_lobby_task[idx] <= *(s32 *)(D_089CC438 + 0x696E8);
}
