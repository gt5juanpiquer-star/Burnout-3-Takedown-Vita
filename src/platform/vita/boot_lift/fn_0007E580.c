/* 0x0007E580 — elevado automáticamente de 1598 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000188A0(void);
extern void fn_00018A20(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D1A50(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_00141350(void);
extern void fn_00141780(void);

static const uint8_t lf_code[2622] = {85,139,236,131,228,248,83,85,86,87,139,233,131,61,36,126,85,0,5,15,133,199,3,0,0,187,1,0,0,0,83,106,0,191,224,107,85,0,232,165,52,5,0,131,248,12,15,135,172,3,0,0,255,36,133,104,233,7,0,139,109,4,131,253,8,15,135,153,3,0,0,15,182,133,164,233,7,0,255,36,133,156,233,7,0,160,66,25,65,0,132,192,243,15,16,5,248,123,85,0,199,5,40,126,85,0,3,0,0,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,199,5,36,126,85,0,4,0,0,0,15,133,83,3,0,0,160,48,25,65,0,132,192,136,29,66,25,65,0,106,0,116,39,161,168,25,65,0,83,104,0,0,128,63,104,205,204,76,62,104,51,107,112,83,104,0,0,0,207,232,19,45,12,0,95,94,93,91,139,229,93,195,161,172,25,65,0,106,0,104,0,0,128,63,104,205,204,76,62,104,51,107,112,83,104,0,0,0,207,232,235,44,12,0,95,94,93,91,139,229,93,195,131,125,4,4,15,133,233,2,0,0,51,246,235,29,131,125,4,4,15,133,219,2,0,0,139,243,235,15,131,125,4,4,15,133,205,2,0,0,190,2,0,0,0,104,104,206,68,0,232,126,163,249,255,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,123,49,5,0,139,13,236,86,77,0,139,81,12,139,130,228,2,0,0,106,0,106,0,80,187,224,107,85,0,50,201,106,2,232,169,37,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,230,119,5,0,106,0,106,16,104,112,16,85,0,186,3,0,0,0,232,243,99,5,0,184,48,25,65,0,199,69,4,6,0,0,0,232,114,48,12,0,95,94,93,91,139,229,93,195,139,69,4,133,192,15,133,63,2,0,0,137,93,4,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,249,48,5,0,139,13,236,86,77,0,139,81,12,139,130,4,35,0,0,106,0,106,0,80,106,0,50,201,187,224,107,85,0,232,39,37,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,100,119,5,0,232,47,161,249,255,184,48,25,65,0,232,5,48,12,0,95,94,93,91,139,229,93,195,139,69,4,133,192,15,133,210,1,0,0,243,15,16,5,248,123,85,0,184,3,0,0,0,163,40,126,85,0,163,36,126,85,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,160,65,25,65,0,132,192,15,133,159,1,0,0,160,48,25,65,0,132,192,136,29,65,25,65,0,106,0,15,132,163,0,0,0,83,104,0,0,128,63,104,205,204,204,62,104,226,167,1,183,104,0,0,224,169,51,192,232,94,43,12,0,95,94,93,91,139,229,93,195,139,109,4,131,237,2,116,140,131,237,4,116,8,131,237,2,233,121,255,255,255,160,252,69,77,0,132,192,243,15,16,5,248,123,85,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,116,25,199,5,40,126,85,0,4,0,0,0,199,5,36,126,85,0,3,0,0,0,233,108,255,255,255,184,3,0,0,0,163,40,126,85,0,163,36,126,85,0,160,65,25,65,0,132,192,15,133,252,0,0,0,160,48,25,65,0,132,192,136,29,65,25,65,0,106,0,15,133,93,255,255,255,106,0,104,0,0,128,63,104,205,204,204,62,104,226,167,1,183,104,0,0,224,169,51,192,232,186,42,12,0,95,94,93,91,139,229,93,195,131,125,4,8,15,133,184,0,0,0,137,93,4,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,114,47,5,0,139,13,236,86,77,0,139,81,12,139,130,4,35,0,0,106,0,106,0,80,106,0,50,201,187,224,107,85,0,232,160,35,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,221,117,5,0,232,168,159,249,255,184,48,25,65,0,232,126,46,12,0,95,94,93,91,139,229,93,195,131,125,4,9,117,80,137,93,4,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,10,47,5,0,139,13,236,86,77,0,139,81,12,139,130,4,35,0,0,106,0,106,0,80,106,0,50,201,187,224,107,85,0,232,56,35,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,117,117,5,0,232,64,159,249,255,95,94,93,91,139,229,93,195,22,231,7,0,131,231,7,0,250,231,7,0,158,232,7,0,10,233,7,0,96,233,7,0,96,233,7,0,96,233,7,0,96,233,7,0,109,230,7,0,123,230,7,0,137,230,7,0,187,229,7,0,213,229,7,0,96,233,7,0,0,1,0,1,0,1,1,1,0,204,204,204,139,70,4,131,236,8,72,131,248,7,83,15,135,207,1,0,0,255,36,133,152,235,7,0,141,65,210,131,248,12,15,135,188,1,0,0,255,36,133,184,235,7,0,232,16,2,0,0,199,70,4,4,0,0,0,91,131,196,8,195,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,49,46,5,0,161,236,86,77,0,139,72,12,139,145,32,2,0,0,106,0,106,1,82,187,224,107,85,0,50,201,106,3,232,96,34,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,157,116,5,0,106,0,104,9,1,0,0,104,112,16,85,0,186,3,0,0,0,232,167,96,5,0,199,70,4,8,0,0,0,91,131,196,8,195,131,61,128,35,77,0,1,160,234,107,85,0,15,132,175,0,0,0,132,192,116,10,185,224,107,85,0,232,187,45,5,0,161,236,86,77,0,139,72,12,139,145,28,2,0,0,235,136,160,234,107,85,0,132,192,116,187,185,224,107,85,0,232,152,45,5,0,199,70,4,8,0,0,0,91,131,196,8,195,139,193,131,232,48,116,9,131,232,2,15,133,220,0,0,0,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,105,45,5,0,161,236,86,77,0,139,72,12,139,145,4,35,0,0,106,0,106,0,82,187,224,107,85,0,50,201,106,0,232,152,33,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,213,115,5,0,199,70,4,1,0,0,0,232,153,157,249,255,91,131,196,8,195,131,249,49,117,127,160,234,107,85,0,132,192,116,10,185,224,107,85,0,232,12,45,5,0,139,13,236,86,77,0,161,112,206,68,0,139,81,12,139,78,8,137,68,36,8,139,130,16,2,0,0,80,141,68,36,12,81,232,6,1,0,0,139,86,8,131,196,8,106,0,106,0,82,187,224,107,85,0,50,201,106,2,232,29,33,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,90,115,5,0,106,0,106,17,186,3,0,0,0,104,112,16,85,0,232,103,95,5,0,199,70,4,2,0,0,0,91,131,196,8,195,141,73,0,200,233,7,0,164,234,7,0,144,235,7,0,12,235,7,0,144,235,7,0,144,235,7,0,144,235,7,0,12,235,7,0,219,233,7,0,219,233,7,0,144,235,7,0,17,235,7,0,219,233,7,0,133,234,7,0,144,235,7,0,144,235,7,0,85,234,7,0,219,233,7,0,219,233,7,0,219,233,7,0,236,233,7,0,204,204,204,204,160,234,107,85,0,132,192,83,116,10,185,224,107,85,0,232,44,44,5,0,106,0,106,0,106,0,106,6,177,1,187,224,107,85,0,232,104,32,5,0,160,122,16,85,0,132,192,116,10,185,112,16,85,0,232,165,114,5,0,106,0,104,5,1,0,0,104,112,16,85,0,186,3,0,0,0,232,175,94,5,0,91,195,204,204,204,204,204,204,204,204,204,204,204,204,204,131,236,96,139,8,81,141,84,36,4,104,124,199,58,0,82,199,68,36,104,0,0,0,0,232,88,73,28,0,106,30,141,68,36,48,141,84,36,16,232,132,67,19,0,139,68,36,108,131,196,16,133,192,117,4,141,68,36,32,139,76,36,100,83,106,0,106,0,80,139,68,36,120,80,81,51,219,232,238,70,19,0,131,196,20,91,131,196,96,195,204,204,204,204,204,204,85,139,236,131,228,248,129,61,48,126,85,0,76,163,85,0,83,87,117,17,184,64,124,85,0,232,162,75,254,255,198,5,61,150,85,0,0,139,69,8,15,87,192,106,0,106,0,106,0,106,5,50,201,187,224,107,85,0,163,48,126,85,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,199,5,36,126,85,0,2,0,0,0,232,115,31,5,0,139,13,236,86,77,0,139,81,12,139,130,192,6,0,0,80,184,14,0,0,0,185,136,13,85,0,232,180,168,4,0,106,0,104,240,2,85,0,232,136,171,3,0,106,0,104,5,1,0,0,104,112,16,85,0,186,3,0,0,0,232,162,93,5,0,191,108,13,85,0,232,136,81,5,0,95,176,1,91,139,229,93,194,4,0,204,204,204,204,204,204,204,204,204,204,204,204,204,204,131,61,36,126,85,0,5,86,139,241,15,133,40,1,0,0,87,106,1,106,0,191,224,107,85,0,232,193,44,5,0,139,200,131,233,12,95,15,132,158,0,0,0,73,15,132,6,1,0,0,243,15,16,5,248,123,85,0,137,70,4,15,190,5,4,241,74,0,163,44,126,85,0,160,65,25,65,0,132,192,199,5,40,126,85,0,0,0,0,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,199,5,36,126,85,0,3,0,0,0,15,133,191,0,0,0,160,48,25,65,0,132,192,198,5,65,25,65,0,1,106,0,116,31,106,1,104,0,0,128,63,104,205,204,204,62,104,226,167,1,183,104,0,0,224,169,51,192,232,56,37,12,0,94,195,106,0,104,0,0,128,63,104,205,204,204,62,104,226,167,1,183,104,0,0,224,169,51,192,232,25,37,12,0,94,195,160,66,25,65,0,132,192,243,15,16,5,248,123,85,0,199,5,40,126,85,0,3,0,0,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,199,5,36,126,85,0,4,0,0,0,117,59,160,48,25,65,0,132,192,198,5,66,25,65,0,1,106,0,116,9,161,168,25,65,0,106,1,235,7,161,172,25,65,0,106,0,104,0,0,128,63,104,205,204,76,62,104,51,107,112,83,104,0,0,0,207,232,168,36,12,0,94,195,204,204,204,204,204,204,81,129,61,48,126,85,0,76,163,85,0,87,117,17,184,64,124,85,0,232,168,73,254,255,198,5,61,150,85,0,0,139,68,36,12,15,87,192,106,1,104,240,2,85,0,163,48,126,85,0,198,5,63,150,85,0,0,243,15,17,5,28,126,85,0,199,5,36,126,85,0,2,0,0,0,232,192,169,3,0,191,108,13,85,0,232,214,79,5,0,139,13,236,86,77,0,139,81,12,139,130,80,6,0,0,80,184,14,0,0,0,185,136,13,85,0,232,183,166,4,0,185,48,18,85,0,232,173,236,4,0,106,0,176,1,185,48,18,85,0,232,127,242,4,0,160,72,18,85,0,51,201,138,13,75,18,85,0,51,210,138,21,74,18,85,0,199,5,56,68,85,0,126,2,0,0,81,82,50,5,73,18,85,0,104,48,18,85,0,232,254,1,5,0,139,13,124,211,68,0,106,1,131,193,8,104,48,18,85,0,232,201,20,5,0,160,122,16,85,0,132,192,199,5,60,68,85,0,9,0,0,0,116,10,185,112,16,85,0,232,44,111,5,0,106,0,104,5,1,0,0,104,112,16,85,0,186,15,0,0,0,232,54,91,5,0,176,1,95,89};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x0007E580u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x0007E580u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x0007E580u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0007E580(uint32_t ecx)
{
    XB_COV(2019);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_7E580: ;
    /* 7E580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E581: mov ebp, esp */
    ebp = esp;
    /* 7E583: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E586: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E587: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E588: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E589: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E58A: mov ebp, ecx */
    ebp = ecx;
    /* 7E58C: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E593: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E599: mov ebx, 1 */
    ebx = 0x1u;
    /* 7E59E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E59F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E5A1: mov edi, 0x556be0 */
    edi = 0x556BE0u;
    /* 7E5A6: call 0xd1a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000D1A50)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7E5AB: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7E5AE: ja 0x7e960 */
    if (CC_A(fl)) goto L_7E960;
    /* 7E5B4: jmp dword ptr [eax*4 + 0x7e968] */
    switch (eax) {
    case 0: goto L_7E716;
    case 1: goto L_7E783;
    case 2: goto L_7E7FA;
    case 3: goto L_7E89E;
    case 4: goto L_7E90A;
    case 5: goto L_7E960;
    case 6: goto L_7E960;
    case 7: goto L_7E960;
    case 8: goto L_7E960;
    case 9: goto L_7E66D;
    case 10: goto L_7E67B;
    case 11: goto L_7E689;
    case 12: goto L_7E5BB;
    case 13: goto L_7E5D5;
    case 14: goto L_7E960;
    default: goto Lret;
    }
