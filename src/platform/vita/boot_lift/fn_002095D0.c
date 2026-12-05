/* 0x002095D0 — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00203430(void);
extern void fn_00203640(void);
extern void fn_00203840(void);
extern void fn_00203870(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002095D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5430);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2095D0: ;
    /* 2095D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2095D1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2095D2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 2095D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2095D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2095D8: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 2095DC: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 2095DF: add ebp, 0x5c */
    ebp = lf_add(&fl, ebp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2095E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2095E4: je 0x2095ef */
    if (CC_E(fl)) goto L_2095EF;
    /* 2095E6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2095E7: call 0x203640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00203640)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 2095EC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2095EF: ;
    /* 2095EF: mov eax, dword ptr [ebp + 0x12c] */
    eax = U32((ebp + 0x12Cu), 0);
    /* 2095F5: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 2095F7: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 2095FA: cmp dword ptr [edi + 0xc], 1 */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2095FE: jne 0x209627 */
    if (CC_NE(fl)) goto L_209627;
    /* 209600: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 209603: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 209605: fild dword ptr [eax] */
    fp[0] = x87_ild((int32_t)U32((eax), 0));
    /* 209607: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 209609: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
    /* 20960C: jge 0x209614 */
    if (CC_GE(fl)) goto L_209614;
    /* 20960E: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_209614: ;
    /* 209614: fmul dword ptr [edi + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0x8u), 0))));
    /* 209617: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 20961C: lea eax, [eax + ebx - 1] */
    eax = (eax + ebx + 0xFFFFFFFFu);
    /* 209620: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209621: not ebx */
    ebx = ~ebx;
    /* 209623: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 209625: jmp 0x20962a */
    goto L_20962A;
L_209627: ;
    /* 209627: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
L_20962A: ;
    /* 20962A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20962C: div dword ptr [esi + 0xc] */
    { uint32_t lf_d = U32((esi + 0xCu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20962F: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 209632: movzx ecx, word ptr [esi + 0x1a] */
    ecx = U16((esi + 0x1Au), 0);
    /* 209636: mov ebx, eax */
    ebx = eax;
    /* 209638: movzx eax, byte ptr [edx + 0xd] */
    eax = U8((edx + 0xDu), 0);
    /* 20963C: imul ebx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20963F: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 209642: imul ebx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 209645: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209646: je 0x209692 */
    if (CC_E(fl)) goto L_209692;
    /* 209648: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209649: je 0x209675 */
    if (CC_E(fl)) goto L_209675;
    /* 20964B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20964C: jne 0x20969e */
    if (CC_NE(fl)) goto L_20969E;
    /* 20964E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 209650: mov eax, dword ptr [ebp + 0x12c] */
    eax = U32((ebp + 0x12Cu), 0);
    /* 209656: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 209659: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20965A: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20965D: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20965F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209661: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209662: mov dword ptr [ebp + 0x154], edx */
    U32((ebp + 0x154u), 0) = (uint32_t)(edx);
    /* 209668: call 0x203430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00203430)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20966D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 209670: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 209671: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209672: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 209673: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 209674: ret  */
    goto Lret;
L_209675: ;
    /* 209675: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 209677: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209678: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209679: call 0x203840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00203840)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20967E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 209681: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209682: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209684: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209685: call 0x203430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00203430)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20968A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20968D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20968E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20968F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 209690: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 209691: ret  */
    goto Lret;
L_209692: ;
    /* 209692: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 209694: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209695: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209696: call 0x203870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00203870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20969B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20969E: ;
    /* 20969E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20969F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2096A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2096A2: call 0x203430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00203430)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 2096A7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2096AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2096AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2096AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2096AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2096AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
