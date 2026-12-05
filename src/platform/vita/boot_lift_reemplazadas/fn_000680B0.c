/* 0x000680B0 — elevado automáticamente de 1863 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_00063870(void);
extern void fn_000785E0(void);
extern void fn_0007BC60(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C3710(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000680B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1770);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_680B0: ;
    /* 680B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 680B1: mov ebp, esp */
    ebp = esp;
    /* 680B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 680B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 680B7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 680BA: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 680BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 680BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 680BF: mov esi, ecx */
    esi = ecx;
    /* 680C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 680C2: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 680C6: je 0x687d9 */
    if (CC_E(fl)) goto L_687D9;
    /* 680CC: mov edi, 2 */
    edi = 0x2u;
    /* 680D1: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 680D3: jne 0x687ee */
    if (CC_NE(fl)) goto L_687EE;
    /* 680D9: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 680DC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 680DE: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 680E0: je 0x68115 */
    if (CC_E(fl)) goto L_68115;
    /* 680E2: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 680E4: je 0x68115 */
    if (CC_E(fl)) goto L_68115;
    /* 680E6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 680E7: jne 0x687ee */
    if (CC_NE(fl)) goto L_687EE;
    /* 680ED: cmp byte ptr [esi + 0x18], bl */
    (void)lf_sub(&fl, U8((esi + 0x18u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 680F0: jne 0x687e1 */
    if (CC_NE(fl)) goto L_687E1;
L_680F6: ;
    /* 680F6: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 680FB: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 68100: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 68105: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 68107: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6810C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6810D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6810E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6810F: mov esp, ebp */
    esp = ebp;
    /* 68111: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68112: ret 0x10 */
    goto Lret;
L_68115: ;
    /* 68115: cmp byte ptr [esi + 0x18], bl */
    (void)lf_sub(&fl, U8((esi + 0x18u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 68118: jne 0x687e1 */
    if (CC_NE(fl)) goto L_687E1;
    /* 6811E: mov eax, dword ptr [0x55a6f0] */
    eax = U32(0x0055A6F0u, 0);
    /* 68123: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 68126: ja 0x680f6 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_680F6; }
    /* 68128: jmp dword ptr [eax*4 + 0x687f8] */
    switch (eax) {
    case 0: goto L_6812F;
    case 1: goto L_6829F;
    case 2: goto L_683D7;
    case 3: goto L_6850F;
    case 4: goto L_68647;
    case 5: goto L_6879C;
    case 6: goto L_687B9;
    case 7: goto L_6877F;
    default: goto Lret;
    }
L_6812F: ;
    /* 6812F: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 68139: jne 0x6814b */
    if (CC_NE(fl)) goto L_6814B;
    /* 6813B: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 68140: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 68145: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_6814B: ;
    /* 6814B: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 68150: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 68153: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 68156: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 68160: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 68166: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 6816E: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 68174: mov byte ptr [0x55cf43], bl */
    U8(0x0055CF43u, 0) = (uint8_t)(LO8(ebx));
    /* 6817A: je 0x68191 */
    if (CC_E(fl)) goto L_68191;
    /* 6817C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6817F: je 0x68191 */
    if (CC_E(fl)) goto L_68191;
    /* 68181: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 68186: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 6818B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6818C: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_68191: ;
    /* 68191: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 68198: movss xmm0, dword ptr [0x56b4b4] */
    xm0.u[0] = U32(0x0056B4B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 681A0: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 681A6: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 681A9: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 681AC: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 681B2: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 681BA: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 681C2: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 681C8: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 681CF: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 681D5: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 681DC: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 681E4: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 681EC: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 681F2: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 681F5: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 681FC: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 68202: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 68205: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68206: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 6820B: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 68212: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 68217: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 6821C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6821D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 6821F: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 68224: mov edx, 3 */
    edx = 0x3u;
    /* 68229: mov dword ptr [0x4d4608], 0x1b */
    U32(0x004D4608u, 0) = (uint32_t)(0x1Bu);
    /* 68233: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 68238: cmp byte ptr [0x55cf43], bl */
    (void)lf_sub(&fl, U8(0x0055CF43u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6823E: mov byte ptr [0x55cf42], 1 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x1u);
    /* 68245: je 0x68253 */
    if (CC_E(fl)) goto L_68253;
    /* 68247: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 68249: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 6824E: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_68253: ;
    /* 68253: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 68259: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 6825C: mov ecx, dword ptr [eax + 0x3298] */
    ecx = U32((eax + 0x3298u), 0);
L_68262: ;
    /* 68262: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68263: mov eax, 5 */
    eax = 0x5u;
    /* 68268: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 6826D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 68272: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 68277: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 6827C: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 68280: mov dword ptr [0x55cf38], ebx */
    U32(0x0055CF38u, 0) = (uint32_t)(ebx);
    /* 68286: mov byte ptr [0x55cf40], bl */
    U8(0x0055CF40u, 0) = (uint8_t)(LO8(ebx));
    /* 6828C: mov byte ptr [0x55cf41], bl */
    U8(0x0055CF41u, 0) = (uint8_t)(LO8(ebx));
    /* 68292: mov byte ptr [edx + 0x18], 1 */
    U8((edx + 0x18u), 0) = (uint8_t)(0x1u);
    /* 68296: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68297: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68298: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68299: mov esp, ebp */
    esp = ebp;
    /* 6829B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6829C: ret 0x10 */
    goto Lret;
L_6829F: ;
    /* 6829F: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 682A9: jne 0x682bb */
    if (CC_NE(fl)) goto L_682BB;
    /* 682AB: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 682B0: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 682B5: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_682BB: ;
    /* 682BB: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 682C0: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 682C3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 682C6: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 682D0: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 682D6: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 682DE: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 682E4: mov byte ptr [0x55cf43], bl */
    U8(0x0055CF43u, 0) = (uint8_t)(LO8(ebx));
    /* 682EA: je 0x68301 */
    if (CC_E(fl)) goto L_68301;
    /* 682EC: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 682EF: je 0x68301 */
    if (CC_E(fl)) goto L_68301;
    /* 682F1: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 682F6: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 682FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 682FC: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_68301: ;
    /* 68301: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 68308: movss xmm0, dword ptr [0x56b4b4] */
    xm0.u[0] = U32(0x0056B4B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 68310: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 68316: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 68319: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 6831C: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 68322: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 6832A: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 68332: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 68338: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 6833F: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 68345: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 6834C: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 68354: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 6835C: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 68362: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 68365: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 6836C: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 68372: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 68375: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68376: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 6837B: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 68382: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 68387: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 6838C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6838D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 6838F: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 68394: mov edx, 3 */
    edx = 0x3u;
    /* 68399: mov dword ptr [0x4d4608], 0x1c */
    U32(0x004D4608u, 0) = (uint32_t)(0x1Cu);
    /* 683A3: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 683A8: cmp byte ptr [0x55cf43], bl */
    (void)lf_sub(&fl, U8(0x0055CF43u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 683AE: mov byte ptr [0x55cf42], 1 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x1u);
    /* 683B5: je 0x683c3 */
    if (CC_E(fl)) goto L_683C3;
    /* 683B7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 683B9: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 683BE: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_683C3: ;
    /* 683C3: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 683C9: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 683CC: mov ecx, dword ptr [eax + 0x329c] */
    ecx = U32((eax + 0x329Cu), 0);
    /* 683D2: jmp 0x68262 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_68262; }
L_683D7: ;
    /* 683D7: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 683E1: jne 0x683f3 */
    if (CC_NE(fl)) goto L_683F3;
    /* 683E3: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 683E8: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 683ED: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_683F3: ;
    /* 683F3: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 683F8: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 683FB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 683FE: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 68408: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 6840E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 68416: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 6841C: mov byte ptr [0x55cf43], bl */
    U8(0x0055CF43u, 0) = (uint8_t)(LO8(ebx));
    /* 68422: je 0x68439 */
    if (CC_E(fl)) goto L_68439;
    /* 68424: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 68427: je 0x68439 */
    if (CC_E(fl)) goto L_68439;
    /* 68429: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 6842E: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 68433: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68434: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_68439: ;
    /* 68439: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 68440: movss xmm0, dword ptr [0x56b4b4] */
    xm0.u[0] = U32(0x0056B4B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 68448: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 6844E: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 68451: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 68454: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 6845A: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 68462: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6846A: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 68470: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 68477: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 6847D: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 68484: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 6848C: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 68494: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 6849A: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6849D: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 684A4: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 684AA: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 684AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 684AE: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 684B3: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 684BA: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 684BF: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 684C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 684C5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 684C7: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 684CC: mov edx, 3 */
    edx = 0x3u;
    /* 684D1: mov dword ptr [0x4d4608], 0x1d */
    U32(0x004D4608u, 0) = (uint32_t)(0x1Du);
    /* 684DB: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 684E0: cmp byte ptr [0x55cf43], bl */
    (void)lf_sub(&fl, U8(0x0055CF43u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 684E6: mov byte ptr [0x55cf42], 1 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x1u);
    /* 684ED: je 0x684fb */
    if (CC_E(fl)) goto L_684FB;
    /* 684EF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 684F1: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 684F6: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_684FB: ;
    /* 684FB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 68501: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 68504: mov ecx, dword ptr [eax + 0x32a0] */
    ecx = U32((eax + 0x32A0u), 0);
    /* 6850A: jmp 0x68262 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_68262; }
L_6850F: ;
    /* 6850F: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 68519: jne 0x6852b */
    if (CC_NE(fl)) goto L_6852B;
    /* 6851B: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 68520: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 68525: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_6852B: ;
    /* 6852B: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 68530: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 68533: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 68536: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 68540: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 68546: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 6854E: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 68554: mov byte ptr [0x55cf43], bl */
    U8(0x0055CF43u, 0) = (uint8_t)(LO8(ebx));
    /* 6855A: je 0x68571 */
    if (CC_E(fl)) goto L_68571;
    /* 6855C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6855F: je 0x68571 */
    if (CC_E(fl)) goto L_68571;
    /* 68561: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 68566: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 6856B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6856C: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_68571: ;
    /* 68571: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 68578: movss xmm0, dword ptr [0x56b4b4] */
    xm0.u[0] = U32(0x0056B4B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 68580: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 68586: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 68589: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 6858C: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 68592: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 6859A: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 685A2: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 685A8: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 685AF: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 685B5: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 685BC: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 685C4: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 685CC: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 685D2: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 685D5: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 685DC: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 685E2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 685E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 685E6: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 685EB: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 685F2: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 685F7: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 685FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 685FD: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 685FF: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 68604: mov edx, 3 */
    edx = 0x3u;
    /* 68609: mov dword ptr [0x4d4608], 0x1e */
    U32(0x004D4608u, 0) = (uint32_t)(0x1Eu);
    /* 68613: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 68618: cmp byte ptr [0x55cf43], bl */
    (void)lf_sub(&fl, U8(0x0055CF43u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6861E: mov byte ptr [0x55cf42], 1 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x1u);
    /* 68625: je 0x68633 */
    if (CC_E(fl)) goto L_68633;
    /* 68627: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 68629: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 6862E: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_68633: ;
    /* 68633: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 68639: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 6863C: mov ecx, dword ptr [eax + 0x32a4] */
    ecx = U32((eax + 0x32A4u), 0);
    /* 68642: jmp 0x68262 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_68262; }
L_68647: ;
    /* 68647: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 68651: jne 0x68663 */
    if (CC_NE(fl)) goto L_68663;
    /* 68653: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 68658: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 6865D: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_68663: ;
    /* 68663: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 68668: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 6866B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 6866E: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 68678: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 6867E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 68686: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 6868C: mov byte ptr [0x55cf43], bl */
    U8(0x0055CF43u, 0) = (uint8_t)(LO8(ebx));
    /* 68692: je 0x686a9 */
    if (CC_E(fl)) goto L_686A9;
    /* 68694: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 68697: je 0x686a9 */
    if (CC_E(fl)) goto L_686A9;
    /* 68699: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 6869E: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 686A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 686A4: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_686A9: ;
    /* 686A9: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 686B0: movss xmm0, dword ptr [0x56b4b4] */
    xm0.u[0] = U32(0x0056B4B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 686B8: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 686BE: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 686C1: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 686C4: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 686CA: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 686D2: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 686DA: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 686E0: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 686E7: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 686ED: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 686F4: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 686FC: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 68704: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 6870A: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6870D: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 68714: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 6871A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6871D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6871E: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 68723: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 6872A: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 6872F: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 68734: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68735: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 68737: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 6873C: mov edx, 3 */
    edx = 0x3u;
    /* 68741: mov dword ptr [0x4d4608], 0x1f */
    U32(0x004D4608u, 0) = (uint32_t)(0x1Fu);
    /* 6874B: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 68750: cmp byte ptr [0x55cf43], bl */
    (void)lf_sub(&fl, U8(0x0055CF43u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 68756: mov byte ptr [0x55cf42], 1 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x1u);
    /* 6875D: je 0x6876b */
    if (CC_E(fl)) goto L_6876B;
    /* 6875F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 68761: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 68766: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_6876B: ;
    /* 6876B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 68771: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 68774: mov ecx, dword ptr [eax + 0x32a8] */
    ecx = U32((eax + 0x32A8u), 0);
    /* 6877A: jmp 0x68262 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_68262; }
L_6877F: ;
    /* 6877F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 68781: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 68783: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 68788: mov eax, edi */
    eax = edi;
    /* 6878A: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 6878F: mov byte ptr [esi + 0x18], 1 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x1u);
    /* 68793: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68794: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 68795: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 68796: mov esp, ebp */
    esp = ebp;
    /* 68798: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 68799: ret 0x10 */
    goto Lret;
L_6879C: ;
    /* 6879C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6879E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 687A0: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 687A5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 687A7: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 687AC: mov byte ptr [esi + 0x18], 1 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x1u);
    /* 687B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 687B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 687B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 687B3: mov esp, ebp */
    esp = ebp;
    /* 687B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 687B6: ret 0x10 */
    goto Lret;
L_687B9: ;
    /* 687B9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 687BB: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 687BD: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 687C2: mov eax, 1 */
    eax = 0x1u;
    /* 687C7: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 687CC: mov byte ptr [esi + 0x18], 1 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x1u);
    /* 687D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 687D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 687D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 687D3: mov esp, ebp */
    esp = ebp;
    /* 687D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 687D6: ret 0x10 */
    goto Lret;
L_687D9: ;
    /* 687D9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 687DB: mov dword ptr [0x55a6f0], ebx */
    U32(0x0055A6F0u, 0) = (uint32_t)(ebx);
L_687E1: ;
    /* 687E1: mov eax, 0x55a6e8 */
    eax = 0x55A6E8u;
    /* 687E6: call 0x7bc60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007BC60)(eax);
    /* 687EB: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
L_687EE: ;
    /* 687EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 687EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 687F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 687F1: mov esp, ebp */
    esp = ebp;
    /* 687F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 687F4: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
