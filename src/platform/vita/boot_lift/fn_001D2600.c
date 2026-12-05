/* 0x001D2600 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: FileTimeToSystemTime [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001D2600(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4310);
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
L_1D2600: ;
    /* 1D2600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2601: mov ebp, esp */
    ebp = esp;
    /* 1D2603: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2606: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D2609: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1D260B: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D260E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D2611: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D2614: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2615: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D2618: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2619: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1D261C: call dword ptr [0x36bc5c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC5Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2622: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D2625: mov cx, word ptr [ebp - 0x18] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFE8u), 0));
    /* 1D2629: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1D262C: mov cx, word ptr [ebp - 0x16] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFEAu), 0));
    /* 1D2630: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 1D2634: mov cx, word ptr [ebp - 0x14] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFECu), 0));
    /* 1D2638: mov word ptr [eax + 6], cx */
    U16((eax + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 1D263C: mov cx, word ptr [ebp - 0xa] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFF6u), 0));
    /* 1D2640: mov word ptr [eax + 4], cx */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 1D2644: mov cx, word ptr [ebp - 0x12] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFEEu), 0));
    /* 1D2648: mov word ptr [eax + 8], cx */
    U16((eax + 0x8u), 0) = (uint16_t)(LO16(ecx));
    /* 1D264C: mov cx, word ptr [ebp - 0x10] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFF0u), 0));
    /* 1D2650: mov word ptr [eax + 0xa], cx */
    U16((eax + 0xAu), 0) = (uint16_t)(LO16(ecx));
    /* 1D2654: mov cx, word ptr [ebp - 0xe] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFF2u), 0));
    /* 1D2658: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 1D265C: mov cx, word ptr [ebp - 0xc] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFF4u), 0));
    /* 1D2660: mov word ptr [eax + 0xe], cx */
    U16((eax + 0xEu), 0) = (uint16_t)(LO16(ecx));
    /* 1D2664: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2666: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2667: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2668: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
