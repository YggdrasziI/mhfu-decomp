/* unit_09ADB388: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB388_lobby_task.
 */
/* Removes an entry from the list: the next ones move down by one slot. */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;

typedef struct {
    char pad0[0x1E4];
    u8 index; /* 0x1E4 */
} Ent;

typedef struct {
    char pad0[0xC];
    Ent *ent[20];
    s32 n; /* 0x5C */
} List;

void func_09ADB388_lobby_task(List *p, Ent *e) {
    s32 i;
    s32 j;

    for (i = 0; i < p->n; i++) {
        if (p->ent[i] == e) {
            for (j = i + 1; j < p->n; j++) {
                p->ent[j - 1] = p->ent[j];
            }
            p->ent[p->n - 1] = 0;
            p->n--;
        }
    }
}
