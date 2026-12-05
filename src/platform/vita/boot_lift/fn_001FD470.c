/* 0x001FD470 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001FD370(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FD470(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_1FD470: ;
    /* 1FD470: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 1FD474: mov eax, dword ptr [ecx + 0x44] */
    eax = U32((ecx + 0x44u), 0);
    /* 1FD477: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FD478: je 0x1fd49c */
    if (CC_E(fl)) goto L_1FD49C;
    /* 1FD47A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FD47B: je 0x1fd48a */
    if (CC_E(fl)) goto L_1FD48A;
    /* 1FD47D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FD47E: jne 0x1fd49b */
    if (CC_NE(fl)) goto L_1FD49B;
    /* 1FD480: mov eax, dword ptr [ecx + 0x4c] */
    eax = U32((ecx + 0x4Cu), 0);
    /* 1FD483: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1FD487: jmp dword ptr [ecx + 0x48] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((ecx + 0x48u), 0))(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp -= 4;
    goto Lret;
L_1FD48A: ;
    /* 1FD48A: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 1FD48E: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 1FD492: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FD493: call 0x1fd370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FD370)(eax, ecx, U32(esp, 0));
    /* 1FD498: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FD49B: ;
    /* 1FD49B: ret  */
    goto Lret;
L_1FD49C: ;
    /* 1FD49C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1FD49E: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 1FD4A2: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 1FD4A5: mov edx, dword ptr [ecx + 0x4c] */
    edx = U32((ecx + 0x4Cu), 0);
    /* 1FD4A8: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1FD4AC: mov dword ptr [esp + 4], eax */
    U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1FD4B0: jmp dword ptr [ecx + 0x48] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((ecx + 0x48u), 0))(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
