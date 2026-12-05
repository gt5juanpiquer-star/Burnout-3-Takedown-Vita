/* 0x0001F800 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E9E0(void);
extern void fn_0001EAF0(void);
extern void fn_0001ECE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0001F800(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1255);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_0001F800 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F800: ;
    /* 1F800: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F804: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F805: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1F809: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F80A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F80B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F80C: lea edi, [ebx + 0x1a4] */
    edi = (ebx + 0x1A4u);
    /* 1F812: lea esi, [eax + 0x8c] */
    esi = (eax + 0x8Cu);
    /* 1F818: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F81A: mov ebp, 0x24 */
    ebp = 0x24u;
    /* 1F81F: nop  */
L_1F820: ;
    /* 1F820: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F822: lea eax, [esi - 0x8c] */
    eax = (esi + 0xFFFFFF74u);
    /* 1F828: lea edx, [edi - 0x1a4] */
    edx = (edi + 0xFFFFFE5Cu);
    /* 1F82E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F82F: call 0x1eaf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EAF0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 1F834: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1F836: lea edx, [ebx + esi] */
    edx = (ebx + esi);
    /* 1F839: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F83A: call 0x1e9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E9E0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 1F83F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1F841: lea ecx, [esi + 0x8c] */
    ecx = (esi + 0x8Cu);
    /* 1F847: lea edx, [edi - 0x8c] */
    edx = (edi + 0xFFFFFF74u);
    /* 1F84D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F84E: call 0x1eaf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EAF0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 1F853: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1F855: lea edx, [esi + 0x118] */
    edx = (esi + 0x118u);
    /* 1F85B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F85C: mov edx, edi */
    edx = edi;
    /* 1F85E: call 0x1eaf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EAF0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 1F863: add edi, 0x230 */
    edi = lf_add(&fl, edi, 0x230u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F869: add esi, 0x230 */
    esi = lf_add(&fl, esi, 0x230u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86F: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F870: jne 0x1f820 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F820; }
    /* 1F872: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1F876: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1F87A: add edi, 0x4ec0 */
    edi = lf_add(&fl, edi, 0x4EC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F880: add esi, 0x4f4c */
    esi = lf_add(&fl, esi, 0x4F4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F886: mov ebp, 0x64 */
    ebp = 0x64u;
    /* 1F88B: jmp 0x1f890 */
    goto L_1F890;
L_1F890: ;
    /* 1F890: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1F892: lea eax, [esi - 0x8c] */
    eax = (esi + 0xFFFFFF74u);
    /* 1F898: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F899: mov edx, edi */
    edx = edi;
    /* 1F89B: call 0x1e9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E9E0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 1F8A0: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1F8A2: lea edx, [esi + ebx] */
    edx = (esi + ebx);
    /* 1F8A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8A6: call 0x1ece0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001ECE0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 1F8AB: add edi, 0x17c */
    edi = lf_add(&fl, edi, 0x17Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8B1: add esi, 0x17c */
    esi = lf_add(&fl, esi, 0x17Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8B7: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F8B8: jne 0x1f890 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F890; }
    /* 1F8BA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F8BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F8BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F8BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F8BE: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
