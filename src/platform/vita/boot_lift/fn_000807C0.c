/* 0x000807C0 — elevado automáticamente de 495 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000809C0(void);
extern void fn_000D3C50(void);
extern void fn_000D3EC0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000807C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2040);
    { extern void boot_log(const char *, ...); static unsigned nq, ult; unsigned cur = U32(ecx, 4) * 16 + U32(0x557E24u, 0); nq++; if (cur != ult) { ult = cur; boot_log("PAGFN 807C0 n=%u this=%X sub=%X pg=%X hsm=%X 550C44=%X", nq, ecx, U32(ecx, 4), U32(0x557E24u, 0), U32(0x567534u, 0), U8(0x550C44u, 0)); } }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_000807C0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_807C0: ;
    /* 807C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 807C1: mov ebp, esp */
    ebp = esp;
    /* 807C3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 807C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 807C7: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 807CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 807CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 807D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 807D1: mov esi, ecx */
    esi = ecx;
    /* 807D3: jne 0x809a8 */
    if (CC_NE(fl)) goto L_809A8;
    /* 807D9: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 807E0: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 807E6: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 807EB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 807ED: cmp word ptr [eax + 0x58], dx */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 807F1: je 0x8088a */
    if (CC_E(fl)) goto L_8088A;
    /* 807F7: cmp byte ptr [0x411942], dl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 807FD: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 80805: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 8080F: mov byte ptr [0x55963f], dl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(edx));
    /* 80815: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8081D: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 80827: jne 0x809a8 */
    if (CC_NE(fl)) goto L_809A8;
    /* 8082D: cmp byte ptr [0x411930], dl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 80833: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 8083A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8083B: je 0x80864 */
    if (CC_E(fl)) goto L_80864;
    /* 8083D: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 80842: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80844: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 80849: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8084E: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 80853: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 80858: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8085D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8085E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8085F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80860: mov esp, ebp */
    esp = ebp;
    /* 80862: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80863: ret  */
    goto Lret;
L_80864: ;
    /* 80864: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 80869: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8086A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8086F: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 80874: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 80879: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8087E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 80883: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80884: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80885: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80886: mov esp, ebp */
    esp = ebp;
    /* 80888: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80889: ret  */
    goto Lret;
L_8088A: ;
    /* 8088A: cmp word ptr [eax + 0x28], dx */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 8088E: je 0x8089e */
    if (CC_E(fl)) goto L_8089E;
    /* 80890: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 80892: mov cx, word ptr [esi + 8] */
    SET_LO16(ecx, U16((esi + 0x8u), 0));
    /* 80896: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 80899: je 0x8089e */
    if (CC_E(fl)) goto L_8089E;
    /* 8089B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8089C: jmp 0x808bb */
    goto L_808BB;
L_8089E: ;
    /* 8089E: cmp word ptr [eax + 0x34], dx */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 808A2: je 0x80932 */
    if (CC_E(fl)) goto L_80932;
    /* 808A8: movzx ebx, word ptr [esi + 0xa] */
    ebx = U16((esi + 0xAu), 0);
    /* 808AC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 808AE: mov cx, word ptr [esi + 8] */
    SET_LO16(ecx, U16((esi + 0x8u), 0));
    /* 808B2: movzx edi, cx */
    edi = LO16(ecx);
    /* 808B5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 808B6: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 808B8: jge 0x80932 */
    if (CC_GE(fl)) goto L_80932;
    /* 808BA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_808BB: ;
    /* 808BB: movzx eax, cx */
    eax = LO16(ecx);
    /* 808BE: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 808C1: mov word ptr [esi + 8], cx */
    U16((esi + 0x8u), 0) = (uint16_t)(LO16(ecx));
    /* 808C5: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 808C8: ja 0x80925 */
    if (CC_A(fl)) goto L_80925;
    /* 808CA: jmp dword ptr [eax*4 + 0x809b0] */
    switch (eax) {
    case 0: goto L_808D1;
    case 1: goto L_808EA;
    case 2: goto L_80903;
    case 3: goto L_8091B;
    default: goto Lret;
    }
L_808D1: ;
    /* 808D1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 808D3: mov eax, 0x556838 */
    eax = 0x556838u;
    /* 808D8: call 0xd3ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D3EC0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 808DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 808DE: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 808E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 808E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 808E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 808E6: mov esp, ebp */
    esp = ebp;
    /* 808E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 808E9: ret  */
    goto Lret;
L_808EA: ;
    /* 808EA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 808EC: mov eax, 0x556838 */
    eax = 0x556838u;
    /* 808F1: call 0xd3ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D3EC0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 808F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 808F7: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 808FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 808FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 808FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 808FF: mov esp, ebp */
    esp = ebp;
    /* 80901: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80902: ret  */
    goto Lret;
L_80903: ;
    /* 80903: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80904: mov eax, 0x556838 */
    eax = 0x556838u;
    /* 80909: call 0xd3ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D3EC0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 8090E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8090F: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 80914: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80915: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80916: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80917: mov esp, ebp */
    esp = ebp;
    /* 80919: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8091A: ret  */
    goto Lret;
L_8091B: ;
    /* 8091B: mov ebx, 0x556838 */
    ebx = 0x556838u;
    /* 80920: call 0xd3c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3C50)(ebx);
L_80925: ;
    /* 80925: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80926: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 8092B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8092C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8092D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8092E: mov esp, ebp */
    esp = ebp;
    /* 80930: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80931: ret  */
    goto Lret;
L_80932: ;
    /* 80932: cmp word ptr [eax + 0x40], dx */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 80936: je 0x809a8 */
    if (CC_E(fl)) goto L_809A8;
    /* 80938: mov eax, 3 */
    eax = 0x3u;
    /* 8093D: cmp word ptr [esi + 8], ax */
    (void)lf_sub(&fl, U16((esi + 0x8u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 80941: jne 0x809a8 */
    if (CC_NE(fl)) goto L_809A8;
    /* 80943: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8094B: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 80950: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 80957: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 8095C: cmp byte ptr [0x411941], dl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 80962: mov dword ptr [0x557e28], edx */
    U32(0x00557E28u, 0) = (uint32_t)(edx);
    /* 80968: mov byte ptr [0x55963f], dl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(edx));
    /* 8096E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 80976: jne 0x809a8 */
    if (CC_NE(fl)) goto L_809A8;
    /* 80978: cmp byte ptr [0x411930], dl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 8097E: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 80985: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80986: je 0x8098c */
    if (CC_E(fl)) goto L_8098C;
    /* 80988: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8098A: jmp 0x8098d */
    goto L_8098D;
L_8098C: ;
    /* 8098C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_8098D: ;
    /* 8098D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 80992: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 80997: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8099C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 809A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 809A3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_809A8: ;
    /* 809A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 809A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 809AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 809AB: mov esp, ebp */
    esp = ebp;
    /* 809AD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 809AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
