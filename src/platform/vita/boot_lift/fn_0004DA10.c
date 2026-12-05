/* 0x0004DA10 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `{FUN_0004D800 update, FUN_0004D830, FUN_0004E2F0}` and FUN_0004D800 calls || `FUN_0004D800` — the element's update slot in the shared method table */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0004C5A0(void);
extern void fn_0004D520(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0004DA10(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1607);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4DA10: ;
    /* 4DA10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DA11: mov ebp, esp */
    ebp = esp;
    /* 4DA13: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4DA16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DA17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DA18: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 4DA1B: mov esi, ecx */
    esi = ecx;
    /* 4DA1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DA1E: call 0x4c5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0004C5A0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 4DA23: mov al, byte ptr [esi + 0x56a] */
    SET_LO8(eax, U8((esi + 0x56Au), 0));
    /* 4DA29: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4DA2B: je 0x4da35 */
    if (CC_E(fl)) goto L_4DA35;
    /* 4DA2D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DA2E: mov eax, esi */
    eax = esi;
    /* 4DA30: call 0x4d520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0004D520)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_4DA35: ;
    /* 4DA35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4DA36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4DA37: mov esp, ebp */
    esp = ebp;
    /* 4DA39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4DA3A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
