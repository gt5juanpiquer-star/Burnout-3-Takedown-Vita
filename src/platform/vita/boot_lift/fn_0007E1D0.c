/* 0x0007E1D0 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CE1C0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_001B31C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007E1D0(uint32_t esi)
{
    XB_COV(2015);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_7E1D0: ;
    /* 7E1D0: cmp dword ptr [esi + 4], 0x11 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E1D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E1D5: jne 0x7e284 */
    if (CC_NE(fl)) goto L_7E284;
    /* 7E1DB: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 7E1E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7E1E3: cmp word ptr [ecx], ax */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 7E1E6: je 0x7e284 */
    if (CC_E(fl)) goto L_7E284;
    /* 7E1EC: lea esp, [esp] */
    esp = (esp);
L_7E1F0: ;
    /* 7E1F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7E1F1: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7E1F6: jne 0x7e1f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7E1F0; }
    /* 7E1F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7E1FA: je 0x7e284 */
    if (CC_E(fl)) goto L_7E284;
    /* 7E200: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 7E205: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 7E207: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E20A: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 7E20F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E212: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E214: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7E216: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7E21B: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7E220: mov dword ptr [esi + 4], 0xa */
    U32((esi + 0x4u), 0) = (uint32_t)(0xAu);
    /* 7E227: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7E22C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E22E: je 0x7e23a */
    if (CC_E(fl)) goto L_7E23A;
    /* 7E230: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E235: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E23A: ;
    /* 7E23A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7E23F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7E242: mov edx, dword ptr [ecx + 0x22f0] */
    edx = U32((ecx + 0x22F0u), 0);
    /* 7E248: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E24A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7E24C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E24D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7E24F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E251: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E256: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E25B: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E260: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E262: je 0x7e26e */
    if (CC_E(fl)) goto L_7E26E;
    /* 7E264: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E269: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E26E: ;
    /* 7E26E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E270: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7E275: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7E27A: mov edx, 3 */
    edx = 0x3u;
    /* 7E27F: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_7E284: ;
    /* 7E284: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E285: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
