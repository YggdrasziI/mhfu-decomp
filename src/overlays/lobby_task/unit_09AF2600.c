/* unit_09AF2600: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2600_lobby_task.
 */


typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
} Obj;

extern char *D_09D19760;
extern char *func_09C30C98(char *p);
extern void func_09C56ED8(Obj *);

void func_09AF2600_lobby_task(char *arg0) {
    Obj *o;
    char *p;

    o = (Obj *)func_09C30C98(D_09D19760);
    if (o == 0) {
        return;
    }
    func_09C56ED8(o);
    o->owner = arg0;
    p = D_09D19760;
    o->prev = 0;
    o->next = 0;
    if (*(Obj **)(p + 0x19030) != 0) {
        o->next = *(Obj **)(p + 0x19030);
        (*(Obj **)(p + 0x19030))->prev = o;
    }
    *(Obj **)(p + 0x19030) = o;
    (*(s32 *)(p + 0x19034))++;
}