L_7E5BB: ;
    /* 7E5BB: mov ebp, dword ptr [ebp + 4] */
    ebp = U32((ebp + 0x4u), 0);
    /* 7E5BE: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E5C1: ja 0x7e960 */
    if (CC_A(fl)) goto L_7E960;
    /* 7E5C7: movzx eax, byte ptr [ebp + 0x7e9a4] */
    eax = LFC8((ebp + 0x7E9A4u));
    /* 7E5CE: jmp dword ptr [eax*4 + 0x7e99c] */
    switch (eax) {
    case 0: goto L_7E5D5;
    case 1: goto L_7E960;
    default: goto Lret;
    }
L_7E5D5: ;
    /* 7E5D5: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 7E5DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E5DC: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7E5E4: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7E5EE: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7E5F5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7E5FD: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 7E607: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E60D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 7E612: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E614: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 7E61A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E61C: je 0x7e645 */
    if (CC_E(fl)) goto L_7E645;
    /* 7E61E: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 7E623: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E624: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7E629: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7E62E: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7E633: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7E638: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7E63D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E63E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E63F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E640: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E641: mov esp, ebp */
    esp = ebp;
    /* 7E643: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E644: ret  */
    goto Lret;
L_7E645: ;
    /* 7E645: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7E64A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E64C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7E651: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 7E656: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7E65B: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7E660: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7E665: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E666: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E667: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E668: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E669: mov esp, ebp */
    esp = ebp;
    /* 7E66B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E66C: ret  */
    goto Lret;
