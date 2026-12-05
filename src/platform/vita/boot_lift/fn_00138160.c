/* 0x00138160 — elevado automáticamente de 299 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001CC7A0(void);
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00138160(uint32_t eax, uint32_t ebx)
{
    XB_COV(3176);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_138160: ;
    /* 138160: mov dl, byte ptr [eax + 0x18fd] */
    SET_LO8(edx, U8((eax + 0x18FDu), 0));
    /* 138166: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 138168: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13816B: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 13816D: je 0x13825c */
    if (CC_E(fl)) goto L_13825C;
    /* 138173: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13817B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13817E: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 138184: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 13818A: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 138190: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 138198: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 13819E: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1381A6: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1381AC: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1381B4: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1381BA: movss xmm1, dword ptr [eax + 0x40] */
    xm1.u[0] = U32((eax + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1381BF: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 1381C4: movss xmm1, dword ptr [eax + 0x44] */
    xm1.u[0] = U32((eax + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1381C9: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 1381CF: movss xmm1, dword ptr [eax + 0x48] */
    xm1.u[0] = U32((eax + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1381D4: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 1381DA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1381DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1381DD: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1381E3: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1381E9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1381EF: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1381F3: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1381F9: mov dword ptr [esp + 0x44], 0xffffffff */
    P_U32((esp + 0x44u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 138201: mov byte ptr [esp + 0x48], cl */
    P_U8((esp + 0x48u), 0) = (uint8_t)(LO8(ecx));
    /* 138205: mov byte ptr [esp + 0x49], cl */
    P_U8((esp + 0x49u), 0) = (uint8_t)(LO8(ecx));
    /* 138209: mov byte ptr [esp + 0x4a], cl */
    P_U8((esp + 0x4Au), 0) = (uint8_t)(LO8(ecx));
    /* 13820D: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 138213: jne 0x13824e */
    if (CC_NE(fl)) goto L_13824E;
    /* 138215: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 138217: mov byte ptr [esp + 0x48], al */
    P_U8((esp + 0x48u), 0) = (uint8_t)(LO8(eax));
    /* 13821B: mov byte ptr [esp + 0x49], al */
    P_U8((esp + 0x49u), 0) = (uint8_t)(LO8(eax));
    /* 13821F: mov eax, dword ptr [ebx + 0xa0] */
    eax = U32((ebx + 0xA0u), 0);
    /* 138225: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 138227: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 13822D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 138231: je 0x138249 */
    if (CC_E(fl)) goto L_138249;
    /* 138233: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 138234: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 138238: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 13823D: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 138242: mov dword ptr [ebx + 0x84], eax */
    U32((ebx + 0x84u), 0) = (uint32_t)(eax);
    /* 138248: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_138249: ;
    /* 138249: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_13824A: ;
    /* 13824A: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13824D: ret  */
    goto Lret;
L_13824E: ;
    /* 13824E: lea edi, [esp + 4] */
    edi = (esp + 0x4u);
    /* 138252: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
    /* 138257: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 138258: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13825B: ret  */
    goto Lret;
L_13825C: ;
    /* 13825C: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 138262: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 138264: je 0x13824a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_13824A; }
    /* 138266: mov dl, byte ptr [eax + 0x37] */
    SET_LO8(edx, U8((eax + 0x37u), 0));
    /* 138269: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 138271: or dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x4u, 0xFFu, 0x80u));
    /* 138274: mov byte ptr [eax + 0x37], dl */
    U8((eax + 0x37u), 0) = (uint8_t)(LO8(edx));
    /* 138277: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 13827C: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 138281: mov dword ptr [ebx + 0x84], ecx */
    U32((ebx + 0x84u), 0) = (uint32_t)(ecx);
    /* 138287: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13828A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
