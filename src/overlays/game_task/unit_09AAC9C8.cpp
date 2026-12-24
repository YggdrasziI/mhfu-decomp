/* unit_09AAC9C8: 0x09AAC9C8-0x09AACA18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC9C8_game_task.
 */

/* func_09AAC9C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

struct Obj { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(s32, s32); };

extern "C" {
void func_09AACC58_game_task(Obj *);
void func_09AACE80_game_task(Obj *, s16);
void func_09AAC7A0_game_task(Obj *);

void func_09AAC9C8_game_task(Obj *self) {
    func_09AACC58_game_task(self);
    self->v80(0x96, 0);
    func_09AACE80_game_task(self, 0x96);
    func_09AAC7A0_game_task(self);
}
}
