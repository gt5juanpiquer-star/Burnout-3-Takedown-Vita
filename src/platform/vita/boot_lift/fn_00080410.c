/* 0x00080410 — elevado automáticamente de 164 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018810(void);
extern void fn_00080560(void);
extern void fn_000CE1C0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00080410(uint32_t eax)
{
    XB_COV(2036);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_80410: ;
    /* 80410: cmp dword ptr [eax + 8], 0xe */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 80414: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80415: jne 0x804b2 */
    if (CC_NE(fl)) goto L_804B2;
    /* 8041B: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 80422: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 80427: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80429: je 0x80435 */
    if (CC_E(fl)) goto L_80435;
    /* 8042B: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 80430: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_80435: ;
    /* 80435: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8043A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 8043D: mov edx, dword ptr [ecx + 0x2304] */
    edx = U32((ecx + 0x2304u), 0);
    /* 80443: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80445: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80447: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80448: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8044A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 8044C: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 80451: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 80456: call 0x80560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00080560)();
    /* 8045B: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 80460: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 80465: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80467: jne 0x804a4 */
    if (CC_NE(fl)) goto L_804A4;
    /* 80469: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8046E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80470: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 80477: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80479: je 0x80484 */
    if (CC_E(fl)) goto L_80484;
    /* 8047B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 80480: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80482: jmp 0x8048b */
    goto L_8048B;
L_80484: ;
    /* 80484: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 80489: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8048B: ;
    /* 8048B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 80490: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 80495: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8049A: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8049F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_804A4: ;
    /* 804A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 804A6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 804A8: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 804AD: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_804B2: ;
    /* 804B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 804B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
