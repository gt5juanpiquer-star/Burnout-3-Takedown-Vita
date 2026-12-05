/* 0x0017AF50 — elevado automáticamente de 293 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0017AC50(void);
extern void fn_0017B170(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0017AF50(uint32_t esi, uint32_t edi)
{
    XB_COV(3581);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_17AF50: ;
    /* 17AF50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AF51: mov eax, esi */
    eax = esi;
    /* 17AF53: call 0x17ac50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017AC50)(eax);
    /* 17AF58: mov eax, dword ptr [esi + 0x224] */
    eax = U32((esi + 0x224u), 0);
    /* 17AF5E: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 17AF65: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 17AF68: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AF6B: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 17AF71: mov dword ptr [esi + 0x228], edx */
    U32((esi + 0x228u), 0) = (uint32_t)(edx);
    /* 17AF77: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17AF79: mov byte ptr [esi + 0x119], bl */
    U8((esi + 0x119u), 0) = (uint8_t)(LO8(ebx));
    /* 17AF7F: mov ecx, 1 */
    ecx = 0x1u;
    /* 17AF84: mov byte ptr [esi + 0x11a], cl */
    U8((esi + 0x11Au), 0) = (uint8_t)(LO8(ecx));
    /* 17AF8A: mov al, byte ptr [eax + 0x15d6] */
    SET_LO8(eax, U8((eax + 0x15D6u), 0));
    /* 17AF90: mov byte ptr [esi + 0x11b], al */
    U8((esi + 0x11Bu), 0) = (uint8_t)(LO8(eax));
    /* 17AF96: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17AF9E: movss dword ptr [esi + 0x120], xmm0 */
    U32((esi + 0x120u), 0) = xm0.u[0];
    /* 17AFA6: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 17AFAC: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 17AFB0: movaps xmmword ptr [esi + 0x130], xmm0 */
    lf_store_ps((esi + 0x130u), &xm0);
    /* 17AFB7: mov edx, dword ptr [esi + 0x228] */
    edx = U32((esi + 0x228u), 0);
    /* 17AFBD: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 17AFC3: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 17AFC7: movaps xmmword ptr [esi + 0x140], xmm0 */
    lf_store_ps((esi + 0x140u), &xm0);
    /* 17AFCE: mov edx, dword ptr [esi + 0x228] */
    edx = U32((esi + 0x228u), 0);
    /* 17AFD4: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 17AFDA: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 17AFDE: movaps xmmword ptr [esi + 0x1e0], xmm0 */
    lf_store_ps((esi + 0x1E0u), &xm0);
    /* 17AFE5: mov edx, dword ptr [esi + 0x228] */
    edx = U32((esi + 0x228u), 0);
    /* 17AFEB: mov dword ptr [esi + 0x220], ecx */
    U32((esi + 0x220u), 0) = (uint32_t)(ecx);
    /* 17AFF1: mov byte ptr [esi + 0x11c], bl */
    U8((esi + 0x11Cu), 0) = (uint8_t)(LO8(ebx));
    /* 17AFF7: mov dword ptr [esi + 0x12c], ebx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 17AFFD: cmp byte ptr [edx + 0x1540], bl */
    (void)lf_sub(&fl, U8((edx + 0x1540u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17B003: je 0x17b03a */
    if (CC_E(fl)) goto L_17B03A;
    /* 17B005: mov ecx, esi */
    ecx = esi;
    /* 17B007: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B00C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17B00F: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17B014: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 17B016: mov dword ptr [eax + 4], 2 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x2u);
    /* 17B01D: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 17B020: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B028: addss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D84u, 0);
    /* 17B030: movss dword ptr [esi + 0x128], xmm0 */
    U32((esi + 0x128u), 0) = xm0.u[0];
    /* 17B038: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17B039: ret  */
    goto Lret;
L_17B03A: ;
    /* 17B03A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B03C: je 0x17b073 */
    if (CC_E(fl)) goto L_17B073;
    /* 17B03E: cmp byte ptr [edi], bl */
    (void)lf_sub(&fl, U8((edi), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17B040: je 0x17b05f */
    if (CC_E(fl)) goto L_17B05F;
    /* 17B042: mov byte ptr [esi + 0x11c], cl */
    U8((esi + 0x11Cu), 0) = (uint8_t)(LO8(ecx));
    /* 17B048: mov ecx, esi */
    ecx = esi;
    /* 17B04A: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B04F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17B052: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 17B054: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 17B057: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 17B05A: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
L_17B05F: ;
    /* 17B05F: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 17B062: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B064: je 0x17b073 */
    if (CC_E(fl)) goto L_17B073;
    /* 17B066: movsx eax, byte ptr [eax + 0x173] */
    eax = SX8(U8((eax + 0x173u), 0));
    /* 17B06D: mov dword ptr [esi + 0x12c], eax */
    U32((esi + 0x12Cu), 0) = (uint32_t)(eax);
L_17B073: ;
    /* 17B073: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17B074: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
