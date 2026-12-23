/* DirectSound HLE entry (owner audio2): the only DSOUND.dll import used by the game. */
#ifndef RR_HLE_DSOUND_H
#define RR_HLE_DSOUND_H
#include "hle.h"
#ifdef __cplusplus
extern "C" {
#endif
void hle_dsound_DirectSoundCreate(Cpu *c);
#ifdef __cplusplus
}
#endif
#endif
