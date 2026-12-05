/* 0x001E5C30 — elevado automáticamente de 335 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbRasterSetFromImage [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001DEA90(void);
extern void fn_001DEAB0(void);
extern void fn_001DEB40(void);
extern void fn_001DECC0(void);
extern void fn_001E1AD0(void);
extern void fn_001E58E0(void);
extern void fn_001E5930(void);
extern void fn_001E5A30(void);
extern void fn_001E5B30(void);
extern void fn_00208B80(void);

static const uint8_t lf_code[1359] = {131,236,16,139,13,72,150,117,0,85,86,139,116,36,28,139,6,138,84,8,17,51,237,132,210,137,108,36,8,116,45,104,40,210,54,0,106,2,199,68,36,16,1,0,0,0,232,29,47,2,0,141,84,36,16,82,137,68,36,24,232,95,190,255,255,131,196,12,94,51,192,93,131,196,16,195,138,70,34,83,51,219,168,4,138,126,35,116,55,199,68,36,12,1,0,0,0,87,139,251,129,231,0,96,0,0,116,11,246,70,34,16,116,53,189,1,0,0,0,139,70,20,131,192,252,131,248,28,119,123,15,182,128,144,93,30,0,255,36,133,128,93,30,0,106,5,85,86,232,247,143,255,255,131,196,12,133,192,117,193,91,94,93,131,196,16,195,106,5,86,232,97,142,255,255,131,196,8,133,192,117,193,95,91,94,93,131,196,16,195,133,255,116,13,139,76,36,40,81,86,232,51,252,255,255,235,78,246,199,4,116,76,139,92,36,40,232,211,251,255,255,235,65,139,84,36,40,82,232,23,253,255,255,131,196,4,235,50,139,68,36,40,80,232,8,254,255,255,131,196,4,235,35,104,12,0,0,128,199,68,36,28,1,0,0,0,232,65,46,2,0,141,76,36,28,81,137,68,36,36,232,131,189,255,255,131,196,8,133,255,116,13,133,237,117,9,86,232,82,141,255,255,131,196,4,139,68,36,16,133,192,117,9,86,232,33,141,255,255,131,196,4,95,91,94,184,1,0,0,0,93,131,196,16,195,144,238,92,30,0,15,93,30,0,30,93,30,0,45,93,30,0,0,3,3,3,0,3,3,3,3,3,3,3,1,3,3,3,3,3,3,3,2,3,3,3,3,3,3,3,2,204,204,204,131,236,8,83,85,139,105,12,131,253,4,86,87,137,108,36,20,116,76,131,253,8,116,71,139,105,8,139,113,4,139,121,20,51,219,133,237,126,30,51,192,133,246,126,16,141,87,3,128,58,255,117,29,131,194,4,64,59,198,124,243,3,121,16,67,59,221,124,226,95,94,93,184,0,6,0,0,91,131,196,8,195,95,94,93,184,0,5,0,0,91,131,196,8,195,139,65,8,133,192,139,121,4,139,113,20,139,89,24,199,68,36,16,0,0,0,0,126,50,51,210,133,255,139,198,126,21,144,15,182,40,128,124,171,3,255,117,58,64,66,59,215,124,240,139,108,36,20,139,65,16,139,81,8,3,240,139,68,36,16,64,59,194,137,68,36,16,124,206,51,192,131,253,4,15,149,192,95,94,93,91,72,37,0,32,0,0,5,0,38,0,0,131,196,8,195,139,124,36,20,51,192,131,255,4,15,149,192,95,94,93,91,72,37,0,32,0,0,5,0,37,0,0,131,196,8,195,204,204,204,204,204,204,204,204,204,204,204,204,204,131,236,8,83,139,92,36,24,86,139,116,36,20,87,139,124,36,28,139,71,4,137,70,12,139,79,8,83,86,137,78,16,199,70,20,0,0,0,0,232,180,104,255,255,131,196,8,133,192,15,132,232,0,0,0,15,182,70,32,131,248,5,15,135,184,0,0,0,255,36,133,200,95,30,0,139,70,12,61,0,16,0,0,126,5,184,0,16,0,0,137,70,12,139,70,16,61,0,16,0,0,126,5,184,0,16,0,0,139,207,137,70,16,232,154,254,255,255,193,235,8,193,232,8,128,227,111,10,195,136,70,35,95,94,184,1,0,0,0,91,131,196,8,195,139,70,12,61,0,16,0,0,126,5,184,0,16,0,0,139,86,16,129,250,0,16,0,0,137,70,12,126,5,186,0,16,0,0,85,80,232,215,235,255,255,139,200,189,1,0,0,0,211,229,82,137,110,12,232,197,235,255,255,139,200,186,1,0,0,0,211,226,131,196,8,139,207,137,86,16,232,47,254,255,255,193,235,8,193,232,8,128,227,144,93,10,195,95,136,70,35,94,184,1,0,0,0,91,131,196,8,195,104,13,0,0,128,199,68,36,16,1,0,0,0,232,210,43,2,0,137,68,36,20,141,68,36,16,80,232,20,187,255,255,131,196,8,95,94,51,192,91,131,196,8,195,235,94,30,0,36,95,30,0,36,95,30,0,156,95,30,0,48,95,30,0,48,95,30,0,106,0,104,136,177,65,0,104,152,15,60,0,104,196,210,54,0,232,234,151,22,0,133,192,116,3,51,192,195,106,0,104,140,177,65,0,104,0,16,60,0,104,216,210,54,0,232,205,151,22,0,133,192,117,227,80,104,144,177,65,0,104,88,16,60,0,104,232,210,54,0,232,180,151,22,0,247,216,27,192,64,195,204,204,204,204,204,204,204,204,204,204,204,204,204,204,161,144,177,65,0,133,192,116,16,80,232,225,152,22,0,199,5,144,177,65,0,0,0,0,0,161,140,177,65,0,133,192,116,16,80,232,200,152,22,0,199,5,140,177,65,0,0,0,0,0,161,136,177,65,0,133,192,116,16,80,232,175,152,22,0,199,5,136,177,65,0,0,0,0,0,195,204,204,204,204,85,139,236,131,228,240,131,236,32,139,69,12,133,192,116,24,139,69,8,133,192,116,8,161,136,177,65,0,80,235,16,139,13,144,177,65,0,81,235,7,139,21,140,177,65,0,82,232,156,78,255,255,131,196,4,141,68,36,16,80,141,76,36,4,81,232,58,250,22,0,243,15,16,4,36,243,15,92,68,36,16,243,15,17,4,36,243,15,16,68,36,4,243,15,88,68,36,20,243,15,17,68,36,4,243,15,16,68,36,24,243,15,17,68,36,8,243,15,16,5,76,26,59,0,141,20,36,185,96,0,0,0,243,15,17,68,36,12,232,33,155,22,0,139,229,93,195,204,204,204,204,204,204,204,204,204,204,204,204,204,85,139,236,131,228,240,131,236,40,86,87,51,246,86,232,77,78,255,255,141,68,36,16,80,106,1,232,113,57,255,255,139,68,36,24,131,196,12,59,198,186,0,8,0,0,15,132,221,0,0,0,161,192,219,117,0,185,4,0,0,0,59,193,116,24,161,240,254,53,0,11,194,137,13,192,219,117,0,163};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x001E5C30u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x001E5C30u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x001E5C30u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E5C30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(4667);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 224 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_1E5C30: ;
    /* 1E5C30: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C33: mov ecx, dword ptr [0x759648] */
    ecx = U32(0x00759648u, 0);
    /* 1E5C39: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5C3A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5C3B: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1E5C3F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E5C41: mov dl, byte ptr [eax + ecx + 0x11] */
    SET_LO8(edx, U8((eax + ecx + 0x11u), 0));
    /* 1E5C45: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C47: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E5C49: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 1E5C4D: je 0x1e5c7c */
    if (CC_E(fl)) goto L_1E5C7C;
    /* 1E5C4F: push 0x36d228 */
    esp -= 4;
    P_U32(esp, 0) = 0x36D228u;
    /* 1E5C54: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E5C56: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1E5C5E: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E5C63: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1E5C67: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5C68: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1E5C6C: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E5C71: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5C75: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5C78: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C7B: ret  */
    goto Lret;
