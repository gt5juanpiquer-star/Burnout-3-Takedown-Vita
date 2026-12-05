/* 0x0025223E — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251E01(void);
extern void fn_00255816(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0025223E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6839);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 40;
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
L_25223E: ;
    /* 25223E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25223F: mov ebp, esp */
    ebp = esp;
    /* 252241: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252242: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 252245: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 252248: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252249: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25224A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 25224D: mov edx, dword ptr [esi + 0x7c] */
    edx = U32((esi + 0x7Cu), 0);
    /* 252250: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252252: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252253: mov edi, 0x80004005 */
    edi = 0x80004005u;
    /* 252258: jbe 0x2522c2 */
    if (CC_BE(fl)) goto L_2522C2;
    /* 25225A: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25225E: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 252260: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252261: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252263: jbe 0x25226c */
    if (CC_BE(fl)) goto L_25226C;
    /* 252265: mov eax, edi */
    eax = edi;
    /* 252267: jmp 0x25233c */
    goto L_25233C;
L_25226C: ;
    /* 25226C: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 25226F: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 252272: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252274: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 252276: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252277: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252278: mov ecx, eax */
    ecx = eax;
    /* 25227A: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 25227D: mov byte ptr [ebp + 8], cl */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 252280: mov ecx, eax */
    ecx = eax;
    /* 252282: shr ecx, 0x10 */
    ecx = lf_shr(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 252285: mov byte ptr [ebp + 9], cl */
    U8((ebp + 0x9u), 0) = (uint8_t)(LO8(ecx));
    /* 252288: mov ecx, eax */
    ecx = eax;
    /* 25228A: mov byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 25228D: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 252290: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252291: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 252294: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252295: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 252298: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252299: mov byte ptr [ebp + 0xa], cl */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(ecx));
    /* 25229C: call 0x255816 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00255816)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 2522A1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2522A4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2522A6: je 0x2522e8 */
    if (CC_E(fl)) goto L_2522E8;
    /* 2522A8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2522AB: sub dword ptr [esi + 0x7c], ecx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x7Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2522AE: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 2522B1: sub ecx, dword ptr [esi + 0x74] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2522B4: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2522B7: mov dword ptr [esi + 0xb8], ecx */
    U32((esi + 0xB8u), 0) = (uint32_t)(ecx);
    /* 2522BD: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2522C0: jne 0x252305 */
    if (CC_NE(fl)) goto L_252305;
L_2522C2: ;
    /* 2522C2: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2522C5: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 2522C8: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2522CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2522CC: lea eax, [esi + 0xb8] */
    eax = (esi + 0xB8u);
    /* 2522D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2522D3: lea ebx, [esi + 0x68] */
    ebx = (esi + 0x68u);
    /* 2522D6: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2522D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2522D9: call 0x255816 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00255816)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 2522DE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2522E1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2522E3: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2522E6: jne 0x2522ec */
    if (CC_NE(fl)) goto L_2522EC;
L_2522E8: ;
    /* 2522E8: mov eax, edi */
    eax = edi;
    /* 2522EA: jmp 0x25233c */
    goto L_25233C;
L_2522EC: ;
    /* 2522EC: lea eax, [esi + 0xb8] */
    eax = (esi + 0xB8u);
    /* 2522F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2522F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2522F4: call 0x251e01 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251E01)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2522F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2522FB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2522FC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2522FD: jne 0x252333 */
    if (CC_NE(fl)) goto L_252333;
    /* 2522FF: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 252302: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_252305: ;
    /* 252305: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 252308: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25230B: cmp dword ptr [esi + 0xb8], ecx */
    (void)lf_sub(&fl, U32((esi + 0xB8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252311: jne 0x25231f */
    if (CC_NE(fl)) goto L_25231F;
    /* 252313: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 252316: jne 0x25231f */
    if (CC_NE(fl)) goto L_25231F;
    /* 252318: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 25231D: jmp 0x252333 */
    goto L_252333;
L_25231F: ;
    /* 25231F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252321: jne 0x252328 */
    if (CC_NE(fl)) goto L_252328;
    /* 252323: and dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x2Cu), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 252326: jmp 0x252333 */
    goto L_252333;
L_252328: ;
    /* 252328: mov ecx, 0x80040004 */
    ecx = 0x80040004u;
    /* 25232D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25232F: jne 0x252333 */
    if (CC_NE(fl)) goto L_252333;
    /* 252331: mov eax, ecx */
    eax = ecx;
L_252333: ;
    /* 252333: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 252336: mov dword ptr [ecx], 1 */
    U32((ecx), 0) = (uint32_t)(0x1u);
L_25233C: ;
    /* 25233C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25233D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25233E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25233F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 252340: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
