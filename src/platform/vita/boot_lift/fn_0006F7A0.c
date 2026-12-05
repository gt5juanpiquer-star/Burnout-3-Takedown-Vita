/* 0x0006F7A0 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000B0700(void);
extern void fn_000B27C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F7A0(uint32_t eax, uint32_t ecx)
{
    XB_COV(1878);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_6F7A0: ;
    /* 6F7A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F7A1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F7A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F7A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F7A6: mov edi, ecx */
    edi = ecx;
    /* 6F7A8: je 0x6f811 */
    if (CC_E(fl)) goto L_6F811;
    /* 6F7AA: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F7AD: je 0x6f7f2 */
    if (CC_E(fl)) goto L_6F7F2;
    /* 6F7AF: movzx edx, word ptr [0x562c54] */
    edx = U16(0x00562C54u, 0);
    /* 6F7B6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F7B7: mov ecx, dword ptr [0x566124] */
    ecx = U32(0x00566124u, 0);
    /* 6F7BD: mov eax, dword ptr [0x566120] */
    eax = U32(0x00566120u, 0);
    /* 6F7C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F7C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F7C4: je 0x6f7dc */
    if (CC_E(fl)) goto L_6F7DC;
    /* 6F7C6: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 6F7C8: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F7CD: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F7D2: mov byte ptr [edi + 0x18], 6 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x6u);
    /* 6F7D6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F7D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F7D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F7DA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F7DB: ret  */
    goto Lret;
L_6F7DC: ;
    /* 6F7DC: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 6F7DE: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F7E3: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F7E8: mov byte ptr [edi + 0x18], 6 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x6u);
    /* 6F7EC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F7EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F7EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F7F0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F7F1: ret  */
    goto Lret;
L_6F7F2: ;
    /* 6F7F2: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F7F7: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F7FC: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F801: mov edi, 1 */
    edi = 0x1u;
    /* 6F806: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F80B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F80D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F80E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F80F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F810: ret  */
    goto Lret;
L_6F811: ;
    /* 6F811: mov esi, 0x566110 */
    esi = 0x566110u;
    /* 6F816: call 0xb27c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B27C0)(esi);
    /* 6F81B: mov byte ptr [edi + 0x18], 1 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x1u);
    /* 6F81F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F820: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F822: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F823: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F824: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
