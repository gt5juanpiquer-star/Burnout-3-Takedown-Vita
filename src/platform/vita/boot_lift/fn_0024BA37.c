/* 0x0024BA37 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024682B(void);
extern void fn_0024A45E(void);
extern void fn_0024B563(void);
extern void fn_0024C778(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024BA37(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6566);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24BA37: ;
    /* 24BA37: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA38: mov ebp, esp */
    ebp = esp;
    /* 24BA3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA3E: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 24BA41: test byte ptr [esi + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 24BA45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA46: jne 0x24bad7 */
    if (CC_NE(fl)) goto L_24BAD7;
    /* 24BA4C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 24BA4F: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BA52: je 0x24ba6b */
    if (CC_E(fl)) goto L_24BA6B;
    /* 24BA54: mov ecx, eax */
    ecx = eax;
    /* 24BA56: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BA59: mov ecx, dword ptr [ecx*4 + 0x76bbe0] */
    ecx = U32((ecx * 4 + 0x76BBE0u), 0);
    /* 24BA60: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BA63: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24BA66: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 24BA69: jmp 0x24ba70 */
    goto L_24BA70;
L_24BA6B: ;
    /* 24BA6B: mov eax, 0x3c6afc */
    eax = 0x3C6AFCu;
L_24BA70: ;
    /* 24BA70: test byte ptr [eax + 4], 0x80 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 24BA74: je 0x24bad7 */
    if (CC_E(fl)) goto L_24BAD7;
    /* 24BA76: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA79: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 24BA7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BA7D: call 0x24b563 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B563)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24BA82: mov ebx, eax */
    ebx = eax;
    /* 24BA84: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BA87: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BA88: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BA89: jne 0x24ba9c */
    if (CC_NE(fl)) goto L_24BA9C;
    /* 24BA8B: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24BA90: mov dword ptr [eax], 0x2a */
    U32((eax), 0) = (uint32_t)(0x2Au);
L_24BA96: ;
    /* 24BA96: or ax, 0xffff */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 24BA9A: jmp 0x24baf7 */
    goto L_24BAF7;
L_24BA9C: ;
    /* 24BA9C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24BA9E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BAA0: jle 0x24bad1 */
    if (CC_LE(fl)) goto L_24BAD1;
L_24BAA2: ;
    /* 24BAA2: dec dword ptr [esi + 4] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x4u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24BAA5: js 0x24bab9 */
    if (CC_S(fl)) goto L_24BAB9;
    /* 24BAA7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24BAA9: mov cl, byte ptr [ebp + edi - 8] */
    SET_LO8(ecx, U8((ebp + edi + 0xFFFFFFF8u), 0));
    /* 24BAAD: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 24BAAF: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24BAB1: movzx eax, byte ptr [ecx] */
    eax = U8((ecx), 0);
    /* 24BAB4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BAB5: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 24BAB7: jmp 0x24bac7 */
    goto L_24BAC7;
L_24BAB9: ;
    /* 24BAB9: movsx eax, byte ptr [ebp + edi - 8] */
    eax = SX8(U8((ebp + edi + 0xFFFFFFF8u), 0));
    /* 24BABE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BABF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BAC0: call 0x24682b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0024682B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24BAC5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BAC6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24BAC7: ;
    /* 24BAC7: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BACA: je 0x24ba96 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24BA96; }
    /* 24BACC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BACD: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BACF: jl 0x24baa2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24BAA2; }
L_24BAD1: ;
    /* 24BAD1: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 24BAD5: jmp 0x24baf7 */
    goto L_24BAF7;
L_24BAD7: ;
    /* 24BAD7: add dword ptr [esi + 4], -2 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x4u), 0), 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 24BADB: js 0x24baea */
    if (CC_S(fl)) goto L_24BAEA;
    /* 24BADD: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24BADF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24BAE2: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 24BAE5: add dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 24BAE8: jmp 0x24baf7 */
    goto L_24BAF7;
L_24BAEA: ;
    /* 24BAEA: movzx eax, word ptr [ebp + 8] */
    eax = U16((ebp + 0x8u), 0);
    /* 24BAEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BAEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BAF0: call 0x24c778 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0024C778)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 24BAF5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24BAF6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24BAF7: ;
    /* 24BAF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24BAF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24BAF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24BAFA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24BAFB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
