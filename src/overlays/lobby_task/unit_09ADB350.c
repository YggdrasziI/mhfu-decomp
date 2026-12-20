/* unit_09ADB350: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB350_lobby_task.
 */
/* Appends an entry to the 20-entry list and records its index in it. */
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

void func_09ADB350_lobby_task(List *p, Ent *e) {
    if (p->n < 20) {
        p->ent[p->n] = e;
        e->index = p->n;
        p->n++;
    }
}
