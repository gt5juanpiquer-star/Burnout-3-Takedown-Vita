/* 0x001E6AD0 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbNativeTextureGetSize [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD290(void);
extern void fn_001DEB70(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E6AD0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4676);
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E6AD0: ;
    /* 1E6AD0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1E6AD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6AD5: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1E6AD7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6AD9: jne 0x1e6aec */
    if (CC_NE(fl)) goto L_1E6AEC;
    /* 1E6ADB: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1E6ADF: mov dword ptr [ecx], 0x54 */
    U32((ecx), 0) = (uint32_t)(0x54u);
    /* 1E6AE5: mov eax, 1 */
    eax = 0x1u;
    /* 1E6AEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6AEB: ret  */
    goto Lret;
L_1E6AEC: ;
    /* 1E6AEC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6AEE: mov ah, byte ptr [edi + 0x23] */
    SET_HI8(eax, U8((edi + 0x23u), 0));
    /* 1E6AF1: test ah, 0x40 */
    (void)lf_logic(&fl, HI8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 1E6AF4: mov dword ptr [esp + 0xc], 0x68 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x68u);
    /* 1E6AFC: je 0x1e6b08 */
    if (CC_E(fl)) goto L_1E6B08;
    /* 1E6AFE: mov dword ptr [esp + 0xc], 0xe8 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xE8u);
    /* 1E6B06: jmp 0x1e6b15 */
    goto L_1E6B15;
L_1E6B08: ;
    /* 1E6B08: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 1E6B0B: je 0x1e6b15 */
    if (CC_E(fl)) goto L_1E6B15;
    /* 1E6B0D: mov dword ptr [esp + 0xc], 0x468 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x468u);
L_1E6B15: ;
    /* 1E6B15: mov edx, dword ptr [0x759648] */
    edx = U32(0x00759648u, 0);
    /* 1E6B1B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B1C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B1E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B1F: lea ebp, [edx + edi] */
    ebp = (edx + edi);
    /* 1E6B22: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B24: call 0x1deb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001DEB70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 1E6B29: mov esi, eax */
    esi = eax;
    /* 1E6B2B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B2E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B30: je 0x1e6b43 */
    if (CC_E(fl)) goto L_1E6B43;
L_1E6B32: ;
    /* 1E6B32: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6B33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B34: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6B35: call 0x1dd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DD290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E6B3A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B3D: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B3F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B41: jne 0x1e6b32 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E6B32; }
L_1E6B43: ;
    /* 1E6B43: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* 1E6B46: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E6B48: je 0x1e6b4f */
    if (CC_E(fl)) goto L_1E6B4F;
    /* 1E6B4A: lea ebx, [ebx + ebx*2] */
    ebx = (ebx + ebx * 2);
    /* 1E6B4D: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1E6B4F: ;
    /* 1E6B4F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E6B53: add ebx, 3 */
    ebx = lf_add(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B56: and ebx, 0xfffffffc */
    ebx = lf_logic(&fl, ebx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B59: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6B5B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E6B5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6B60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6B61: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1E6B63: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E6B64: mov eax, 1 */
    eax = 0x1u;
    /* 1E6B69: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6B6A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