L_7E66D: ;
    /* 7E66D: cmp dword ptr [ebp + 4], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E671: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E677: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7E679: jmp 0x7e698 */
    goto L_7E698;
L_7E67B: ;
    /* 7E67B: cmp dword ptr [ebp + 4], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E67F: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E685: mov esi, ebx */
    esi = ebx;
    /* 7E687: jmp 0x7e698 */
    goto L_7E698;
L_7E689: ;
    /* 7E689: cmp dword ptr [ebp + 4], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E68D: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E693: mov esi, 2 */
    esi = 0x2u;
L_7E698: ;
    /* 7E698: push 0x44ce68 */
    esp -= 4;
    P_U32(esp, 0) = 0x44CE68u;
    /* 7E69D: call 0x18a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018A20)(esi, P_U32(esp, 0));
    esp += 4;
    /* 7E6A2: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7E6A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E6A9: je 0x7e6b5 */
    if (CC_E(fl)) goto L_7E6B5;
    /* 7E6AB: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E6B0: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E6B5: ;
    /* 7E6B5: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7E6BB: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7E6BE: mov eax, dword ptr [edx + 0x2e4] */
    eax = U32((edx + 0x2E4u), 0);
    /* 7E6C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E6C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E6C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E6C9: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E6CE: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E6D0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 7E6D2: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E6D7: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E6DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E6DE: je 0x7e6ea */
    if (CC_E(fl)) goto L_7E6EA;
    /* 7E6E0: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E6E5: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E6EA: ;
    /* 7E6EA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E6EC: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 7E6EE: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7E6F3: mov edx, 3 */
    edx = 0x3u;
    /* 7E6F8: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7E6FD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7E702: mov dword ptr [ebp + 4], 6 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x6u);
    /* 7E709: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7E70E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E70F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E710: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E711: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E712: mov esp, ebp */
    esp = ebp;
    /* 7E714: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E715: ret  */
    goto Lret;
