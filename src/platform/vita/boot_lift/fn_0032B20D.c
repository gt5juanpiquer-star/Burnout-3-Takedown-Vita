/* 0x0032B20D — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329F6A(void);
extern void fn_0032A024(void);
extern void fn_0032A224(void);
extern void fn_0032A5BF(void);
extern void fn_0032D083(void);
extern void fn_0032D0E3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B20D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7819);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32B20D: ;
    /* 32B20D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B20E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B20F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B210: mov esi, ecx */
    esi = ecx;
    /* 32B212: push dword ptr [esi + 0x844] */
    { uint32_t lf_v = U32((esi + 0x844u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B218: lea edi, [esi + 0x24] */
    edi = (esi + 0x24u);
    /* 32B21B: call 0x329f6a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329F6A)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B220: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B222: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B225: movzx eax, word ptr [eax*2 + 0x773494] */
    eax = U16((eax * 2 + 0x773494u), 0);
    /* 32B22D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B22E: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B231: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B232: lea eax, [esi + 0x824] */
    eax = (esi + 0x824u);
    /* 32B238: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B239: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B23C: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32B241: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 32B245: lea eax, [edi + 5] */
    eax = (edi + 0x5u);
    /* 32B248: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B249: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B24C: mov ecx, esi */
    ecx = esi;
    /* 32B24E: call 0x32a5bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A5BF)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B253: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B255: jne 0x32b25e */
    if (CC_NE(fl)) goto L_32B25E;
    /* 32B257: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 32B25C: jmp 0x32b2c3 */
    goto L_32B2C3;
L_32B25E: ;
    /* 32B25E: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 32B260: mov ecx, esi */
    ecx = esi;
    /* 32B262: mov byte ptr [esi + 0x83c], al */
    U8((esi + 0x83Cu), 0) = (uint8_t)(LO8(eax));
    /* 32B268: call 0x32a024 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A024)(ecx);
    /* 32B26D: mov edx, dword ptr [esi + 0x82c] */
    edx = U32((esi + 0x82Cu), 0);
    /* 32B273: mov eax, dword ptr [esi + 0x834] */
    eax = U32((esi + 0x834u), 0);
    /* 32B279: mov ecx, edx */
    ecx = edx;
    /* 32B27B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B27D: shl ecx, 9 */
    ecx = lf_shl(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B280: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B283: jb 0x32b290 */
    if (CC_B(fl)) goto L_32B290;
    /* 32B285: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 32B288: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 32B28B: shr eax, 9 */
    eax = lf_shr(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B28E: jmp 0x32b291 */
    goto L_32B291;
L_32B290: ;
    /* 32B290: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_32B291: ;
    /* 32B291: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B295: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B297: push dword ptr [esi + 0x8b8] */
    { uint32_t lf_v = U32((esi + 0x8B8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B29D: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B2A0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B2A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B2A2: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 32B2A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B2A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B2AA: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B2AD: call 0x32d0e3 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_0032D0E3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32B2B2: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 32B2B8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32B2BA: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B2BE: call 0x32d083 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D083)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_32B2C3: ;
    /* 32B2C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B2C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B2C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B2C6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