L_1E5C7C: ;
    /* 1E5C7C: mov al, byte ptr [esi + 0x22] */
    SET_LO8(eax, U8((esi + 0x22u), 0));
    /* 1E5C7F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5C80: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C82: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1E5C84: mov bh, byte ptr [esi + 0x23] */
    SET_HI8(ebx, U8((esi + 0x23u), 0));
    /* 1E5C87: je 0x1e5cc0 */
    if (CC_E(fl)) goto L_1E5CC0;
    /* 1E5C89: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
L_1E5C91: ;
    /* 1E5C91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5C92: mov edi, ebx */
    edi = ebx;
    /* 1E5C94: and edi, 0x6000 */
    edi = lf_logic(&fl, edi & 0x6000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C9A: je 0x1e5ca7 */
    if (CC_E(fl)) goto L_1E5CA7;
    /* 1E5C9C: test byte ptr [esi + 0x22], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x22u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1E5CA0: je 0x1e5cd7 */
    if (CC_E(fl)) goto L_1E5CD7;
    /* 1E5CA2: mov ebp, 1 */
    ebp = 0x1u;
L_1E5CA7: ;
    /* 1E5CA7: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E5CAA: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CAD: cmp eax, 0x1c */
    (void)lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CB0: ja 0x1e5d2d */
    if (CC_A(fl)) goto L_1E5D2D;
    /* 1E5CB2: movzx eax, byte ptr [eax + 0x1e5d90] */
    eax = LFC8((eax + 0x1E5D90u));
    /* 1E5CB9: jmp dword ptr [eax*4 + 0x1e5d80] */
    switch (eax) {
    case 0: goto L_1E5CEE;
    case 1: goto L_1E5D0F;
    case 2: goto L_1E5D1E;
    case 3: goto L_1E5D2D;
    default: goto Lret;
    }
L_1E5CC0: ;
    /* 1E5CC0: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1E5CC2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5CC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5CC4: call 0x1decc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001DECC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1E5CC9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CCC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CCE: jne 0x1e5c91 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E5C91; }
    /* 1E5CD0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5CD1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5CD2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5CD3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CD6: ret  */
    goto Lret;
L_1E5CD7: ;
    /* 1E5CD7: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1E5CD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5CDA: call 0x1deb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DEB40)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E5CDF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CE2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CE4: jne 0x1e5ca7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E5CA7; }
    /* 1E5CE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5CE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5CE8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5CE9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5CEA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CED: ret  */
    goto Lret;
L_1E5CEE: ;
    /* 1E5CEE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5CF0: je 0x1e5cff */
    if (CC_E(fl)) goto L_1E5CFF;
    /* 1E5CF2: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1E5CF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5CF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5CF8: call 0x1e5930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E5930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E5CFD: jmp 0x1e5d4d */
    goto L_1E5D4D;
L_1E5CFF: ;
    /* 1E5CFF: test bh, 4 */
    (void)lf_logic(&fl, HI8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 1E5D02: je 0x1e5d50 */
    if (CC_E(fl)) goto L_1E5D50;
    /* 1E5D04: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 1E5D08: call 0x1e58e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E58E0)(ebx, esi);
    /* 1E5D0D: jmp 0x1e5d50 */
    goto L_1E5D50;
L_1E5D0F: ;
    /* 1E5D0F: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1E5D13: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D14: call 0x1e5a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E5A30)(esi, P_U32(esp, 0));
    /* 1E5D19: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5D1C: jmp 0x1e5d50 */
    goto L_1E5D50;
L_1E5D1E: ;
    /* 1E5D1E: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1E5D22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D23: call 0x1e5b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E5B30)(esi, P_U32(esp, 0));
    /* 1E5D28: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5D2B: jmp 0x1e5d50 */
    goto L_1E5D50;
L_1E5D2D: ;
    /* 1E5D2D: push 0x8000000c */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Cu;
    /* 1E5D32: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 1E5D3A: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E5D3F: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1E5D43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D44: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1E5D48: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
L_1E5D4D: ;
    /* 1E5D4D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E5D50: ;
    /* 1E5D50: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5D52: je 0x1e5d61 */
    if (CC_E(fl)) goto L_1E5D61;
    /* 1E5D54: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5D56: jne 0x1e5d61 */
    if (CC_NE(fl)) goto L_1E5D61;
    /* 1E5D58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D59: call 0x1deab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAB0)(P_U32(esp, 0));
    /* 1E5D5E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E5D61: ;
    /* 1E5D61: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E5D65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5D67: jne 0x1e5d72 */
    if (CC_NE(fl)) goto L_1E5D72;
    /* 1E5D69: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5D6A: call 0x1dea90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEA90)(P_U32(esp, 0));
    /* 1E5D6F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E5D72: ;
    /* 1E5D72: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5D73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5D74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5D75: mov eax, 1 */
    eax = 0x1u;
    /* 1E5D7A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5D7B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5D7E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