L_7E716: ;
    /* 7E716: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 7E719: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7E71B: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E721: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* 7E724: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7E729: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E72B: je 0x7e737 */
    if (CC_E(fl)) goto L_7E737;
    /* 7E72D: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E732: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E737: ;
    /* 7E737: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7E73D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7E740: mov eax, dword ptr [edx + 0x2304] */
    eax = U32((edx + 0x2304u), 0);
    /* 7E746: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E748: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E74A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E74B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E74D: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E74F: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E754: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E759: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E75E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E760: je 0x7e76c */
    if (CC_E(fl)) goto L_7E76C;
    /* 7E762: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E767: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E76C: ;
    /* 7E76C: call 0x188a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000188A0)();
    /* 7E771: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7E776: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7E77B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E77C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E77D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E77E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E77F: mov esp, ebp */
    esp = ebp;
    /* 7E781: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E782: ret  */
    goto Lret;
L_7E783: ;
    /* 7E783: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 7E786: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
L_7E788: ;
    /* 7E788: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
L_7E78E: ;
    /* 7E78E: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7E796: mov eax, 3 */
    eax = 0x3u;
    /* 7E79B: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 7E7A0: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 7E7A5: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7E7AC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
L_7E7B4: ;
    /* 7E7B4: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 7E7B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E7BB: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E7C1: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 7E7C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E7C8: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 7E7CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E7D0: je 0x7e879 */
    if (CC_E(fl)) goto L_7E879;
