/* 0x00346C08 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00346731(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00346C08(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8331);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_346C08: ;
    /* 346C08: mov al, byte ptr [ecx + 0x8c8] */
    SET_LO8(eax, U8((ecx + 0x8C8u), 0));
    /* 346C0E: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 346C10: je 0x346c77 */
    if (CC_E(fl)) goto L_346C77;
    /* 346C12: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 346C14: je 0x346c60 */
    if (CC_E(fl)) goto L_346C60;
    /* 346C16: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 346C18: je 0x346c46 */
    if (CC_E(fl)) goto L_346C46;
    /* 346C1A: cmp al, 0xb */
    (void)lf_sub(&fl, LO8(eax), 0xBu, 0xFFu, 0x80u);
    /* 346C1C: je 0x346c33 */
    if (CC_E(fl)) goto L_346C33;
    /* 346C1E: cmp al, 0x17 */
    (void)lf_sub(&fl, LO8(eax), 0x17u, 0xFFu, 0x80u);
    /* 346C20: jbe 0x346c8a */
    if (CC_BE(fl)) goto L_346C8A;
    /* 346C22: cmp al, 0x19 */
    (void)lf_sub(&fl, LO8(eax), 0x19u, 0xFFu, 0x80u);
    /* 346C24: ja 0x346c8a */
    if (CC_A(fl)) goto L_346C8A;
    /* 346C26: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346C28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346C29: mov dword ptr [ecx + 0x8f0], eax */
    U32((ecx + 0x8F0u), 0) = (uint32_t)(eax);
    /* 346C2F: push 0x1a */
    esp -= 4;
    P_U32(esp, 0) = 0x1Au;
    /* 346C31: jmp 0x346c85 */
    goto L_346C85;
L_346C33: ;
    /* 346C33: dec dword ptr [ecx + 0xa7c] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0xA7Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ecx + 0xA7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 346C39: or byte ptr [ecx + 0xa7b], 0x20 */
    U8((ecx + 0xA7Bu), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0xA7Bu), 0) | 0x20u, 0xFFu, 0x80u));
    /* 346C40: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 346C42: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 346C44: jmp 0x346c85 */
    goto L_346C85;
L_346C46: ;
    /* 346C46: and byte ptr [ecx + 0x8cc], 0xef */
    U8((ecx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x8CCu), 0) & 0xEFu, 0xFFu, 0x80u));
    /* 346C4D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346C4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346C50: mov dword ptr [ecx + 0x8f0], eax */
    U32((ecx + 0x8F0u), 0) = (uint32_t)(eax);
    /* 346C56: mov dword ptr [ecx + 0x930], eax */
    U32((ecx + 0x930u), 0) = (uint32_t)(eax);
    /* 346C5C: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 346C5E: jmp 0x346c85 */
    goto L_346C85;
L_346C60: ;
    /* 346C60: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346C62: mov al, byte ptr [ecx + 0x8cc] */
    SET_LO8(eax, U8((ecx + 0x8CCu), 0));
    /* 346C68: shr al, 6 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u));
    /* 346C6B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 346C6D: and eax, 0xffffff01 */
    eax = lf_logic(&fl, eax & 0xFFFFFF01u, 0xFFFFFFFFu, 0x80000000u);
    /* 346C72: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 346C75: jmp 0x346c84 */
    goto L_346C84;
L_346C77: ;
    /* 346C77: or dword ptr [ecx + 0xa78], 0x80000800 */
    U32((ecx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xA78u), 0) | 0x80000800u, 0xFFFFFFFFu, 0x80000000u));
    /* 346C81: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346C83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_346C84: ;
    /* 346C84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_346C85: ;
    /* 346C85: call 0x346731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00346731)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_346C8A: ;
    /* 346C8A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
