/* 0x000A6420 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A5BF0(void);
extern void fn_000A6170(void);
extern void fn_001BAB40(void);
extern void fn_001BDF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A6420(uint32_t eax)
{
    XB_COV(2343);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_A6420: ;
    /* A6420: mov ecx, dword ptr [0x57c0b8] */
    ecx = U32(0x0057C0B8u, 0);
    /* A6426: sub esp, 0x108 */
    esp = lf_sub(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* A642C: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* A642F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6430: je 0xa6456 */
    if (CC_E(fl)) goto L_A6456;
    /* A6432: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6433: je 0xa6445 */
    if (CC_E(fl)) goto L_A6445;
    /* A6435: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6436: jne 0xa649a */
    if (CC_NE(fl)) goto L_A649A;
    /* A6438: call 0xa6170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A6170)(eax);
    /* A643D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A643E: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* A6444: ret  */
    goto Lret;
L_A6445: ;
    /* A6445: mov byte ptr [eax + 0x11], 9 */
    U8((eax + 0x11u), 0) = (uint8_t)(0x9u);
    /* A6449: call 0xa5bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A5BF0)();
    /* A644E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A644F: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* A6455: ret  */
    goto Lret;
L_A6456: ;
    /* A6456: mov byte ptr [eax + 0x11], 8 */
    U8((eax + 0x11u), 0) = (uint8_t)(0x8u);
    /* A645A: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* A645E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A645F: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A6464: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* A6468: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6469: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* A646E: call 0x1bab40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BAB40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6473: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* A6478: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A647A: jne 0xa649a */
    if (CC_NE(fl)) goto L_A649A;
    /* A647C: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* A6480: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6481: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* A6485: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6486: mov eax, 0x383480 */
    eax = 0x383480u;
    /* A648B: mov ecx, 0x57c370 */
    ecx = 0x57C370u;
    /* A6490: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* A6495: call 0x1bdf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001BDF90)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_A649A: ;
    /* A649A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A649B: add esp, 0x108 */
    esp = lf_add(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* A64A1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
