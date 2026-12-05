/* 0x000CD580 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CD580(uint32_t eax, uint32_t edx)
{
    XB_COV(2647);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_CD580: ;
    /* CD580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD581: mov ebp, esp */
    ebp = esp;
    /* CD583: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CD586: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CD589: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD58A: mov esi, dword ptr [eax + 0x84] */
    esi = U32((eax + 0x84u), 0);
    /* CD590: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* CD592: je 0xcd685 */
    if (CC_E(fl)) goto L_CD685;
    /* CD598: mov cl, byte ptr [eax + 0x94] */
    SET_LO8(ecx, U8((eax + 0x94u), 0));
    /* CD59E: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CD5A1: jne 0xcd5ad */
    if (CC_NE(fl)) goto L_CD5AD;
    /* CD5A3: movss xmm0, dword ptr [0x407bac] */
    xm0.u[0] = U32(0x00407BACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD5AB: jmp 0xcd5be */
    goto L_CD5BE;
L_CD5AD: ;
    /* CD5AD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CD5AF: je 0xcd5be */
    if (CC_E(fl)) goto L_CD5BE;
    /* CD5B1: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* CD5B4: je 0xcd5be */
    if (CC_E(fl)) goto L_CD5BE;
    /* CD5B6: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_CD5BE: ;
    /* CD5BE: mov cl, byte ptr [eax + 0x95] */
    SET_LO8(ecx, U8((eax + 0x95u), 0));
    /* CD5C4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CD5C6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD5CE: movss xmm6, dword ptr [0x57101c] */
    xm6.u[0] = U32(0x0057101Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* CD5D6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CD5D8: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* CD5DA: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* CD5DE: je 0xcd635 */
    if (CC_E(fl)) goto L_CD635;
    /* CD5E0: movss xmm2, dword ptr [0x407b98] */
    xm2.u[0] = U32(0x00407B98u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD5E8: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* CD5ED: movss xmm2, dword ptr [eax + 0x50] */
    xm2.u[0] = U32((eax + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD5F2: add eax, 0x68 */
    eax = lf_add(&fl, eax, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* CD5F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD5F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD5F7: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* CD5FB: movss xmm0, dword ptr [0x407b8c] */
    xm0.u[0] = U32(0x00407B8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD603: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* CD608: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* CD60B: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* CD60F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD610: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* CD613: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* CD617: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* CD61B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD61C: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* CD621: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* CD626: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* CD62B: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* CD630: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD631: mov esp, ebp */
    esp = ebp;
    /* CD633: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD634: ret  */
    goto Lret;
L_CD635: ;
    /* CD635: movss xmm2, dword ptr [0x407b80] */
    xm2.u[0] = U32(0x00407B80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD63D: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* CD642: movss xmm2, dword ptr [eax + 0x50] */
    xm2.u[0] = U32((eax + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD647: add eax, 0x68 */
    eax = lf_add(&fl, eax, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* CD64A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD64B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD64C: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* CD650: movss xmm0, dword ptr [0x407b74] */
    xm0.u[0] = U32(0x00407B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD658: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* CD65D: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* CD660: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* CD664: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD665: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* CD668: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* CD66C: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* CD670: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD671: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* CD676: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* CD67B: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* CD680: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
L_CD685: ;
    /* CD685: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD686: mov esp, ebp */
    esp = ebp;
    /* CD688: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD689: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
