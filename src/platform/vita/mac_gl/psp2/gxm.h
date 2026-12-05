/* GXM sin efecto en el Mac: solo los usa el vídeo (texturas YUV) y el estado de profundidad de la Vita */
#ifndef MAC_GXM_H
#define MAC_GXM_H
typedef struct { int dummy; } SceGxmTexture;
#define SCE_GXM_MEMORY_ATTRIB_READ 1
#define SCE_GXM_TEXTURE_FORMAT_YVU420P2_CSC0 0
#define SCE_GXM_TEXTURE_FILTER_LINEAR 0
#define SCE_GXM_TEXTURE_ADDR_CLAMP 0
#define sceGxmMapMemory(...) 0
#define sceGxmUnmapMemory(...) 0
#define sceGxmTextureSetUAddrMode(...) 0
#define sceGxmTextureSetVAddrMode(...) 0
#define sceGxmTextureSetMinFilter(...) 0
#define sceGxmTextureSetMagFilter(...) 0
#define sceGxmTextureInitLinear(...) 0
#define sceGxmSetFrontDepthFunc(...) ((void)0)
#define sceGxmSetFrontDepthWriteEnable(...) ((void)0)
#endif
