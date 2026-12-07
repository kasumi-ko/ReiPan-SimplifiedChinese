#ifndef _GRAPHICS_MOVIE_SLPS_CAPTIONS_H
#define _GRAPHICS_MOVIE_SLPS_CAPTIONS_H

bool SlpsDrawSceneCaption(int scene, int frame);
// 1 when a playing voice stream has a caption cue now (slps_captions.inc).
bool SlpsVoiceCaptionHasCue(void);
void SlpsDrawVoiceCaption(int y, int color);

#endif
