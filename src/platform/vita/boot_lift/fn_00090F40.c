/* 0x00090F40 — elevado automáticamente de 600 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000911F0(void);
extern void fn_00091210(void);
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
extern void fn_001B2F30(void);
extern void fn_001B31C0(void);
extern void fn_00243E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00090F40(uint32_t eax)
{
    XB_COV(2187);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_90F40: ;
    /* 90F40: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90F41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90F42: mov esi, eax */
    esi = eax;
    /* 90F44: cmp byte ptr [esi + 0xdc], 1 */
    (void)lf_sub(&fl, U8((esi + 0xDCu), 0), 0x1u, 0xFFu, 0x80u);
    /* 90F4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90F4C: jne 0x91194 */
    if (CC_NE(fl)) goto L_91194;
    /* 90F52: cmp word ptr [esi + 0xb8], 0 */
    (void)lf_sub(&fl, U16((esi + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 90F5A: jne 0x91083 */
    if (CC_NE(fl)) goto L_91083;
    /* 90F60: mov ecx, dword ptr [esi + 0xbc] */
    ecx = U32((esi + 0xBCu), 0);
    /* 90F66: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 90F6B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 90F6D: add ecx, 0x8c */
    ecx = lf_add(&fl, ecx, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 90F73: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 90F78: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 90F7E: mov eax, dword ptr [esi + 0xd0] */
    eax = U32((esi + 0xD0u), 0);
    /* 90F84: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 90F87: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 90F89: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 90F8E: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 90F93: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* 90F96: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 90F99: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 90F9B: je 0x90fbb */
    if (CC_E(fl)) goto L_90FBB;
    /* 90F9D: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 90F9F: je 0x90fbb */
    if (CC_E(fl)) goto L_90FBB;
    /* 90FA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 90FA3: movzx ecx, al */
    ecx = LO8(eax);
    /* 90FA6: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 90FAF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 90FB1: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 90FB6: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_90FBB: ;
    /* 90FBB: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 90FC1: lea edx, [eax + 0x8c] */
    edx = (eax + 0x8Cu);
    /* 90FC7: mov eax, edx */
    eax = edx;
    /* 90FC9: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 90FCC: lea esp, [esp] */
    esp = (esp);
L_90FD0: ;
    /* 90FD0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 90FD2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 90FD3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 90FD5: jne 0x90fd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_90FD0; }
    /* 90FD7: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 90FD9: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 90FDC: jae 0x9100e */
    if (CC_AE(fl)) goto L_9100E;
    /* 90FDE: mov al, 3 */
    SET_LO8(eax, 0x3u);
    /* 90FE0: mov byte ptr [esi + 0xdc], al */
    U8((esi + 0xDCu), 0) = (uint8_t)(LO8(eax));
    /* 90FE6: mov byte ptr [esi + 0xdd], al */
    U8((esi + 0xDDu), 0) = (uint8_t)(LO8(eax));
    /* 90FEC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 90FEE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 90FF0: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 90FF5: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 90FFA: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 91000: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 91003: mov edi, dword ptr [eax + 0xf60] */
    edi = U32((eax + 0xF60u), 0);
    /* 91009: jmp 0x9113d */
    goto L_9113D;
L_9100E: ;
    /* 9100E: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 91010: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91011: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 91016: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91019: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9101B: je 0x91112 */
    if (CC_E(fl)) goto L_91112;
    /* 91021: mov edx, dword ptr [esi + 0xbc] */
    edx = U32((esi + 0xBCu), 0);
    /* 91027: add edx, 0x8c */
    edx = lf_add(&fl, edx, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 9102D: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 9102F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91030: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 91035: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91038: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9103A: je 0x91112 */
    if (CC_E(fl)) goto L_91112;
    /* 91040: mov ecx, dword ptr [esi + 0xbc] */
    ecx = U32((esi + 0xBCu), 0);
    /* 91046: lea edi, [ecx + 0x8c] */
    edi = (ecx + 0x8Cu);
    /* 9104C: mov eax, edi */
    eax = edi;
    /* 9104E: lea ebx, [eax + 1] */
    ebx = (eax + 0x1u);
L_91051: ;
    /* 91051: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 91053: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91054: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 91056: jne 0x91051 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_91051; }
    /* 91058: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9105A: cmp byte ptr [ecx + eax + 0x8b], 0x2e */
    (void)lf_sub(&fl, U8((ecx + eax + 0x8Bu), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 91062: je 0x9109d */
    if (CC_E(fl)) goto L_9109D;
    /* 91064: mov eax, edi */
    eax = edi;
    /* 91066: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 91069: lea esp, [esp] */
    esp = (esp);
L_91070: ;
    /* 91070: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 91072: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91073: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 91075: jne 0x91070 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_91070; }
    /* 91077: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 91079: cmp byte ptr [ecx + eax + 0x8b], 0x40 */
    (void)lf_sub(&fl, U8((ecx + eax + 0x8Bu), 0), 0x40u, 0xFFu, 0x80u);
    /* 91081: je 0x9109d */
    if (CC_E(fl)) goto L_9109D;
L_91083: ;
    /* 91083: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91085: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91087: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9108C: mov byte ptr [esi + 0xdc], 6 */
    U8((esi + 0xDCu), 0) = (uint8_t)(0x6u);
    /* 91093: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 91098: jmp 0x9117e */
    goto L_9117E;
L_9109D: ;
    /* 9109D: mov al, 3 */
    SET_LO8(eax, 0x3u);
    /* 9109F: mov byte ptr [esi + 0xdc], al */
    U8((esi + 0xDCu), 0) = (uint8_t)(LO8(eax));
    /* 910A5: mov byte ptr [esi + 0xdd], al */
    U8((esi + 0xDDu), 0) = (uint8_t)(LO8(eax));
    /* 910AB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 910AD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 910AF: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 910B4: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 910B9: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 910BE: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 910C4: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 910C7: mov ebx, dword ptr [eax + 0xf64] */
    ebx = U32((eax + 0xF64u), 0);
    /* 910CD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 910CF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 910D1: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 910D4: jg 0x910e0 */
    if (CC_G(fl)) goto L_910E0;
    /* 910D6: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 910DD: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_910E0: ;
    /* 910E0: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 910E6: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 910E9: jg 0x910f5 */
    if (CC_G(fl)) goto L_910F5;
    /* 910EB: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 910F2: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_910F5: ;
    /* 910F5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 910F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 910F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 910F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 910FA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 910FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 910FE: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 91103: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 91108: mov eax, esi */
    eax = esi;
    /* 9110A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9110B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9110C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9110D: jmp 0x911f0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_000911F0)(eax);
    esp -= 4;
    goto Lret;
L_91112: ;
    /* 91112: mov al, 3 */
    SET_LO8(eax, 0x3u);
    /* 91114: mov byte ptr [esi + 0xdc], al */
    U8((esi + 0xDCu), 0) = (uint8_t)(LO8(eax));
    /* 9111A: mov byte ptr [esi + 0xdd], al */
    U8((esi + 0xDDu), 0) = (uint8_t)(LO8(eax));
    /* 91120: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 91122: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91124: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 91129: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9112E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 91134: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 91137: mov edi, dword ptr [eax + 0xf64] */
    edi = U32((eax + 0xF64u), 0);
L_9113D: ;
    /* 9113D: mov ebx, dword ptr [0x3ec070] */
    ebx = U32(0x003EC070u, 0);
    /* 91143: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 91145: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 91147: cmp ebx, 0xa */
    (void)lf_sub(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9114A: jg 0x91156 */
    if (CC_G(fl)) goto L_91156;
    /* 9114C: mov edx, dword ptr [ebx*4 + 0x3ec020] */
    edx = U32((ebx * 4 + 0x3EC020u), 0);
    /* 91153: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_91156: ;
    /* 91156: mov ebx, dword ptr [0x3ec074] */
    ebx = U32(0x003EC074u, 0);
    /* 9115C: cmp ebx, 0xa */
    (void)lf_sub(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9115F: jg 0x9116b */
    if (CC_G(fl)) goto L_9116B;
    /* 91161: mov ecx, dword ptr [ebx*4 + 0x3ec020] */
    ecx = U32((ebx * 4 + 0x3EC020u), 0);
    /* 91168: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9116B: ;
    /* 9116B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9116D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9116E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9116F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91170: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 91175: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 91177: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 91179: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_9117E: ;
    /* 9117E: mov eax, esi */
    eax = esi;
    /* 91180: call 0x91210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00091210)(eax);
    /* 91185: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9118A: mov edi, 1 */
    edi = 0x1u;
    /* 9118F: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
L_91194: ;
    /* 91194: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 91195: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 91196: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 91197: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
