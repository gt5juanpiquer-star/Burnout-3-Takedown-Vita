/* 0x0002B050 — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FD280(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0002B050(void)
{
    XB_COV(1427);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2B050: ;
    /* 2B050: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B051: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B052: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B053: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2B055: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2B05A: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2B05F: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 2B065: mov edx, dword ptr [0x64b644] */
    edx = U32(0x0064B644u, 0);
    /* 2B06B: cmp dword ptr [ecx + 0xa8], edx */
    (void)lf_sub(&fl, U32((ecx + 0xA8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B071: mov eax, dword ptr [0x64b648] */
    eax = U32(0x0064B648u, 0);
    /* 2B076: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 2B07B: jne 0x2b08f */
    if (CC_NE(fl)) goto L_2B08F;
    /* 2B07D: cmp dword ptr [ecx + 0xac], eax */
    (void)lf_sub(&fl, U32((ecx + 0xACu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B083: jne 0x2b08f */
    if (CC_NE(fl)) goto L_2B08F;
    /* 2B085: mov esi, dword ptr [ecx + 0xb0] */
    esi = U32((ecx + 0xB0u), 0);
    /* 2B08B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B08D: je 0x2b0aa */
    if (CC_E(fl)) goto L_2B0AA;
L_2B08F: ;
    /* 2B08F: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 2B094: mov dword ptr [ecx + 0xa8], edx */
    U32((ecx + 0xA8u), 0) = (uint32_t)(edx);
    /* 2B09A: mov dword ptr [ecx + 0xac], eax */
    U32((ecx + 0xACu), 0) = (uint32_t)(eax);
    /* 2B0A0: mov dword ptr [ecx + 0xb0], 0 */
    U32((ecx + 0xB0u), 0) = (uint32_t)(0x0u);
L_2B0AA: ;
    /* 2B0AA: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 2B0AD: mov esi, dword ptr [0x64b650] */
    esi = U32(0x0064B650u, 0);
    /* 2B0B3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B0B5: jne 0x2b0c2 */
    if (CC_NE(fl)) goto L_2B0C2;
    /* 2B0B7: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 2B0BA: cmp eax, dword ptr [0x64b654] */
    (void)lf_sub(&fl, eax, U32(0x0064B654u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2B0C0: je 0x2b0d2 */
    if (CC_E(fl)) goto L_2B0D2;
L_2B0C2: ;
    /* 2B0C2: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 2B0C5: mov eax, dword ptr [0x64b654] */
    eax = U32(0x0064B654u, 0);
    /* 2B0CA: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 2B0CF: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
L_2B0D2: ;
    /* 2B0D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B0D4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B0D6: jle 0x2b126 */
    if (CC_LE(fl)) goto L_2B126;
    /* 2B0D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B0D9: lea esi, [ecx + 0x78] */
    esi = (ecx + 0x78u);
    /* 2B0DC: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B0DF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2B0E0: ;
    /* 2B0E0: mov edi, dword ptr [eax*8 + 0x64b660] */
    edi = U32((eax * 8 + 0x64B660u), 0);
    /* 2B0E7: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 2B0E9: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B0EB: mov ebp, dword ptr [eax*8 + 0x64b664] */
    ebp = U32((eax * 8 + 0x64B664u), 0);
    /* 2B0F2: jne 0x2b106 */
    if (CC_NE(fl)) goto L_2B106;
    /* 2B0F4: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 2B0F7: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2B0F9: jne 0x2b106 */
    if (CC_NE(fl)) goto L_2B106;
    /* 2B0FB: movsx ebx, byte ptr [eax + 0x64b690] */
    ebx = SX8(U8((eax + 0x64B690u), 0));
    /* 2B102: cmp dword ptr [esi], ebx */
    (void)lf_sub(&fl, U32((esi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B104: je 0x2b119 */
    if (CC_E(fl)) goto L_2B119;
L_2B106: ;
    /* 2B106: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 2B108: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* 2B10B: movsx edi, byte ptr [eax + 0x64b690] */
    edi = SX8(U8((eax + 0x64B690u), 0));
    /* 2B112: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 2B117: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_2B119: ;
    /* 2B119: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B11A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B11D: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B120: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B122: jl 0x2b0e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B0E0; }
    /* 2B124: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B125: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2B126: ;
    /* 2B126: mov al, byte ptr [0x7530e1] */
    SET_LO8(eax, U8(0x007530E1u, 0));
    /* 2B12B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B12D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
