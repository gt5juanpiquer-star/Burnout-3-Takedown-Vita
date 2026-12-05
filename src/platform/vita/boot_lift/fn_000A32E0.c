/* 0x000A32E0 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009FF40(void);
extern void fn_000CE1C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A32E0(uint32_t eax)
{
    XB_COV(2313);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_A32E0: ;
    /* A32E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A32E1: mov esi, eax */
    esi = eax;
    /* A32E3: mov al, byte ptr [esi + 0x13ac] */
    SET_LO8(eax, U8((esi + 0x13ACu), 0));
    /* A32E9: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* A32EB: jne 0xa3302 */
    if (CC_NE(fl)) goto L_A3302;
    /* A32ED: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A32EF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A32F1: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A32F6: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A32FB: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* A3300: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A3301: ret  */
    goto Lret;
L_A3302: ;
    /* A3302: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* A3304: jne 0xa331b */
    if (CC_NE(fl)) goto L_A331B;
    /* A3306: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A3308: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A330A: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A330F: mov byte ptr [esi + 0x13ac], 3 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x3u);
    /* A3316: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_A331B: ;
    /* A331B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A331C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
