/* 0x00332DD8 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73D2(void);
extern void fn_001D73D8(void);
extern void fn_001D73DE(void);
extern void fn_003396CE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00332DD8(uint32_t a_s0)
{
    XB_COV(7960);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1376), esp;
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
    esp = lf_base + 1376 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_332DD8: ;
    /* 332DD8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332DD9: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 332DDD: sub esp, 0xac */
    esp = lf_sub(&fl, esp, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 332DE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332DE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332DE5: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 332DE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332DE9: call 0x3396ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003396CE)();
    /* 332DEE: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 332DF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332DF2: call 0x1d73d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D73D8)(P_U32(esp, 0));
    /* 332DF7: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 332DF9: lea eax, [ebp + 0x46] */
    eax = (ebp + 0x46u);
    /* 332DFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332DFD: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 332E00: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332E01: call 0x1d73d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D73D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 332E06: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 332E09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332E0A: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 332E0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332E0E: call 0x1d73de */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001D73DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* (20-nov) stdcall de 2 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 332E13: mov ecx, dword ptr [ebp + 0x60] */
    ecx = U32((ebp + 0x60u), 0);
    /* 332E16: mov edi, dword ptr [ebp + 0x7c] */
    edi = U32((ebp + 0x7Cu), 0);
    /* 332E19: mov esi, dword ptr [edi + 0x14] */
    esi = U32((edi + 0x14u), 0);
    /* 332E1C: and ecx, 0x7fff */
    ecx = lf_logic(&fl, ecx & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 332E22: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332E24: mov eax, 0xc02 */
    eax = 0xC02u;
    /* 332E29: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332E2A: cmp word ptr [edi + 0x3c], ax */
    (void)lf_sub(&fl, U16((edi + 0x3Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 332E2E: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 332E31: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332E33: je 0x332e66 */
    if (CC_E(fl)) goto L_332E66;
    /* 332E35: mov edi, 0x1388 */
    edi = 0x1388u;
    /* 332E3A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_332E3B: ;
    /* 332E3B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332E3D: jb 0x332e41 */
    if (CC_B(fl)) goto L_332E41;
    /* 332E3F: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_332E41: ;
    /* 332E41: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332E43: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 332E45: mov ebx, 0xa97f */
    ebx = 0xA97Fu;
    /* 332E4A: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 332E4C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332E4E: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332E50: mov eax, edx */
    eax = edx;
    /* 332E52: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 332E55: movzx edx, word ptr [edx + 0x3c] */
    edx = U16((edx + 0x3Cu), 0);
    /* 332E59: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332E5B: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* 332E5E: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332E60: jne 0x332e3b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332E3B; }
    /* 332E62: mov edi, dword ptr [ebp + 0x7c] */
    edi = U32((ebp + 0x7Cu), 0);
    /* 332E65: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_332E66: ;
    /* 332E66: mov word ptr [edi + 0x3e], ax */
    U16((edi + 0x3Eu), 0) = (uint16_t)(LO16(eax));
    /* 332E6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 332E6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 332E6C: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 332E6F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332E70: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
