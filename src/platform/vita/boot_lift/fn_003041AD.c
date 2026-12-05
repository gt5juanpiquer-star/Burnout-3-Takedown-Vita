/* 0x003041AD — elevado automáticamente de 1032 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003041AD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7495);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 40;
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
L_3041AD: ;
    /* 3041AD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041AE: mov ebp, esp */
    ebp = esp;
    /* 3041B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041B1: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3041B4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3041B6: jne 0x3041c0 */
    if (CC_NE(fl)) goto L_3041C0;
    /* 3041B8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3041BA: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3041BB: jmp 0x3045b0 */
    goto L_3045B0;
L_3041C0: ;
    /* 3041C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041C1: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3041C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041C5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3041C7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3041C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041C9: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041CB: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3041D2: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3041D7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3041D9: je 0x3041e3 */
    if (CC_E(fl)) goto L_3041E3;
L_3041DB: ;
    /* 3041DB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3041DD: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3041DE: jmp 0x3045af */
    goto L_3045AF;
L_3041E3: ;
    /* 3041E3: and dword ptr [esi + 0xdc], 0 */
    U32((esi + 0xDCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xDCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3041EA: and dword ptr [esi + 0xe0], 0 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xE0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3041F1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3041F4: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 3041F6: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 3041F8: and cl, 0x80 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x80u, 0xFFu, 0x80u));
    /* 3041FB: sub cl, 0x80 */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), 0x80u, 0xFFu, 0x80u));
    /* 3041FE: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 304200: mov byte ptr [esi + 0xe8], 0 */
    U8((esi + 0xE8u), 0) = (uint8_t)(0x0u);
    /* 304207: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 304209: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30420A: mov dword ptr [esi + 0xe4], ecx */
    U32((esi + 0xE4u), 0) = (uint32_t)(ecx);
    /* 304210: je 0x30425c */
    if (CC_E(fl)) goto L_30425C;
    /* 304212: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 304214: je 0x304221 */
    if (CC_E(fl)) goto L_304221;
    /* 304216: mov dword ptr [esi + 0xdc], ebx */
    U32((esi + 0xDCu), 0) = (uint32_t)(ebx);
    /* 30421C: jmp 0x3045ad */
    goto L_3045AD;
L_304221: ;
    /* 304221: test al, 0x60 */
    (void)lf_logic(&fl, LO8(eax) & 0x60u, 0xFFu, 0x80u);
    /* 304223: je 0x30422c */
    if (CC_E(fl)) goto L_30422C;
L_304225: ;
    /* 304225: mov eax, ebx */
    eax = ebx;
    /* 304227: jmp 0x3045af */
    goto L_3045AF;
L_30422C: ;
    /* 30422C: and al, 0xf */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFu, 0xFFu, 0x80u));
    /* 30422E: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 304230: mov byte ptr [esi + 0xe8], al */
    U8((esi + 0xE8u), 0) = (uint8_t)(LO8(eax));
    /* 304236: jne 0x304225 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304225; }
    /* 304238: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 30423A: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30423B: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 30423E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30423F: mov dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(eax);
    /* 304245: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 304247: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304248: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30424A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30424B: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304251: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304252: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 304257: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30425A: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
L_30425C: ;
    /* 30425C: mov edx, dword ptr [esi + 0xe0] */
    edx = U32((esi + 0xE0u), 0);
    /* 304262: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 304264: shr cl, 5 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u));
    /* 304267: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 30426A: mov dword ptr [esi + 0xec], edx */
    U32((esi + 0xECu), 0) = (uint32_t)(edx);
    /* 304270: mov byte ptr [esi + 0xe9], cl */
    U8((esi + 0xE9u), 0) = (uint8_t)(LO8(ecx));
    /* 304276: je 0x30427d */
    if (CC_E(fl)) goto L_30427D;
    /* 304278: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 30427B: jne 0x304225 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304225; }
L_30427D: ;
    /* 30427D: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 30427F: shr cl, 3 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u));
    /* 304282: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 304285: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 304288: mov byte ptr [esi + 0xf0], cl */
    U8((esi + 0xF0u), 0) = (uint8_t)(LO8(ecx));
    /* 30428E: je 0x304225 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_304225; }
    /* 304290: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 304292: shr cl, 1 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 304294: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 304297: mov byte ptr [esi + 0xf1], cl */
    U8((esi + 0xF1u), 0) = (uint8_t)(LO8(ecx));
    /* 30429D: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30429F: mov dword ptr [esi + 0xf4], eax */
    U32((esi + 0xF4u), 0) = (uint32_t)(eax);
    /* 3042A5: lea eax, [edx + 1] */
    eax = (edx + 0x1u);
    /* 3042A8: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 3042AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3042AC: mov dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(eax);
    /* 3042B2: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3042B4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3042B5: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3042B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3042B8: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3042BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3042BF: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3042C4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3042C7: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 3042C9: cmp al, 0x5d */
    (void)lf_sub(&fl, LO8(eax), 0x5Du, 0xFFu, 0x80u);
    /* 3042CB: mov byte ptr [esi + 0xf8], 4 */
    U8((esi + 0xF8u), 0) = (uint8_t)(0x4u);
    /* 3042D2: mov byte ptr [esi + 0xf9], 3 */
    U8((esi + 0xF9u), 0) = (uint8_t)(0x3u);
    /* 3042D9: je 0x304320 */
    if (CC_E(fl)) goto L_304320;
    /* 3042DB: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 3042DD: and cl, 0xc0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xC0u, 0xFFu, 0x80u));
    /* 3042E0: cmp cl, 0x40 */
    (void)lf_sub(&fl, LO8(ecx), 0x40u, 0xFFu, 0x80u);
    /* 3042E3: jne 0x304225 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304225; }
    /* 3042E9: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 3042EB: and cl, 0x30 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x30u, 0xFFu, 0x80u));
    /* 3042EE: cmp cl, 0x10 */
    (void)lf_sub(&fl, LO8(ecx), 0x10u, 0xFFu, 0x80u);
    /* 3042F1: jne 0x304225 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304225; }
    /* 3042F7: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 3042F9: shr cl, 2 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u));
    /* 3042FC: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 3042FF: mov byte ptr [esi + 0xf9], cl */
    U8((esi + 0xF9u), 0) = (uint8_t)(LO8(ecx));
    /* 304305: je 0x304225 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_304225; }
    /* 30430B: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 30430E: jae 0x304316 */
    if (CC_AE(fl)) goto L_304316;
    /* 304310: mov byte ptr [esi + 0xf8], cl */
    U8((esi + 0xF8u), 0) = (uint8_t)(LO8(ecx));
