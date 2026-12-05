/* 0x00197520 — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (grinding), FUN_00197180 (position BP), FUN_00196940/BE0/E10 (air/oncoming/ || * **Position** (FUN_00197180) [S]: each place gained ⇒ */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001996F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00197520(uint32_t a_s0)
{
    XB_COV(3699);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_197520: ;
    /* 197520: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197521: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 197525: movsx eax, word ptr [ebp] */
    eax = SX16(U16((ebp), 0));
    /* 197529: cmp dword ptr [ebp + 0x44], eax */
    (void)lf_sub(&fl, U32((ebp + 0x44u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19752C: jle 0x1975f3 */
    if (CC_LE(fl)) goto L_1975F3;
    /* 197532: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197533: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_197534: ;
    /* 197534: mov edx, dword ptr [ebp + 0x44] */
    edx = U32((ebp + 0x44u), 0);
    /* 197537: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 197538: mov dword ptr [ebp + 0x44], edx */
    U32((ebp + 0x44u), 0) = (uint32_t)(edx);
    /* 19753B: mov ecx, dword ptr [0x73a574] */
    ecx = U32(0x0073A574u, 0);
    /* 197541: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 197543: mov eax, edx */
    eax = edx;
    /* 197545: jg 0x197554 */
    if (CC_G(fl)) goto L_197554;
    /* 197547: cmp dword ptr [0x73a570], 1 */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 19754E: jle 0x1975e4 */
    if (CC_LE(fl)) goto L_1975E4;
L_197554: ;
    /* 197554: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 19755A: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 197560: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 197562: mov esi, dword ptr [eax*4 + 0x3f78c0] */
    esi = U32((eax * 4 + 0x3F78C0u), 0);
    /* 197569: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19756C: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 19756E: je 0x197586 */
    if (CC_E(fl)) goto L_197586;
    /* 197570: mov edx, dword ptr [ebp + 0x4c] */
    edx = U32((ebp + 0x4Cu), 0);
    /* 197573: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 197577: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 19757B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19757D: mov dword ptr [ebp + 0x4c], edx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 197580: add dword ptr [ebp + 0xb8], eax */
    U32((ebp + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_197586: ;
    /* 197586: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19758B: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 197591: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 197593: call dword ptr [edx + 0x40] */
    { extern void boot_log(const char *, ...); static unsigned dn_; if (dn_++ < 400 && (dn_ < 20 || dn_ % 16 == 0)) boot_log("F197520 #%u eax=%X ecx=%X edx=%X met=%X esp=%X ebp=%X a0=%X", dn_, eax, ecx, edx, U32((edx + 0x40u), 0), esp, ebp, a_s0); }      /*DIAG C2*/
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 197596: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 197598: je 0x1975de */
    if (CC_E(fl)) goto L_1975DE;
    /* 19759A: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 19759D: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1975A0: jne 0x1975a9 */
    if (CC_NE(fl)) goto L_1975A9;
    /* 1975A2: mov edi, 0x7a */
    edi = 0x7Au;
    /* 1975A7: jmp 0x1975ce */
    goto L_1975CE;
L_1975A9: ;
    /* 1975A9: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1975AC: jne 0x1975b5 */
    if (CC_NE(fl)) goto L_1975B5;
    /* 1975AE: mov edi, 0x7b */
    edi = 0x7Bu;
    /* 1975B3: jmp 0x1975ce */
    goto L_1975CE;
L_1975B5: ;
    /* 1975B5: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1975B8: jne 0x1975c1 */
    if (CC_NE(fl)) goto L_1975C1;
    /* 1975BA: mov edi, 0x7c */
    edi = 0x7Cu;
    /* 1975BF: jmp 0x1975ce */
    goto L_1975CE;
L_1975C1: ;
    /* 1975C1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1975C3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1975C6: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 1975C9: add ecx, 0x7d */
    ecx = lf_add(&fl, ecx, 0x7Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1975CC: mov edi, ecx */
    edi = ecx;
L_1975CE: ;
    /* 1975CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1975D0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1975D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1975D3: lea esi, [ebp + 0x124] */
    esi = (ebp + 0x124u);
    /* 1975D9: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1975DE: ;
    /* 1975DE: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1975E1: mov dword ptr [ebp + 0x48], edx */
    U32((ebp + 0x48u), 0) = (uint32_t)(edx);
L_1975E4: ;
    /* 1975E4: movsx eax, word ptr [ebp] */
    eax = SX16(U16((ebp), 0));
    /* 1975E8: cmp dword ptr [ebp + 0x44], eax */
    (void)lf_sub(&fl, U32((ebp + 0x44u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1975EB: jg 0x197534 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_197534; }
    /* 1975F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1975F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1975F3: ;
    /* 1975F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1975F4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
