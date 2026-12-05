// @difftest args=eax:u32,ecx:ptr,s0:u32 ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00026430 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00026430(uint32_t ecx, uint32_t a_s0)   /* (20-nov) método virtual: this en ECX; EAX no es entrada (la 1ª instrucción escribe AL) */
{
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_26430: ;
    /* 26430: mov al, byte ptr [ecx + 0x4c] */
    SET_LO8(eax, U8((ecx + 0x4Cu), 0));
    /* 26433: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26435: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 26436: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 26437: je 0x2648b */
    if (CC_E(fl)) goto L_2648B;
    /* 26439: mov esi, dword ptr [0x73a570] */
    esi = U32(0x0073A570u, 0);
    /* 2643F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 26441: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 26443: jle 0x2648b */
    if (CC_LE(fl)) goto L_2648B;
    /* 26445: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
    /* 26449: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2644C: mov ecx, 0x73bc44 */
    ecx = 0x73BC44u;
L_26451: ;
    /* 26451: lea eax, [ecx - 0x16c4] */
    eax = (ecx + 0xFFFFE93Cu);
    /* 26457: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 26459: je 0x26480 */
    if (CC_E(fl)) goto L_26480;
    /* 2645B: mov eax, dword ptr [ecx + 0xd7c] */
    eax = U32((ecx + 0xD7Cu), 0);
    /* 26461: movsx eax, byte ptr [eax + 0x218] */
    eax = SX8(U8((eax + 0x218u), 0));
    /* 26468: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2646A: jne 0x26480 */
    if (CC_NE(fl)) goto L_26480;
    /* 2646C: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 26470: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 26473: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 26474: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 26477: jnp 0x26492 */
    if (CC_NP(fl)) goto L_26492;
    /* 26479: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 2647C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2647E: je 0x26492 */
    if (CC_E(fl)) goto L_26492;
L_26480: ;
    /* 26480: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26481: add ecx, 0x27e0 */
    ecx = lf_add(&fl, ecx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 26487: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 26489: jl 0x26451 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_26451; }
L_2648B: ;
    /* 2648B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2648C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2648E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2648F: ret 4 */
    goto Lret;
L_26492: ;
    /* 26492: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 26493: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 26495: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 26496: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
