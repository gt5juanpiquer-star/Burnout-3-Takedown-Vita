/* 0x0011A000 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — virtual" (`FUN_0011FE90` @0x0011FECF/@0x0011FEDE, and `FUN_00119C00` skipping || unmodelled releaser fires sooner (`FUN_00119C00`'s gate `racecar+0x19BE`, */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00119260(void);
extern void fn_00120290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0011A000(uint32_t ecx)
{
    XB_COV(3085);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_11A000: ;
    /* 11A000: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A001: mov ebx, ecx */
    ebx = ecx;
    /* 11A003: mov eax, dword ptr [ebx + 0x1580] */
    eax = U32((ebx + 0x1580u), 0);
    /* 11A009: mov cl, byte ptr [eax + 0x19be] */
    SET_LO8(ecx, U8((eax + 0x19BEu), 0));
    /* 11A00F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11A011: je 0x11a08e */
    if (CC_E(fl)) goto L_11A08E;
    /* 11A013: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A014: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A015: mov ecx, ebx */
    ecx = ebx;
    /* 11A017: call 0x120290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00120290)(ecx);
    /* 11A01C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A024: mov dword ptr [0x60edd4], 1 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x1u);
    /* 11A02E: mov esi, dword ptr [ebx + 0xcc4] */
    esi = U32((ebx + 0xCC4u), 0);
    /* 11A034: lea edi, [ebx + 0x3a80] */
    edi = (ebx + 0x3A80u);
    /* 11A03A: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
    /* 11A042: call 0x119260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00119260)(esi, edi);
    /* 11A047: mov edx, dword ptr [ebx + 0xcc0] */
    edx = U32((ebx + 0xCC0u), 0);
    /* 11A04D: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 11A050: mov dl, byte ptr [eax + 0xc] */
    SET_LO8(edx, U8((eax + 0xCu), 0));
    /* 11A053: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A055: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11A057: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11A058: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11A059: jle 0x11a087 */
    if (CC_LE(fl)) goto L_11A087;
    /* 11A05B: jmp 0x11a060 */
    goto L_11A060;
L_11A060: ;
    /* 11A060: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 11A066: lea eax, [ecx + edx + 0x4b2] */
    eax = (ecx + edx + 0x4B2u);
    /* 11A06D: cmp byte ptr [eax], 3 */
    (void)lf_sub(&fl, U8((eax), 0), 0x3u, 0xFFu, 0x80u);
    /* 11A070: jne 0x11a075 */
    if (CC_NE(fl)) goto L_11A075;
    /* 11A072: mov byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(0x4u);
L_11A075: ;
    /* 11A075: mov eax, dword ptr [ebx + 0xcc0] */
    eax = U32((ebx + 0xCC0u), 0);
    /* 11A07B: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 11A07E: movsx eax, byte ptr [edx + 0xc] */
    eax = SX8(U8((edx + 0xCu), 0));
    /* 11A082: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11A083: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A085: jl 0x11a060 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11A060; }
L_11A087: ;
    /* 11A087: mov byte ptr [ebx + 0x4ac5], 0 */
    U8((ebx + 0x4AC5u), 0) = (uint8_t)(0x0u);
L_11A08E: ;
    /* 11A08E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11A08F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
