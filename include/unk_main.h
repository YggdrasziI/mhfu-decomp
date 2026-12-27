#ifndef UNK_MAIN_H
#define UNK_MAIN_H

#include "unk_camera.h"
#include "unk_files.h"
#include "unk_game.h"
#include "unk_models.h"
#include "unk_parts.h"
#include "unk_result.h"
#include "unk_empty.h"
#include "unk_draw.h"
#include "unk_heap.h"
#include "unk_task.h"
#include "unk_pad.h"
#include "unk_net.h"
#include "unk_nodes.h"
#include "unk_quest.h"
#include "unk_queue.h"
#include "unk_save.h"
#include "unk_sound.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_singleton.h"

/* The main object of the program, the object of D_08A631A0, which holds most of the others. The
 * positions come from its destructor func_08897ED8, which clears the pointer of each object it
 * holds (named here); its thread func_0888FD38 draws the frames. The parts that no unit reads
 * through this object stay `char`; the bounds of a part without type are those of the next one. */
#ifdef __cplusplus
struct Unk08A631A0;
extern "C" Unk08A631A0 *D_08A631A0;
struct Unk08A631A0 : public UnkSingleton<Unk08A631A0, &D_08A631A0> {
    Unk08A631A0(); /* inline, in its unit */
    ~Unk08A631A0(); /* func_08897ED8 */
#else
typedef struct Unk08A631A0 {
#endif
    /* 0x0 */ Unk08A62C40 unk0; /* D_08A62C40 */
    /* 0x801A4 */ Unk08A8B1E8 unk801A4; /* D_08A8B1E8 */
    /* 0x941DC */ Unk08A62C64 unk941DC; /* D_08A62C64 */
    char pad941F4[0xC];
    /* 0x94200 */ Unk089CC434 unk94200; /* D_089CC434 */
    /* 0xC3E00 */ Unk089CBBE0 unkC3E00; /* D_089CBBE0 */
    /* 0xC4A80 */ Unk08A62D8C unkC4A80; /* D_08A62D8C, func_08880498 */
    /* 0x626F00 */ Unk08A62C5C unk626F00; /* D_08A62C5C */
    /* 0x6A7368 */ Unk089CBFFC unk6A7368; /* D_089CBFFC */
    /* 0x6A7590 */ Unk09A0B540 unk6A7590; /* D_09A0B540 */
    /* 0xEE4DC0 */ Unk08A631A8 unkEE4DC0; /* D_08A631A8 */
    /* 0xF0AAB8 */ Unk089CBBE8 unkF0AAB8; /* D_089CBBE8 */
    char padF0AAB9[0x3];
    /* 0xF0AABC */ Unk08A62C60 unkF0AABC; /* D_08A62C60 */
    /* 0xF0AB38 */ Unk09A1FDDC unkF0AB38; /* D_09A1FDDC */
    /* 0xF0AB48 */ Unk09A0B544 unkF0AB48; /* D_09A0B544 */
    /* 0xF0C6B0 */ Unk09A1DAEC unkF0C6B0; /* D_09A1DAEC */
    /* 0xF0C830 */ Unk089CBBE4 unkF0C830; /* D_089CBBE4 */
    /* 0xF0D600 */ Unk08A62C58 unkF0D600; /* D_08A62C58 */
    /* 0xF0D760 */ Unk089CC438 unkF0D760; /* D_089CC438 */
    /* 0xF786A0 */ Unk089CBBEC unkF786A0; /* D_089CBBEC */
    /* 0xF798C0 */ Unk08A62C7C unkF798C0; /* D_08A62C7C */
    /* 0xF7A168 */ Unk08A62CB4 unkF7A168; /* D_08A62CB4 */
    /* 0xF7A298 */ Unk08A62C50 unkF7A298; /* D_08A62C50 */
    /* 0xF7A299 */ Unk08A62C54 unkF7A299; /* D_08A62C54 */
    char padF7A29A[0x2];
    /* 0xF7A29C */ Unk09A4F06C unkF7A29C; /* D_09A4F06C */
    /* 0xF7A33C */ Unk09A4F0D0 unkF7A33C; /* D_09A4F0D0 */
    /* 0xF7A554 */ int unkF7A554; /* frames drawn, func_0888FD38 */
    char padF7A558[0xC];
    /* 0xF7A564 */ int unkF7A564; /* thread */
    /* 0xF7A568 */ int unkF7A568;
    /* 0xF7A56C */ unsigned short unkF7A56C[4]; /* seeds of the random numbers, func_088900C4 */
    /* 0xF7A574 */ int unkF7A574; /* language, func_088902A8 */
    /* 0xF7A578 */ int unkF7A578;
    /* 0xF7A57C */ int unkF7A57C; /* flags */
    /* 0xF7A580 */ unsigned short unkF7A580[8];
    /* 0xF7A590 */ Unk09A44C60 unkF7A590; /* D_09A44C60 */
    /* 0xF7F020 */ int unkF7F020; /* thread */
    /* 0xF7F024 */ int unkF7F024; /* thread of func_0888FD38 */
    /* 0xF7F028 */ int unkF7F028; /* timer, func_088905EC */
    /* 0xF7F02C */ int unkF7F02C;
    /* 0xF7F030 */ int unkF7F030; /* thread */
    /* 0xF7F034 */ unsigned char unkF7F034;
#ifdef __cplusplus
};
#else
} Unk08A631A0;
#endif

#endif
