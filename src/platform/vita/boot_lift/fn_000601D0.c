/* 0x000601D0 — elevado automáticamente de 326 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00060320(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_000601D0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(1695);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_601D0: ;
    /* 601D0: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 601D3: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 601D6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 601D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 601DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 601DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 601DC: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 601DE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 601E0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 601E2: jge 0x6020c */
    if (CC_GE(fl)) goto L_6020C;
    /* 601E4: lea edx, [esi + eax*4 + 0xc0] */
    edx = (esi + eax * 4 + 0xC0u);
    /* 601EB: lea ecx, [esi + eax*8 + 0x80] */
    ecx = (esi + eax * 8 + 0x80u);
L_601F2: ;
    /* 601F2: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 601F4: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 601F7: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 601F9: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 601FC: mov ebp, dword ptr [esi + 0x30] */
    ebp = U32((esi + 0x30u), 0);
    /* 601FF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 60200: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 60202: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 60205: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 60208: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6020A: jl 0x601f2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_601F2; }
L_6020C: ;
    /* 6020C: mov ebx, dword ptr [esi + 0x30] */
    ebx = U32((esi + 0x30u), 0);
    /* 6020F: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 60212: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 60214: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 60216: jge 0x602f1 */
    if (CC_GE(fl)) goto L_602F1;
    /* 6021C: lea eax, [esi + ebx*4 + 0xc0] */
    eax = (esi + ebx * 4 + 0xC0u);
    /* 60223: lea edi, [esi + ebx*8 + 0x80] */
    edi = (esi + ebx * 8 + 0x80u);
    /* 6022A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 6022E: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
L_60232: ;
    /* 60232: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 60236: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 60237: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 60238: call 0x60320 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_00060320)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    /* 6023D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 6023F: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 60242: movsx edx, word ptr [0x4d239a] */
    edx = SX16(U16(0x004D239Au, 0));
    /* 60249: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 6024E: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 60254: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 60257: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 60259: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6025B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6025D: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 60263: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 60265: mov ecx, 3 */
    ecx = 0x3u;
    /* 6026A: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 6026F: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 60271: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 60275: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 60279: jmp 0x60280 */
    goto L_60280;
L_6027B: ;
    /* 6027B: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 6027F: nop  */
L_60280: ;
    /* 60280: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 60282: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 60284: jle 0x602cc */
    if (CC_LE(fl)) goto L_602CC;
    /* 60286: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 60289: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6028B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 6028F: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 60293: lea edi, [esi + 0xc0] */
    edi = (esi + 0xC0u);
    /* 60299: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
    /* 6029F: nop  */
L_602A0: ;
    /* 602A0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 602A2: cmp edx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 602A6: jne 0x602b9 */
    if (CC_NE(fl)) goto L_602B9;
    /* 602A8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 602AB: cmp edx, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 602AF: jne 0x602b9 */
    if (CC_NE(fl)) goto L_602B9;
    /* 602B1: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 602B5: cmp dword ptr [edi], edx */
    (void)lf_sub(&fl, U32((edi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 602B7: je 0x602fa */
    if (CC_E(fl)) goto L_602FA;
L_602B9: ;
    /* 602B9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 602BA: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 602BD: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 602C0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 602C2: jl 0x602a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_602A0; }
    /* 602C4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
L_602C8: ;
    /* 602C8: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_602CC: ;
    /* 602CC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 602D0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 602D2: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 602D5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 602D8: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 602DC: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 602DF: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 602E0: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 602E3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 602E5: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 602E7: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 602EB: jl 0x60232 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_60232; }
L_602F1: ;
    /* 602F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 602F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 602F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 602F4: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 602F7: ret 4 */
    goto Lret;
L_602FA: ;
    /* 602FA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 602FB: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 602FE: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 60302: jl 0x6030a */
    if (CC_L(fl)) goto L_6030A;
    /* 60304: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 60306: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
L_6030A: ;
    /* 6030A: cmp edx, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6030E: jne 0x6027b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6027B; }
    /* 60314: jmp 0x602c8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_602C8; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