L_304316: ;
    /* 304316: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 304318: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 30431A: jne 0x304225 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304225; }
L_304320: ;
    /* 304320: movzx ecx, byte ptr [esi + 0xe9] */
    ecx = U8((esi + 0xE9u), 0);
    /* 304327: inc dword ptr [esi + 0xe0] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xE0u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30432D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30432E: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 304334: mov dword ptr [esi + 0xfc], eax */
    U32((esi + 0xFCu), 0) = (uint32_t)(eax);
    /* 30433A: je 0x30438d */
    if (CC_E(fl)) goto L_30438D;
    /* 30433C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30433D: je 0x304367 */
    if (CC_E(fl)) goto L_304367;
    /* 30433F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304340: jne 0x3043b5 */
    if (CC_NE(fl)) goto L_3043B5;
    /* 304342: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 304345: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304346: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 304348: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 30434A: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30434C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30434D: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304353: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304354: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 304359: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30435C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30435E: add dword ptr [esi + 0xe0], 4 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 304365: jmp 0x3043af */
    goto L_3043AF;
L_304367: ;
    /* 304367: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 30436A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30436B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 30436D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 30436F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304371: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304372: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304378: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304379: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30437E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304381: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 304384: add dword ptr [esi + 0xe0], 2 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 30438B: jmp 0x3043af */
    goto L_3043AF;
L_30438D: ;
    /* 30438D: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 304390: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304391: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 304393: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304394: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304396: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304397: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30439D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30439E: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3043A3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3043A6: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 3043A9: inc dword ptr [esi + 0xe0] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xE0u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3043AF: ;
    /* 3043AF: mov dword ptr [esi + 0x100], eax */
    U32((esi + 0x100u), 0) = (uint32_t)(eax);
L_3043B5: ;
    /* 3043B5: movzx ecx, byte ptr [esi + 0xf1] */
    ecx = U8((esi + 0xF1u), 0);
    /* 3043BC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3043BD: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 3043C3: mov dword ptr [esi + 0x104], eax */
    U32((esi + 0x104u), 0) = (uint32_t)(eax);
    /* 3043C9: je 0x30441c */
    if (CC_E(fl)) goto L_30441C;
    /* 3043CB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3043CC: je 0x3043f6 */
    if (CC_E(fl)) goto L_3043F6;
    /* 3043CE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3043CF: jne 0x304444 */
    if (CC_NE(fl)) goto L_304444;
    /* 3043D1: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 3043D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3043D5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3043D7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3043D9: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3043DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3043DC: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3043E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3043E3: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3043E8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3043EB: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3043ED: add dword ptr [esi + 0xe0], 4 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3043F4: jmp 0x30443e */
    goto L_30443E;
L_3043F6: ;
    /* 3043F6: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 3043F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3043FA: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3043FC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3043FE: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304400: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304401: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304407: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304408: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30440D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304410: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 304413: add dword ptr [esi + 0xe0], 2 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 30441A: jmp 0x30443e */
    goto L_30443E;
L_30441C: ;
    /* 30441C: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 30441F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304420: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 304422: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304423: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304425: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304426: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30442C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30442D: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 304432: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304435: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 304438: inc dword ptr [esi + 0xe0] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xE0u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_30443E: ;
    /* 30443E: mov dword ptr [esi + 0x108], eax */
    U32((esi + 0x108u), 0) = (uint32_t)(eax);
