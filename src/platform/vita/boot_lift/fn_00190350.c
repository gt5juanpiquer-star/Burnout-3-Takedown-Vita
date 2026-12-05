/* 0x00190350 — elevado automáticamente de 352 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001901C0(void);
extern void fn_00190220(void);
extern void fn_00190290(void);
extern void fn_001C98C0(void);
extern void fn_001C9940(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00190350(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3666);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_190350: ;
    /* 190350: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 190353: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190354: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190355: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 190359: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19035A: mov esi, dword ptr [ebp + 0x68] */
    esi = U32((ebp + 0x68u), 0);
    /* 19035D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19035E: mov edi, eax */
    edi = eax;
    /* 190360: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 190364: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 190366: lea ebx, [ebp + 0x60] */
    ebx = (ebp + 0x60u);
    /* 190369: je 0x19038f */
    if (CC_E(fl)) goto L_19038F;
    /* 19036B: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 19036E: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 190371: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 190373: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 190375: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 190378: jae 0x190386 */
    if (CC_AE(fl)) goto L_190386;
L_19037A: ;
    /* 19037A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19037B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19037C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19037D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 19037F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 190380: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 190383: ret 8 */
    goto Lret;
L_190386: ;
    /* 190386: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 190388: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 19038C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19038D: jmp 0x1903a5 */
    goto L_1903A5;
L_19038F: ;
    /* 19038F: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 190392: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 190395: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 190397: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 190399: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 19039C: jb 0x19037a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_19037A; }
    /* 19039E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1903A0: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1903A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1903A5: ;
    /* 1903A5: call 0x1c9940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9940)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1903AA: mov al, byte ptr [ebp + 0x84] */
    SET_LO8(eax, U8((ebp + 0x84u), 0));
    /* 1903B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1903B2: jne 0x190412 */
    if (CC_NE(fl)) goto L_190412;
    /* 1903B4: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1903B7: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 1903BB: mov ecx, edx */
    ecx = edx;
    /* 1903BD: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1903BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1903C1: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1903C4: je 0x1903e8 */
    if (CC_E(fl)) goto L_1903E8;
    /* 1903C6: lea eax, [ecx + edx - 8] */
    eax = (ecx + edx + 0xFFFFFFF8u);
    /* 1903CA: cmp eax, dword ptr [ebx + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1903CD: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 1903D0: jbe 0x1903d5 */
    if (CC_BE(fl)) goto L_1903D5;
    /* 1903D2: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
L_1903D5: ;
    /* 1903D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1903D7: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 1903DB: call 0x190220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00190220)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 1903E0: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1903E2: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1903E6: jmp 0x190406 */
    goto L_190406;
L_1903E8: ;
    /* 1903E8: lea eax, [ecx + edx - 3] */
    eax = (ecx + edx + 0xFFFFFFFDu);
    /* 1903EC: cmp eax, dword ptr [ebx + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1903EF: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 1903F2: jbe 0x1903f7 */
    if (CC_BE(fl)) goto L_1903F7;
    /* 1903F4: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
L_1903F7: ;
    /* 1903F7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1903F9: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 1903FD: call 0x1901c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001901C0)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 190402: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 190404: mov eax, esi */
    eax = esi;
L_190406: ;
    /* 190406: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190407: call 0x1c98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C98C0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 19040C: inc dword ptr [ebp + 0x80] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x80u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x80u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_190412: ;
    /* 190412: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 190416: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 190418: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19041A: mov edx, edi */
    edx = edi;
    /* 19041C: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 19041E: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 190421: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 190424: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 190427: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 19042A: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 19042D: mov dword ptr [edx + 0x18], ecx */
    U32((edx + 0x18u), 0) = (uint32_t)(ecx);
    /* 190430: mov dword ptr [edx + 0x1c], ecx */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 190433: je 0x190442 */
    if (CC_E(fl)) goto L_190442;
    /* 190435: mov ecx, edi */
    ecx = edi;
    /* 190437: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 19043B: call 0x190290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00190290)(eax, ecx);
    /* 190440: jmp 0x19049a */
    goto L_19049A;
L_190442: ;
    /* 190442: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 190446: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 190449: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 19044B: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 19044F: mulss xmm0, dword ptr [0x3b1ac0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AC0u, 0);
    /* 190457: and dl, 0x1f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1Fu, 0xFFu, 0x80u));
    /* 19045A: movzx ecx, dl */
    ecx = LO8(edx);
    /* 19045D: mov al, ah */
    SET_LO8(eax, HI8(eax));
    /* 19045F: shr al, 5 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 190462: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
    /* 190467: movzx edx, al */
    edx = LO8(eax);
    /* 19046A: mov al, byte ptr [esp + 0x1e] */
    SET_LO8(eax, P_U8((esp + 0x1Eu), 0));
    /* 19046E: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 190472: mulss xmm0, dword ptr [0x3b1abc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ABCu, 0);
    /* 19047A: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 19047C: movss dword ptr [edi + 0x18], xmm0 */
    U32((edi + 0x18u), 0) = xm0.u[0];
    /* 190481: and cl, 0x1f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1Fu, 0xFFu, 0x80u));
    /* 190484: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 190488: mulss xmm0, dword ptr [0x3b1ab8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AB8u, 0);
    /* 190490: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
    /* 190495: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 190497: shr al, 5 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
L_19049A: ;
    /* 19049A: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 19049D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19049E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19049F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1904A0: mov dword ptr [ebp + 0x7c], edx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 1904A3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1904A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1904A6: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1904A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1904AA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1904AD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
