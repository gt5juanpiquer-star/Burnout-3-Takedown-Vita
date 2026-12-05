/* 0x00027110 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0002F580(void);
extern void fn_000621C0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00027110(uint32_t ecx)
{
    XB_COV(1346);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_27110: ;
    /* 27110: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 27112: mov byte ptr [ecx + 0x51], al */
    U8((ecx + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* 27115: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27116: mov byte ptr [0x4d577e], al */
    U8(0x004D577Eu, 0) = (uint8_t)(LO8(eax));
    /* 2711B: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 27120: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 27122: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 27124: jne 0x27159 */
    if (CC_NE(fl)) goto L_27159;
    /* 27126: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 2712C: mov ecx, dword ptr [edx + 0x1bc] */
    ecx = U32((edx + 0x1BCu), 0);
    /* 27132: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 27134: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27135: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 27138: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 2713D: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 27142: push 0x94413ea3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EA3u;
    /* 27147: push 0x518c496c */
    esp -= 4;
    P_U32(esp, 0) = 0x518C496Cu;
    /* 2714C: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 27151: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 27153: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 27158: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_27159: ;
    /* 27159: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2715E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 27160: je 0x27175 */
    if (CC_E(fl)) goto L_27175;
    /* 27162: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 27167: jne 0x27175 */
    if (CC_NE(fl)) goto L_27175;
    /* 27169: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2716A: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 2716F: call 0x2f580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002F580)(esi);
    /* 27174: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_27175: ;
    /* 27175: mov byte ptr [0x753130], bl */
    U8(0x00753130u, 0) = (uint8_t)(LO8(ebx));
    /* 2717B: mov byte ptr [0x753131], bl */
    U8(0x00753131u, 0) = (uint8_t)(LO8(ebx));
    /* 27181: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27182: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
