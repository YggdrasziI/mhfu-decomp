/* unit_09A0B538: module boot (ULES01213), .bss 0x09A0B538-0x09A44C64
 * Bounds (hypothesis): the variables without a value of several source files, up to the next unit with some.
 * Types: those of the units that use them.
 */
#include "unk_atrac3.h"
#include "unk_displist.h"
#include "unk_heap.h"
#include "unk_msg.h"
#include "unk_net.h"
#include "unk_parts.h"
#include "unk_peer.h"
#include "unk_save.h"
#include "unk_snddrv.h"
#include "unk_task.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

/* the compiler puts them in memory from the last one to the first */
Unk09A44C60 *D_09A44C60;
Unk09A44C5C *D_09A44C5C;
Unk09A2851C D_09A2851C;
Unk09A1FDE0 D_09A1FDE0;
Unk09A1FDDC *D_09A1FDDC;
Unk09A1FC5C D_09A1FC5C[16];
Unk09A1FC44 D_09A1FC50;
Unk09A1FC44 D_09A1FC44;
char D_09A1F844[0x400];
char D_09A1DC44[0x1C00];
u8 D_09A1DBC4[128];
u32 D_09A1DBC0;
u8 D_09A1DBBD;
u8 D_09A1DBBC;
s32 D_09A1DBB8;
Unk09A1DB78 D_09A1DB78[8];
Unk09A1DB60 D_09A1DB60;
u8 D_09A1DB58[6];
s32 D_09A1DB54;
s32 D_09A1DB50;
Unk09A1DB0C D_09A1DB0C;
char D_09A1DB00[12];
char D_09A1DAF4[12];
char D_09A1DAF0[4];
Unk09A1DAEC *D_09A1DAEC;
char D_09A1D8AC[0x240];
Unk09A1D72C D_09A1D72C[16];
s32 D_09A1D728;
Session D_09A1D5D0 __attribute__((aligned(8)));
Store D_09A1D59C[4];
Store D_09A1D590;
Store D_09A1D584;
Store D_09A1D578;
Store D_09A1D56C;
char D_09A1D170[0x3FC];
char D_09A15170[0x8000];
char D_09A13170[0x2000];
char D_09A12970[0x800];
char D_09A12170[0x800];
char D_09A12070[0x100]; /* no code uses it */
Packet D_09A11F70;
Peer D_09A11EF0[4];
SendBuf D_09A11EE4;
RecvBuf D_09A11ED8;
char D_09A0FED8[0x2000];
char D_09A0FDD8[0x100];
char D_09A0FDC8[0x10];
Unk09A0FDC4 *D_09A0FDC4;
void *D_09A0FD84[16];
void *D_09A0FD80;
Unk09A0EB80 D_09A0EB80[64] __attribute__((aligned(16)));
s32 D_09A0EB74;
s32 D_09A0EB70;
s32 D_09A0EB6C;
s32 D_09A0EB68;
char D_09A0EB54[0x14];
s32 D_09A0EB50;
char *D_09A0EB10[16];
s32 D_09A0EB0C;
s32 D_09A0EB08;
char *D_09A0EB04;
s32 D_09A0EA84[2][16];
s32 D_09A0EA80;
char D_09A0EA40[64];
char D_09A0EA00[64];
char D_09A0E9C0[64];
char D_09A0E980[64] __attribute__((aligned(64)));
Unk09A0E3CC D_09A0E3CC[32];
Unk09A0E3B0 D_09A0E3B0;
u8 D_09A0E3A0[0x10] __attribute__((aligned(16)));
s32 D_09A0E394;
s32 D_09A0E390;
Unk09A0E384 D_09A0E384;
s32 D_09A0E380;
s16 D_09A0DB80[2][512] __attribute__((aligned(64))); /* func_088972A0 asks for it */
s8 D_09A0DB44[0x3C];
char D_09A0DB2C[0x18]; /* no code uses it */
s32 D_09A0DB28;
s32 D_09A0DB24;
char D_09A0DB14[0x10]; /* no code uses it */
float D_09A0DB10;
float D_09A0DB08[2];
float D_09A0DB04;
char D_09A0DAF4[0x10]; /* no code uses it */
float D_09A0DAF0;
float D_09A0DAE8[2];
float D_09A0DAE4;
char D_09A0DA90[0x54]; /* no code uses it */
int D_09A0DA8C;
s32 D_09A0DA88;
s32 D_09A0DA84;
s32 D_09A0DA80;
s32 D_09A0DA7C;
s32 D_09A0DA78;
s32 D_09A0DA74;
s32 D_09A0DA70;
Unk09A0D260 D_09A0D260[4];
char D_09A0D25C __attribute__((aligned(4)));
char D_09A0D258;
s32 D_09A0D254;
void *D_09A0D250;
Unk09A0D140 D_09A0D240;
Unk09A0D140 D_09A0D140[16];
s32 D_09A0D13C;
char *D_09A0D138;
Unk09A0C838 D_09A0C838[32];
Unk09A0C638 D_09A0C638[32];
Unk09A0C638 D_09A0C628;
Unk09A0C638 D_09A0C618;
Unk09A0C638 D_09A0C608;
Unk09A0C638 D_09A0C5F8;
Unk09A0C5D8 D_09A0C5E8;
Unk09A0C5D8 D_09A0C5D8;
Unk09A0C638 *D_09A0C5D4;
Unk09A0C638 *D_09A0C5D0;
Unk09A0B5D0 D_09A0B5D0[64];
Unk09A0B5BC D_09A0B5BC;
Unk09A0B5B0 D_09A0B5B0;
Unk09A0B56C D_09A0B56C;
s32 D_09A0B568;
s32 D_09A0B564;
char *D_09A0B560;
char D_09A0B55C[4];
char D_09A0B558[4];
char D_09A0B554[4];
char D_09A0B550[4];
char D_09A0B54C[4];
char D_09A0B548[4];
Unk09A0B544 *D_09A0B544;
Unk09A0B540 *D_09A0B540;
char D_09A0B538[0x8];