L_304444: ;
    /* 304444: movzx ecx, byte ptr [esi + 0xf0] */
    ecx = U8((esi + 0xF0u), 0);
    /* 30444B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30444C: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 304452: mov dword ptr [esi + 0x10c], eax */
    U32((esi + 0x10Cu), 0) = (uint32_t)(eax);
    /* 304458: je 0x3044ab */
    if (CC_E(fl)) goto L_3044AB;
    /* 30445A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30445B: je 0x304485 */
    if (CC_E(fl)) goto L_304485;
    /* 30445D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30445E: jne 0x3044d3 */
    if (CC_NE(fl)) goto L_3044D3;
    /* 304460: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 304463: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304464: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 304466: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 304468: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30446A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30446B: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304471: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304472: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 304477: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30447A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30447C: add dword ptr [esi + 0xe0], 4 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 304483: jmp 0x3044cd */
    goto L_3044CD;
L_304485: ;
    /* 304485: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 304488: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304489: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 30448B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 30448D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30448F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304490: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304496: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304497: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30449C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30449F: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 3044A2: add dword ptr [esi + 0xe0], 2 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 3044A9: jmp 0x3044cd */
    goto L_3044CD;
L_3044AB: ;
    /* 3044AB: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 3044AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044AF: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3044B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044B2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3044B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044B5: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044BC: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3044C1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3044C4: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 3044C7: inc dword ptr [esi + 0xe0] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xE0u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0xE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3044CD: ;
    /* 3044CD: mov dword ptr [esi + 0x110], eax */
    U32((esi + 0x110u), 0) = (uint32_t)(eax);
L_3044D3: ;
    /* 3044D3: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3044D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044D7: mov eax, dword ptr [esi + 0xe0] */
    eax = U32((esi + 0xE0u), 0);
    /* 3044DD: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3044DF: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3044E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044E2: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3044E9: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3044EE: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3044F1: jne 0x3041db */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3041DB; }
    /* 3044F7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3044FA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3044FC: add dword ptr [esi + 0xe0], 4 */
    U32((esi + 0xE0u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xE0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 304503: mov dword ptr [esi + 0x114], ecx */
    U32((esi + 0x114u), 0) = (uint32_t)(ecx);
    /* 304509: mov ax, word ptr [eax + 4] */
    SET_LO16(eax, U16((eax + 0x4u), 0));
    /* 30450D: mov ecx, dword ptr [esi + 0xe0] */
    ecx = U32((esi + 0xE0u), 0);
    /* 304513: and dword ptr [esi + 0x11c], 0 */
    U32((esi + 0x11Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x11Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30451A: cmp dword ptr [esi + 0xf4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 304521: mov word ptr [esi + 0x118], ax */
    U16((esi + 0x118u), 0) = (uint16_t)(LO16(eax));
    /* 304528: lea eax, [ecx + 2] */
    eax = (ecx + 0x2u);
    /* 30452B: mov dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(eax);
    /* 304531: mov byte ptr [esi + 0x11a], 0 */
    U8((esi + 0x11Au), 0) = (uint8_t)(0x0u);
    /* 304538: mov byte ptr [esi + 0x11b], 0 */
    U8((esi + 0x11Bu), 0) = (uint8_t)(0x0u);
    /* 30453F: mov dword ptr [esi + 0x120], ebx */
    U32((esi + 0x120u), 0) = (uint32_t)(ebx);
    /* 304545: je 0x3045ad */
    if (CC_E(fl)) goto L_3045AD;
    /* 304547: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 30454A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30454B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 30454D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30454E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304550: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304551: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304557: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304558: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30455D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30455F: jne 0x3041db */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3041DB; }
    /* 304565: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304568: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 30456A: mov ecx, dword ptr [esi + 0xe0] */
    ecx = U32((esi + 0xE0u), 0);
    /* 304570: mov byte ptr [ebp + 8], al */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 304573: shr al, 6 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u));
    /* 304576: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 304578: mov dword ptr [esi + 0x11c], ecx */
    U32((esi + 0x11Cu), 0) = (uint32_t)(ecx);
    /* 30457E: mov byte ptr [esi + 0x11a], al */
    U8((esi + 0x11Au), 0) = (uint8_t)(LO8(eax));
    /* 304584: je 0x30458e */
    if (CC_E(fl)) goto L_30458E;
    /* 304586: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 304588: jne 0x304225 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304225; }
L_30458E: ;
    /* 30458E: mov byte ptr [esi + 0x11b], al */
    U8((esi + 0x11Bu), 0) = (uint8_t)(LO8(eax));
    /* 304594: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304597: and eax, 0x3f */
    eax = lf_logic(&fl, eax & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30459A: mov dword ptr [esi + 0x120], eax */
    U32((esi + 0x120u), 0) = (uint32_t)(eax);
    /* 3045A0: je 0x304225 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_304225; }
    /* 3045A6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3045A7: mov dword ptr [esi + 0xe0], ecx */
    U32((esi + 0xE0u), 0) = (uint32_t)(ecx);
L_3045AD: ;
    /* 3045AD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3045AF: ;
    /* 3045AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3045B0: ;
    /* 3045B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3045B1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3045B2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
