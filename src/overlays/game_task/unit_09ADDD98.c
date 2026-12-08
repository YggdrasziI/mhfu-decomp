/* unit_09ADDD98: 0x09ADDD98-0x09ADDE20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDD98_game_task.
 */

/* func_09ADDD98_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern void func_09ADD778_game_task(char *p);
extern void func_09ADDA70_game_task(char *p);
extern void func_09ADDAF8_game_task(char *p);
extern void func_09ADDBF0_game_task(char *p);

void func_09ADDD98_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09ADD778_game_task(p);
        break;
    case 4:
        func_09ADDA70_game_task(p);
        break;
    case 5:
        func_09ADDAF8_game_task(p);
        break;
    case 6:
        func_09ADDBF0_game_task(p);
        break;
    }
}