L_7E7D6: ;
    /* 7E7D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E7D7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7E7DC: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7E7E1: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7E7E6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7E7EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7E7ED: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7E7F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E7F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E7F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E7F5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E7F6: mov esp, ebp */
    esp = ebp;
    /* 7E7F8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E7F9: ret  */
    goto Lret;
L_7E7FA: ;
    /* 7E7FA: mov ebp, dword ptr [ebp + 4] */
    ebp = U32((ebp + 0x4u), 0);
    /* 7E7FD: sub ebp, 2 */
    ebp = lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E800: je 0x7e78e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_7E78E; }
    /* 7E802: sub ebp, 4 */
    ebp = lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E805: je 0x7e80f */
    if (CC_E(fl)) goto L_7E80F;
    /* 7E807: sub ebp, 2 */
    ebp = lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E80A: jmp 0x7e788 */
    XB_PUNTO();
    goto L_7E788;
L_7E80F: ;
    /* 7E80F: mov al, byte ptr [0x4d45fc] */
    SET_LO8(eax, U8(0x004D45FCu, 0));
    /* 7E814: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E816: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7E81E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7E825: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7E82D: je 0x7e848 */
    if (CC_E(fl)) goto L_7E848;
    /* 7E82F: mov dword ptr [0x557e28], 4 */
    U32(0x00557E28u, 0) = (uint32_t)(0x4u);
    /* 7E839: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7E843: jmp 0x7e7b4 */
    XB_PUNTO();
    goto L_7E7B4;
L_7E848: ;
    /* 7E848: mov eax, 3 */
    eax = 0x3u;
    /* 7E84D: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 7E852: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 7E857: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 7E85C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E85E: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E864: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 7E869: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E86B: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 7E871: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E873: jne 0x7e7d6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7E7D6; }
L_7E879: ;
    /* 7E879: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E87B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7E880: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7E885: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7E88A: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7E88F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7E891: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7E896: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E897: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E898: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E899: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E89A: mov esp, ebp */
    esp = ebp;
    /* 7E89C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E89D: ret  */
    goto Lret;
L_7E89E: ;
    /* 7E89E: cmp dword ptr [ebp + 4], 8 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E8A2: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E8A8: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* 7E8AB: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7E8B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E8B2: je 0x7e8be */
    if (CC_E(fl)) goto L_7E8BE;
    /* 7E8B4: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E8B9: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E8BE: ;
    /* 7E8BE: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7E8C4: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7E8C7: mov eax, dword ptr [edx + 0x2304] */
    eax = U32((edx + 0x2304u), 0);
    /* 7E8CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E8CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E8D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E8D2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E8D4: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E8D6: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E8DB: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E8E0: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E8E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E8E7: je 0x7e8f3 */
    if (CC_E(fl)) goto L_7E8F3;
    /* 7E8E9: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E8EE: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E8F3: ;
    /* 7E8F3: call 0x188a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000188A0)();
    /* 7E8F8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7E8FD: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 7E902: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E903: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E904: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E905: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E906: mov esp, ebp */
    esp = ebp;
    /* 7E908: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E909: ret  */
    goto Lret;
L_7E90A: ;
    /* 7E90A: cmp dword ptr [ebp + 4], 9 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E90E: jne 0x7e960 */
    if (CC_NE(fl)) goto L_7E960;
    /* 7E910: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* 7E913: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7E918: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E91A: je 0x7e926 */
    if (CC_E(fl)) goto L_7E926;
    /* 7E91C: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E921: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E926: ;
    /* 7E926: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7E92C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7E92F: mov eax, dword ptr [edx + 0x2304] */
    eax = U32((edx + 0x2304u), 0);
    /* 7E935: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E937: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E939: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E93A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E93C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E93E: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E943: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E948: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E94D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E94F: je 0x7e95b */
    if (CC_E(fl)) goto L_7E95B;
    /* 7E951: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E956: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E95B: ;
    /* 7E95B: call 0x188a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000188A0)();
L_7E960: ;
    /* 7E960: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E961: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7E962: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E963: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E964: mov esp, ebp */
    esp = ebp;
    /* 7E966: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7E967: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
