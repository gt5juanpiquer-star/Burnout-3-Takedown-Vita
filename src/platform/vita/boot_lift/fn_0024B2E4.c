/* 0x0024B2E4 — elevado automáticamente de 391 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __isindst_lk [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024B12C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024B2E4(uint32_t ebx)
{
    XB_COV(6543);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_24B2E4: ;
    /* 24B2E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B2E5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B2E7: cmp dword ptr [0x3c6c94], esi */
    (void)lf_sub(&fl, U32(0x003C6C94u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B2ED: jne 0x24b2f3 */
    if (CC_NE(fl)) goto L_24B2F3;
    /* 24B2EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B2F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24B2F2: ret  */
    goto Lret;
L_24B2F3: ;
    /* 24B2F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B2F4: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24B2F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B2F7: mov edi, dword ptr [ebx + 0x14] */
    edi = U32((ebx + 0x14u), 0);
    /* 24B2FA: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B2FB: cmp edi, dword ptr [0x3c6d28] */
    (void)lf_sub(&fl, edi, U32(0x003C6D28u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B301: jne 0x24b30f */
    if (CC_NE(fl)) goto L_24B30F;
    /* 24B303: cmp edi, dword ptr [0x3c6d34] */
    (void)lf_sub(&fl, edi, U32(0x003C6D34u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B309: je 0x24b3fb */
    if (CC_E(fl)) goto L_24B3FB;
L_24B30F: ;
    /* 24B30F: cmp dword ptr [0x41d954], esi */
    (void)lf_sub(&fl, U32(0x0041D954u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B315: je 0x24b3cf */
    if (CC_E(fl)) goto L_24B3CF;
    /* 24B31B: cmp word ptr [0x41d940], si */
    (void)lf_sub(&fl, U16(0x0041D940u, 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 24B322: movzx eax, word ptr [0x41d94e] */
    eax = U16(0x0041D94Eu, 0);
    /* 24B329: movzx ecx, word ptr [0x41d948] */
    ecx = U16(0x0041D948u, 0);
    /* 24B330: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B331: movzx eax, word ptr [0x41d94c] */
    eax = U16(0x0041D94Cu, 0);
    /* 24B338: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B339: movzx eax, word ptr [0x41d94a] */
    eax = U16(0x0041D94Au, 0);
    /* 24B340: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B341: jne 0x24b358 */
    if (CC_NE(fl)) goto L_24B358;
    /* 24B343: movzx eax, word ptr [0x41d944] */
    eax = U16(0x0041D944u, 0);
    /* 24B34A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B34B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B34C: movzx eax, word ptr [0x41d946] */
    eax = U16(0x0041D946u, 0);
    /* 24B353: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B354: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B355: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B356: jmp 0x24b364 */
    goto L_24B364;
L_24B358: ;
    /* 24B358: movzx eax, word ptr [0x41d946] */
    eax = U16(0x0041D946u, 0);
    /* 24B35F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B360: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B361: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B362: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B363: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24B364: ;
    /* 24B364: movzx eax, word ptr [0x41d942] */
    eax = U16(0x0041D942u, 0);
    /* 24B36B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B36C: call 0x24b12c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0024B12C)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24B371: movzx eax, word ptr [0x41d8fa] */
    eax = U16(0x0041D8FAu, 0);
    /* 24B378: movzx ecx, word ptr [0x41d8f4] */
    ecx = U16(0x0041D8F4u, 0);
    /* 24B37F: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B382: cmp word ptr [0x41d8ec], si */
    (void)lf_sub(&fl, U16(0x0041D8ECu, 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 24B389: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B38A: movzx eax, word ptr [0x41d8f8] */
    eax = U16(0x0041D8F8u, 0);
    /* 24B391: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B392: movzx eax, word ptr [0x41d8f6] */
    eax = U16(0x0041D8F6u, 0);
    /* 24B399: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B39A: jne 0x24b3c1 */
    if (CC_NE(fl)) goto L_24B3C1;
    /* 24B39C: movzx eax, word ptr [0x41d8f0] */
    eax = U16(0x0041D8F0u, 0);
    /* 24B3A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3A5: movzx eax, word ptr [0x41d8f2] */
    eax = U16(0x0041D8F2u, 0);
    /* 24B3AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3AE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24B3AF: ;
    /* 24B3AF: movzx eax, word ptr [0x41d8ee] */
    eax = U16(0x0041D8EEu, 0);
    /* 24B3B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3B7: call 0x24b12c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0024B12C)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24B3BC: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B3BF: jmp 0x24b3fb */
    goto L_24B3FB;
L_24B3C1: ;
    /* 24B3C1: movzx eax, word ptr [0x41d8f2] */
    eax = U16(0x0041D8F2u, 0);
    /* 24B3C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3CB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3CD: jmp 0x24b3af */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B3AF; }
L_24B3CF: ;
    /* 24B3CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3D8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24B3DA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B3DB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24B3DD: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24B3DE: call 0x24b12c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0024B12C)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24B3E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3E8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 24B3EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B3ED: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24B3EF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B3F0: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 24B3F2: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24B3F3: call 0x24b12c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0024B12C)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24B3F8: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
L_24B3FB: ;
    /* 24B3FB: mov edx, dword ptr [0x3c6d2c] */
    edx = U32(0x003C6D2Cu, 0);
    /* 24B401: mov eax, dword ptr [0x3c6d38] */
    eax = U32(0x003C6D38u, 0);
    /* 24B406: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B408: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
    /* 24B40B: jge 0x24b427 */
    if (CC_GE(fl)) goto L_24B427;
    /* 24B40D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B40F: jl 0x24b423 */
    if (CC_L(fl)) goto L_24B423;
    /* 24B411: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B413: jg 0x24b423 */
    if (CC_G(fl)) goto L_24B423;
    /* 24B415: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B417: jle 0x24b437 */
    if (CC_LE(fl)) goto L_24B437;
    /* 24B419: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B41B: jge 0x24b437 */
    if (CC_GE(fl)) goto L_24B437;
L_24B41D: ;
    /* 24B41D: mov eax, ebp */
    eax = ebp;
L_24B41F: ;
    /* 24B41F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24B420: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24B421: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24B422: ret  */
    goto Lret;
L_24B423: ;
    /* 24B423: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B425: jmp 0x24b41f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B41F; }
L_24B427: ;
    /* 24B427: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B429: jl 0x24b41d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24B41D; }
    /* 24B42B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B42D: jg 0x24b41d */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24B41D; }
    /* 24B42F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B431: jle 0x24b437 */
    if (CC_LE(fl)) goto L_24B437;
    /* 24B433: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B435: jl 0x24b423 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24B423; }
L_24B437: ;
    /* 24B437: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 24B43A: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B43D: add eax, dword ptr [ebx + 4] */
    eax = lf_add(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B440: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B443: add eax, dword ptr [ebx] */
    eax = lf_add(&fl, eax, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B445: imul eax, eax, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B44B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B44D: jne 0x24b45e */
    if (CC_NE(fl)) goto L_24B45E;
    /* 24B44F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B451: cmp eax, dword ptr [0x3c6d30] */
    (void)lf_sub(&fl, eax, U32(0x003C6D30u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B457: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
L_24B45A: ;
    /* 24B45A: mov eax, ecx */
    eax = ecx;
    /* 24B45C: jmp 0x24b41f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B41F; }
L_24B45E: ;
    /* 24B45E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B460: cmp eax, dword ptr [0x3c6d3c] */
    (void)lf_sub(&fl, eax, U32(0x003C6D3Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B466: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 24B469: jmp 0x24b45a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B45A; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
