/* unit_09A7C8C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C8C8_lobby_task.
 */
typedef int s32;
typedef unsigned char u8;

typedef struct V38 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38;

extern "C" {

extern V38 *D_089CC434;

extern void func_09A7D598_lobby_task(s32 *);
extern void func_09A7D858_lobby_task(s32 *);
extern void func_09A7D900_lobby_task(s32 *);
extern void func_09A7E1F8_lobby_task(s32 *);
extern void func_09A7E498_lobby_task(s32 *);

void func_09A7C8C8_lobby_task(s32 *arg0) {
    if (*arg0 == 2) {
        func_09A7D858_lobby_task(arg0);
        return;
    }
    if ((u8)D_089CC434->vfunc_38() == 0) {
        switch (*arg0) {
        case 1:
            func_09A7D598_lobby_task(arg0);
            break;
        case 3:
            func_09A7D900_lobby_task(arg0);
            break;
        case 4:
            func_09A7E1F8_lobby_task(arg0);
            break;
        case 5:
            func_09A7E498_lobby_task(arg0);
            break;
        case 0:
            break;
        }
    }
}

}
