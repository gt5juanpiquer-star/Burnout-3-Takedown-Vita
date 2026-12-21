/* 0x0034F950 — elevado automáticamente de 285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros;
void d3d_rec_c01(void);
#include "decomp/lift.h"
extern void fn_0034F290(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034F950(uint32_t esi)
{
    d3d_kgen++; d3d_k_otros = 1u;      /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    d3d_rec_c01();
    XB_COV(8466);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_34F950: ;
    /* 34F950: mov eax, dword ptr [esi + 0x794] */
    eax = U32((esi + 0x794u), 0);
    /* 34F956: test byte ptr [eax + 4], 2 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34F95A: je 0x34fa6c */
    if (CC_E(fl)) goto L_34FA6C;
    /* 34F960: mov eax, dword ptr [0x36006c] */
    eax = U32(0x0036006Cu, 0);
    /* 34F965: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F966: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F968: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F96A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F96B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F96C: jne 0x34f975 */
    if (CC_NE(fl)) goto L_34F975;
    /* 34F96E: mov ebp, 0x35c550 */
    ebp = 0x35C550u;
    /* 34F973: jmp 0x34f98c */
    goto L_34F98C;
L_34F975: ;
    /* 34F975: test byte ptr [esi + 8], 2 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34F979: je 0x34f987 */
    if (CC_E(fl)) goto L_34F987;
    /* 34F97B: mov edi, 0x2c */
    edi = 0x2Cu;
    /* 34F980: mov ebp, 0x35c4a0 */
    ebp = 0x35C4A0u;
    /* 34F985: jmp 0x34f991 */
    goto L_34F991;
L_34F987: ;
    /* 34F987: mov ebp, 0x35c3e0 */
    ebp = 0x35C3E0u;
L_34F98C: ;
    /* 34F98C: mov edi, 0x30 */
    edi = 0x30u;
L_34F991: ;
    /* 34F991: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 34F997: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34F999: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 34F99C: lea edx, [eax + edi*4 + 0x78] */
    edx = (eax + edi * 4 + 0x78u);
    /* 34F9A0: add ecx, 0x200 */
    ecx = lf_add(&fl, ecx, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F9A6: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F9A8: jb 0x34f9cd */
    if (CC_B(fl)) goto L_34F9CD;
    /* 34F9AA: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34F9AF: mov edx, eax */
    edx = eax;
    /* 34F9B1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F9B3: lea ecx, [edi*4 + 0x27c] */
    ecx = (edi * 4 + 0x27Cu);
    /* 34F9BA: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34F9BC: jbe 0x34f9c0 */
    if (CC_BE(fl)) goto L_34F9C0;
    /* 34F9BE: mov eax, ecx */
    eax = ecx;
L_34F9C0: ;
    /* 34F9C0: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F9C2: jbe 0x34f9c6 */
    if (CC_BE(fl)) goto L_34F9C6;
    /* 34F9C4: mov edx, ecx */
    edx = ecx;
L_34F9C6: ;
    /* 34F9C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F9C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F9C8: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34F9CD: ;
    /* 34F9CD: mov dword ptr [eax], 0x41ea4 */
    U32((eax), 0) = (uint32_t)(0x41EA4u);
    /* 34F9D3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 34F9D6: mov dword ptr [eax + 8], 0x200b80 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x200B80u);
    /* 34F9DD: cmp dword ptr [0x360134], 2 */
    (void)lf_sub(&fl, U32(0x00360134u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F9E4: jne 0x34f9f4 */
    if (CC_NE(fl)) goto L_34F9F4;
    /* 34F9E6: fld dword ptr [esi + 0x948] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x948u), 0)));
    /* 34F9EC: fmul dword ptr [esi + 0x944] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x944u), 0))));
    /* 34F9F2: jmp 0x34f9fa */
    goto L_34F9FA;
L_34F9F4: ;
    /* 34F9F4: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
L_34F9FA: ;
    /* 34F9FA: mov edx, dword ptr [esi + 0x95c] */
    edx = U32((esi + 0x95Cu), 0);
    /* 34FA00: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 34FA03: mov ecx, dword ptr [esi + 0x960] */
    ecx = U32((esi + 0x960u), 0);
    /* 34FA09: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 34FA0C: mov edx, dword ptr [esi + 0x948] */
    edx = U32((esi + 0x948u), 0);
    /* 34FA12: fstp dword ptr [eax + 0x18] */
    U32((eax + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34FA15: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 34FA1B: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 34FA1E: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 34FA21: test ch, ch */
    (void)lf_logic(&fl, HI8(ecx) & HI8(ecx), 0xFFu, 0x80u);
    /* 34FA23: jns 0x34fa35 */
    if (CC_NS(fl)) goto L_34FA35;
    /* 34FA25: cmp dword ptr [0x360158], ebx */
    (void)lf_sub(&fl, U32(0x00360158u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34FA2B: je 0x34fa35 */
    if (CC_E(fl)) goto L_34FA35;
    /* 34FA2D: fstp st(0) */
    /* 34FA2F: fld dword ptr [0x3b1a44] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
L_34FA35: ;
    /* 34FA35: fld dword ptr [esi + 0xef8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xEF8u), 0)));
    /* 34FA3B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FA3C: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 34FA3E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FA3F: add eax, 0x34 */
    eax = lf_add(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FA42: fstp dword ptr [eax - 0x18] */
    U32((eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 34FA45: fld dword ptr [esi + 0xefc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xEFCu), 0)));
    /* 34FA4B: mov dword ptr [eax - 0x10], ebx */
    U32((eax + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 34FA4E: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 34FA50: mov dword ptr [eax - 0xc], ebx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 34FA53: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 34FA56: mov dword ptr [eax - 8], 0x41e9c */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(0x41E9Cu);
    /* 34FA5D: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 34FA60: fstp st(0) */
    /* 34FA62: call 0x34f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F290)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34FA67: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34FA68: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34FA69: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34FA6B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34FA6C: ;
    /* 34FA6C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
