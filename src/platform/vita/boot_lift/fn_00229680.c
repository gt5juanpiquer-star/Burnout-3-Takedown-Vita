/* 0x00229680 — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002297A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00229680(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6097);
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_229680: ;
    /* 229680: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 229684: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229685: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 229687: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229689: jne 0x229692 */
    if (CC_NE(fl)) goto L_229692;
    /* 22968B: mov eax, 0x181a */
    eax = 0x181Au;
    /* 229690: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229691: ret  */
    goto Lret;
L_229692: ;
    /* 229692: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229693: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 229696: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229698: jne 0x2296a2 */
    if (CC_NE(fl)) goto L_2296A2;
    /* 22969A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22969B: mov eax, 0x17f2 */
    eax = 0x17F2u;
    /* 2296A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2296A1: ret  */
    goto Lret;
L_2296A2: ;
    /* 2296A2: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2296A5: jne 0x2296af */
    if (CC_NE(fl)) goto L_2296AF;
    /* 2296A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2296A8: mov eax, 0x17ed */
    eax = 0x17EDu;
    /* 2296AD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2296AE: ret  */
    goto Lret;
L_2296AF: ;
    /* 2296AF: mov cx, word ptr [eax + 0xc] */
    SET_LO16(ecx, U16((eax + 0xCu), 0));
    /* 2296B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2296B4: mov si, word ptr [eax + 0xe] */
    SET_LO16(esi, U16((eax + 0xEu), 0));
    /* 2296B8: cmp si, cx */
    (void)lf_sub(&fl, LO16(esi), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 2296BB: jb 0x2296c6 */
    if (CC_B(fl)) goto L_2296C6;
    /* 2296BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2296BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2296BF: mov eax, 0x1801 */
    eax = 0x1801u;
    /* 2296C4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2296C5: ret  */
    goto Lret;
L_2296C6: ;
    /* 2296C6: mov dx, word ptr [eax + 0x12] */
    SET_LO16(edx, U16((eax + 0x12u), 0));
    /* 2296CA: cmp dx, cx */
    (void)lf_sub(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 2296CD: jb 0x2296d8 */
    if (CC_B(fl)) goto L_2296D8;
    /* 2296CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2296D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2296D1: mov eax, 0x1806 */
    eax = 0x1806u;
    /* 2296D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2296D7: ret  */
    goto Lret;
L_2296D8: ;
    /* 2296D8: cmp byte ptr [eax + 0x10], 7 */
    (void)lf_sub(&fl, U8((eax + 0x10u), 0), 0x7u, 0xFFu, 0x80u);
    /* 2296DC: jbe 0x2296e7 */
    if (CC_BE(fl)) goto L_2296E7;
    /* 2296DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2296DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2296E0: mov eax, 0x17f7 */
    eax = 0x17F7u;
    /* 2296E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2296E6: ret  */
    goto Lret;
L_2296E7: ;
    /* 2296E7: cmp byte ptr [eax + 0x14], 7 */
    (void)lf_sub(&fl, U8((eax + 0x14u), 0), 0x7u, 0xFFu, 0x80u);
    /* 2296EB: jbe 0x2296f6 */
    if (CC_BE(fl)) goto L_2296F6;
    /* 2296ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2296EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2296EF: mov eax, 0x17fc */
    eax = 0x17FCu;
    /* 2296F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2296F5: ret  */
    goto Lret;
L_2296F6: ;
    /* 2296F6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2296FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2296FC: je 0x229764 */
    if (CC_E(fl)) goto L_229764;
    /* 2296FE: cmp dword ptr [eax], 0xface */
    (void)lf_sub(&fl, U32((eax), 0), 0xFACEu, 0xFFFFFFFFu, 0x80000000u);
    /* 229704: jne 0x229764 */
    if (CC_NE(fl)) goto L_229764;
    /* 229706: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 229709: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22970B: je 0x229716 */
    if (CC_E(fl)) goto L_229716;
    /* 22970D: mov eax, dword ptr [eax + 0x44] */
    eax = U32((eax + 0x44u), 0);
    /* 229710: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229712: je 0x229716 */
    if (CC_E(fl)) goto L_229716;
    /* 229714: mov ebp, eax */
    ebp = eax;
L_229716: ;
    /* 229716: movzx eax, word ptr [esp + 0x18] */
    eax = P_U16((esp + 0x18u), 0);
    /* 22971B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22971C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22971D: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 229720: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229721: movzx edx, dx */
    edx = LO16(edx);
    /* 229724: movzx eax, si */
    eax = LO16(esi);
    /* 229727: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229728: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229729: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22972A: call 0x2297a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002297A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 22972F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 229732: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 229736: jne 0x229741 */
    if (CC_NE(fl)) goto L_229741;
    /* 229738: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229739: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22973A: mov eax, 0x180b */
    eax = 0x180Bu;
    /* 22973F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229740: ret  */
    goto Lret;
L_229741: ;
    /* 229741: cmp ax, 0xfffe */
    (void)lf_sub(&fl, LO16(eax), 0xFFFEu, 0xFFFFu, 0x8000u);
    /* 229745: jne 0x229750 */
    if (CC_NE(fl)) goto L_229750;
    /* 229747: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229748: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229749: mov eax, 0x1829 */
    eax = 0x1829u;
    /* 22974E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22974F: ret  */
    goto Lret;
L_229750: ;
    /* 229750: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 229754: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 229758: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229759: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 22975C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22975D: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
    /* 229760: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229762: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229763: ret  */
    goto Lret;
L_229764: ;
    /* 229764: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229765: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229766: mov eax, 0x17d4 */
    eax = 0x17D4u;
    /* 22976B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22976C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
