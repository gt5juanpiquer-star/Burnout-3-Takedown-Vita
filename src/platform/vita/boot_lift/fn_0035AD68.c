/* 0x0035AD68 — elevado automáticamente de 2527 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0035AD68(uint32_t ecx)
{
    XB_COV(8648);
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_35AD68: ;
    /* 35AD68: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35AD69: mov ebp, esp */
    ebp = esp;
    /* 35AD6B: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD6E: mov edx, dword ptr [ecx + 0x100] */
    edx = U32((ecx + 0x100u), 0);
    /* 35AD74: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 35AD76: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35AD77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35AD78: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35AD79: mov edi, dword ptr [ecx + edx*4 + 0x138] */
    edi = U32((ecx + edx * 4 + 0x138u), 0);
    /* 35AD80: lea esi, [edi + 0x70000] */
    esi = (edi + 0x70000u);
    /* 35AD86: mov ecx, esi */
    ecx = esi;
    /* 35AD88: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD8B: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 35AD8E: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 35AD90: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD92: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35AD93: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD95: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 35AD97: mov ecx, esi */
    ecx = esi;
    /* 35AD99: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AD9C: mov dword ptr [eax + ecx*4 + 0x33c], 0xffff0000 */
    U32((eax + ecx * 4 + 0x33Cu), 0) = (uint32_t)(0xFFFF0000u);
    /* 35ADA7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35ADA9: mov dword ptr [eax + ecx*4 + 0x340], edx */
    U32((eax + ecx * 4 + 0x340u), 0) = (uint32_t)(edx);
    /* 35ADB0: mov dword ptr [eax + ecx*4 + 0x344], edx */
    U32((eax + ecx * 4 + 0x344u), 0) = (uint32_t)(edx);
    /* 35ADB7: mov dword ptr [eax + ecx*4 + 0x348], edx */
    U32((eax + ecx * 4 + 0x348u), 0) = (uint32_t)(edx);
    /* 35ADBE: mov dword ptr [eax + ecx*4 + 0x34c], edx */
    U32((eax + ecx * 4 + 0x34Cu), 0) = (uint32_t)(edx);
    /* 35ADC5: mov dword ptr [eax + ecx*4 + 0x350], edx */
    U32((eax + ecx * 4 + 0x350u), 0) = (uint32_t)(edx);
    /* 35ADCC: mov dword ptr [eax + ecx*4 + 0x354], edx */
    U32((eax + ecx * 4 + 0x354u), 0) = (uint32_t)(edx);
    /* 35ADD3: mov dword ptr [eax + ecx*4 + 0x358], edx */
    U32((eax + ecx * 4 + 0x358u), 0) = (uint32_t)(edx);
    /* 35ADDA: mov dword ptr [eax + ecx*4 + 0x35c], edx */
    U32((eax + ecx * 4 + 0x35Cu), 0) = (uint32_t)(edx);
    /* 35ADE1: mov dword ptr [eax + ecx*4 + 0x360], edx */
    U32((eax + ecx * 4 + 0x360u), 0) = (uint32_t)(edx);
    /* 35ADE8: mov dword ptr [eax + ecx*4 + 0x364], edx */
    U32((eax + ecx * 4 + 0x364u), 0) = (uint32_t)(edx);
    /* 35ADEF: mov dword ptr [eax + ecx*4 + 0x368], edx */
    U32((eax + ecx * 4 + 0x368u), 0) = (uint32_t)(edx);
    /* 35ADF6: mov dword ptr [eax + ecx*4 + 0x36c], edx */
    U32((eax + ecx * 4 + 0x36Cu), 0) = (uint32_t)(edx);
    /* 35ADFD: mov dword ptr [eax + ecx*4 + 0x370], edx */
    U32((eax + ecx * 4 + 0x370u), 0) = (uint32_t)(edx);
    /* 35AE04: mov dword ptr [eax + ecx*4 + 0x374], edx */
    U32((eax + ecx * 4 + 0x374u), 0) = (uint32_t)(edx);
    /* 35AE0B: mov dword ptr [eax + ecx*4 + 0x378], edx */
    U32((eax + ecx * 4 + 0x378u), 0) = (uint32_t)(edx);
    /* 35AE12: mov dword ptr [eax + ecx*4 + 0x37c], edx */
    U32((eax + ecx * 4 + 0x37Cu), 0) = (uint32_t)(edx);
    /* 35AE19: mov dword ptr [eax + ecx*4 + 0x380], edx */
    U32((eax + ecx * 4 + 0x380u), 0) = (uint32_t)(edx);
    /* 35AE20: mov dword ptr [eax + ecx*4 + 0x384], edx */
    U32((eax + ecx * 4 + 0x384u), 0) = (uint32_t)(edx);
    /* 35AE27: mov dword ptr [eax + ecx*4 + 0x388], edx */
    U32((eax + ecx * 4 + 0x388u), 0) = (uint32_t)(edx);
    /* 35AE2E: mov dword ptr [eax + ecx*4 + 0x38c], edx */
    U32((eax + ecx * 4 + 0x38Cu), 0) = (uint32_t)(edx);
    /* 35AE35: mov dword ptr [eax + ecx*4 + 0x390], edx */
    U32((eax + ecx * 4 + 0x390u), 0) = (uint32_t)(edx);
    /* 35AE3C: mov dword ptr [eax + ecx*4 + 0x394], edx */
    U32((eax + ecx * 4 + 0x394u), 0) = (uint32_t)(edx);
    /* 35AE43: mov dword ptr [eax + ecx*4 + 0x398], edx */
    U32((eax + ecx * 4 + 0x398u), 0) = (uint32_t)(edx);
    /* 35AE4A: mov dword ptr [eax + ecx*4 + 0x39c], edx */
    U32((eax + ecx * 4 + 0x39Cu), 0) = (uint32_t)(edx);
    /* 35AE51: mov esi, 0xfff0000 */
    esi = 0xFFF0000u;
    /* 35AE56: mov dword ptr [eax + ecx*4 + 0x3a0], esi */
    U32((eax + ecx * 4 + 0x3A0u), 0) = (uint32_t)(esi);
    /* 35AE5D: mov dword ptr [eax + ecx*4 + 0x3a4], esi */
    U32((eax + ecx * 4 + 0x3A4u), 0) = (uint32_t)(esi);
    /* 35AE64: mov dword ptr [eax + ecx*4 + 0x3a8], edx */
    U32((eax + ecx * 4 + 0x3A8u), 0) = (uint32_t)(edx);
    /* 35AE6B: mov dword ptr [eax + ecx*4 + 0x3ac], edx */
    U32((eax + ecx * 4 + 0x3ACu), 0) = (uint32_t)(edx);
    /* 35AE72: mov dword ptr [eax + ecx*4 + 0x3b0], edx */
    U32((eax + ecx * 4 + 0x3B0u), 0) = (uint32_t)(edx);
    /* 35AE79: mov dword ptr [eax + ecx*4 + 0x3b4], edx */
    U32((eax + ecx * 4 + 0x3B4u), 0) = (uint32_t)(edx);
    /* 35AE80: mov dword ptr [eax + ecx*4 + 0x3b8], edx */
    U32((eax + ecx * 4 + 0x3B8u), 0) = (uint32_t)(edx);
    /* 35AE87: mov dword ptr [eax + ecx*4 + 0x3bc], edx */
    U32((eax + ecx * 4 + 0x3BCu), 0) = (uint32_t)(edx);
    /* 35AE8E: mov dword ptr [eax + ecx*4 + 0x3c0], edx */
    U32((eax + ecx * 4 + 0x3C0u), 0) = (uint32_t)(edx);
    /* 35AE95: mov dword ptr [eax + ecx*4 + 0x3c4], edx */
    U32((eax + ecx * 4 + 0x3C4u), 0) = (uint32_t)(edx);
    /* 35AE9C: mov dword ptr [eax + ecx*4 + 0x3c8], edx */
    U32((eax + ecx * 4 + 0x3C8u), 0) = (uint32_t)(edx);
    /* 35AEA3: mov dword ptr [eax + ecx*4 + 0x3cc], edx */
    U32((eax + ecx * 4 + 0x3CCu), 0) = (uint32_t)(edx);
    /* 35AEAA: mov dword ptr [eax + ecx*4 + 0x3d0], edx */
    U32((eax + ecx * 4 + 0x3D0u), 0) = (uint32_t)(edx);
    /* 35AEB1: mov dword ptr [eax + ecx*4 + 0x3d4], edx */
    U32((eax + ecx * 4 + 0x3D4u), 0) = (uint32_t)(edx);
    /* 35AEB8: mov dword ptr [eax + ecx*4 + 0x3d8], edx */
    U32((eax + ecx * 4 + 0x3D8u), 0) = (uint32_t)(edx);
    /* 35AEBF: mov dword ptr [eax + ecx*4 + 0x3dc], edx */
    U32((eax + ecx * 4 + 0x3DCu), 0) = (uint32_t)(edx);
    /* 35AEC6: mov dword ptr [eax + ecx*4 + 0x3e0], edx */
    U32((eax + ecx * 4 + 0x3E0u), 0) = (uint32_t)(edx);
    /* 35AECD: mov dword ptr [eax + ecx*4 + 0x3e4], edx */
    U32((eax + ecx * 4 + 0x3E4u), 0) = (uint32_t)(edx);
    /* 35AED4: mov dword ptr [eax + ecx*4 + 0x3e8], edx */
    U32((eax + ecx * 4 + 0x3E8u), 0) = (uint32_t)(edx);
    /* 35AEDB: mov dword ptr [eax + ecx*4 + 0x3ec], edx */
    U32((eax + ecx * 4 + 0x3ECu), 0) = (uint32_t)(edx);
    /* 35AEE2: mov dword ptr [eax + ecx*4 + 0x3f0], edx */
    U32((eax + ecx * 4 + 0x3F0u), 0) = (uint32_t)(edx);
    /* 35AEE9: mov dword ptr [eax + ecx*4 + 0x3f4], edx */
    U32((eax + ecx * 4 + 0x3F4u), 0) = (uint32_t)(edx);
    /* 35AEF0: mov dword ptr [eax + ecx*4 + 0x3f8], edx */
    U32((eax + ecx * 4 + 0x3F8u), 0) = (uint32_t)(edx);
    /* 35AEF7: mov dword ptr [eax + ecx*4 + 0x3fc], edx */
    U32((eax + ecx * 4 + 0x3FCu), 0) = (uint32_t)(edx);
    /* 35AEFE: mov dword ptr [eax + ecx*4 + 0x400], edx */
    U32((eax + ecx * 4 + 0x400u), 0) = (uint32_t)(edx);
    /* 35AF05: mov dword ptr [eax + ecx*4 + 0x404], edx */
    U32((eax + ecx * 4 + 0x404u), 0) = (uint32_t)(edx);
    /* 35AF0C: mov dword ptr [eax + ecx*4 + 0x408], edx */
    U32((eax + ecx * 4 + 0x408u), 0) = (uint32_t)(edx);
    /* 35AF13: mov dword ptr [eax + ecx*4 + 0x40c], edx */
    U32((eax + ecx * 4 + 0x40Cu), 0) = (uint32_t)(edx);
    /* 35AF1A: mov dword ptr [eax + ecx*4 + 0x410], edx */
    U32((eax + ecx * 4 + 0x410u), 0) = (uint32_t)(edx);
    /* 35AF21: mov dword ptr [eax + ecx*4 + 0x414], edx */
    U32((eax + ecx * 4 + 0x414u), 0) = (uint32_t)(edx);
    /* 35AF28: mov dword ptr [eax + ecx*4 + 0x418], edx */
    U32((eax + ecx * 4 + 0x418u), 0) = (uint32_t)(edx);
    /* 35AF2F: mov dword ptr [eax + ecx*4 + 0x41c], edx */
    U32((eax + ecx * 4 + 0x41Cu), 0) = (uint32_t)(edx);
    /* 35AF36: mov dword ptr [eax + ecx*4 + 0x420], edx */
    U32((eax + ecx * 4 + 0x420u), 0) = (uint32_t)(edx);
    /* 35AF3D: mov dword ptr [eax + ecx*4 + 0x424], edx */
    U32((eax + ecx * 4 + 0x424u), 0) = (uint32_t)(edx);
    /* 35AF44: mov dword ptr [eax + ecx*4 + 0x428], edx */
    U32((eax + ecx * 4 + 0x428u), 0) = (uint32_t)(edx);
    /* 35AF4B: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 35AF4E: mov dword ptr [eax + ecx*4 + 0x42c], edx */
    U32((eax + ecx * 4 + 0x42Cu), 0) = (uint32_t)(edx);
    /* 35AF55: mov dword ptr [eax + ecx*4 + 0x430], edx */
    U32((eax + ecx * 4 + 0x430u), 0) = (uint32_t)(edx);
    /* 35AF5C: mov dword ptr [eax + ecx*4 + 0x434], edx */
    U32((eax + ecx * 4 + 0x434u), 0) = (uint32_t)(edx);
    /* 35AF63: mov dword ptr [eax + ecx*4 + 0x438], edx */
    U32((eax + ecx * 4 + 0x438u), 0) = (uint32_t)(edx);
    /* 35AF6A: mov dword ptr [eax + ecx*4 + 0x43c], edx */
    U32((eax + ecx * 4 + 0x43Cu), 0) = (uint32_t)(edx);
    /* 35AF71: mov dword ptr [eax + ecx*4 + 0x440], edx */
    U32((eax + ecx * 4 + 0x440u), 0) = (uint32_t)(edx);
    /* 35AF78: mov dword ptr [eax + ecx*4 + 0x444], edx */
    U32((eax + ecx * 4 + 0x444u), 0) = (uint32_t)(edx);
    /* 35AF7F: mov dword ptr [eax + ecx*4 + 0x448], edx */
    U32((eax + ecx * 4 + 0x448u), 0) = (uint32_t)(edx);
    /* 35AF86: mov dword ptr [eax + ecx*4 + 0x44c], edx */
    U32((eax + ecx * 4 + 0x44Cu), 0) = (uint32_t)(edx);
    /* 35AF8D: mov dword ptr [eax + ecx*4 + 0x450], edx */
    U32((eax + ecx * 4 + 0x450u), 0) = (uint32_t)(edx);
    /* 35AF94: mov dword ptr [eax + ecx*4 + 0x454], edx */
    U32((eax + ecx * 4 + 0x454u), 0) = (uint32_t)(edx);
    /* 35AF9B: mov dword ptr [eax + ecx*4 + 0x458], edx */
    U32((eax + ecx * 4 + 0x458u), 0) = (uint32_t)(edx);
    /* 35AFA2: mov dword ptr [eax + ecx*4 + 0x45c], edx */
    U32((eax + ecx * 4 + 0x45Cu), 0) = (uint32_t)(edx);
    /* 35AFA9: mov dword ptr [eax + ecx*4 + 0x460], edx */
    U32((eax + ecx * 4 + 0x460u), 0) = (uint32_t)(edx);
    /* 35AFB0: mov dword ptr [eax + ecx*4 + 0x464], edx */
    U32((eax + ecx * 4 + 0x464u), 0) = (uint32_t)(edx);
    /* 35AFB7: mov dword ptr [eax + ecx*4 + 0x468], edx */
    U32((eax + ecx * 4 + 0x468u), 0) = (uint32_t)(edx);
    /* 35AFBE: mov dword ptr [eax + ecx*4 + 0x46c], edx */
    U32((eax + ecx * 4 + 0x46Cu), 0) = (uint32_t)(edx);
    /* 35AFC5: mov dword ptr [eax + ecx*4 + 0x470], edx */
    U32((eax + ecx * 4 + 0x470u), 0) = (uint32_t)(edx);
    /* 35AFCC: mov dword ptr [eax + ecx*4 + 0x474], edx */
    U32((eax + ecx * 4 + 0x474u), 0) = (uint32_t)(edx);
    /* 35AFD3: mov dword ptr [eax + ecx*4 + 0x478], edx */
    U32((eax + ecx * 4 + 0x478u), 0) = (uint32_t)(edx);
    /* 35AFDA: mov dword ptr [eax + ecx*4 + 0x47c], 0x101 */
    U32((eax + ecx * 4 + 0x47Cu), 0) = (uint32_t)(0x101u);
    /* 35AFE5: mov dword ptr [eax + ecx*4 + 0x480], edx */
    U32((eax + ecx * 4 + 0x480u), 0) = (uint32_t)(edx);
    /* 35AFEC: mov dword ptr [eax + ecx*4 + 0x484], edx */
    U32((eax + ecx * 4 + 0x484u), 0) = (uint32_t)(edx);
    /* 35AFF3: mov dword ptr [eax + ecx*4 + 0x488], edx */
    U32((eax + ecx * 4 + 0x488u), 0) = (uint32_t)(edx);
    /* 35AFFA: mov dword ptr [eax + ecx*4 + 0x48c], edx */
    U32((eax + ecx * 4 + 0x48Cu), 0) = (uint32_t)(edx);
    /* 35B001: mov dword ptr [eax + ecx*4 + 0x490], 0x111 */
    U32((eax + ecx * 4 + 0x490u), 0) = (uint32_t)(0x111u);
    /* 35B00C: mov dword ptr [eax + ecx*4 + 0x494], edx */
    U32((eax + ecx * 4 + 0x494u), 0) = (uint32_t)(edx);
    /* 35B013: mov dword ptr [eax + ecx*4 + 0x498], edx */
    U32((eax + ecx * 4 + 0x498u), 0) = (uint32_t)(edx);
    /* 35B01A: mov dword ptr [eax + ecx*4 + 0x49c], edx */
    U32((eax + ecx * 4 + 0x49Cu), 0) = (uint32_t)(edx);
    /* 35B021: mov dword ptr [eax + ecx*4 + 0x4a0], edx */
    U32((eax + ecx * 4 + 0x4A0u), 0) = (uint32_t)(edx);
    /* 35B028: mov dword ptr [eax + ecx*4 + 0x4a4], edx */
    U32((eax + ecx * 4 + 0x4A4u), 0) = (uint32_t)(edx);
    /* 35B02F: mov dword ptr [eax + ecx*4 + 0x4a8], 0x44400000 */
    U32((eax + ecx * 4 + 0x4A8u), 0) = (uint32_t)(0x44400000u);
    /* 35B03A: mov dword ptr [eax + ecx*4 + 0x4ac], edx */
    U32((eax + ecx * 4 + 0x4ACu), 0) = (uint32_t)(edx);
    /* 35B041: mov dword ptr [eax + ecx*4 + 0x4b0], edx */
    U32((eax + ecx * 4 + 0x4B0u), 0) = (uint32_t)(edx);
    /* 35B048: mov dword ptr [eax + ecx*4 + 0x4b4], edx */
    U32((eax + ecx * 4 + 0x4B4u), 0) = (uint32_t)(edx);
    /* 35B04F: mov dword ptr [eax + ecx*4 + 0x4b8], edx */
    U32((eax + ecx * 4 + 0x4B8u), 0) = (uint32_t)(edx);
    /* 35B056: mov dword ptr [eax + ecx*4 + 0x4bc], edx */
    U32((eax + ecx * 4 + 0x4BCu), 0) = (uint32_t)(edx);
    /* 35B05D: mov dword ptr [eax + ecx*4 + 0x4c0], edx */
    U32((eax + ecx * 4 + 0x4C0u), 0) = (uint32_t)(edx);
    /* 35B064: mov dword ptr [eax + ecx*4 + 0x4c4], edx */
    U32((eax + ecx * 4 + 0x4C4u), 0) = (uint32_t)(edx);
    /* 35B06B: mov dword ptr [eax + ecx*4 + 0x4c8], edx */
    U32((eax + ecx * 4 + 0x4C8u), 0) = (uint32_t)(edx);
    /* 35B072: mov dword ptr [eax + ecx*4 + 0x4cc], edx */
    U32((eax + ecx * 4 + 0x4CCu), 0) = (uint32_t)(edx);
    /* 35B079: mov dword ptr [eax + ecx*4 + 0x4d0], edx */
    U32((eax + ecx * 4 + 0x4D0u), 0) = (uint32_t)(edx);
    /* 35B080: mov esi, 0x30303 */
    esi = 0x30303u;
    /* 35B085: mov dword ptr [eax + ecx*4 + 0x4d4], esi */
    U32((eax + ecx * 4 + 0x4D4u), 0) = (uint32_t)(esi);
    /* 35B08C: mov dword ptr [eax + ecx*4 + 0x4d8], esi */
    U32((eax + ecx * 4 + 0x4D8u), 0) = (uint32_t)(esi);
    /* 35B093: mov dword ptr [eax + ecx*4 + 0x4dc], esi */
    U32((eax + ecx * 4 + 0x4DCu), 0) = (uint32_t)(esi);
    /* 35B09A: mov dword ptr [eax + ecx*4 + 0x4e0], esi */
    U32((eax + ecx * 4 + 0x4E0u), 0) = (uint32_t)(esi);
    /* 35B0A1: mov dword ptr [eax + ecx*4 + 0x4e4], edx */
    U32((eax + ecx * 4 + 0x4E4u), 0) = (uint32_t)(edx);
    /* 35B0A8: mov dword ptr [eax + ecx*4 + 0x4e8], edx */
    U32((eax + ecx * 4 + 0x4E8u), 0) = (uint32_t)(edx);
    /* 35B0AF: mov dword ptr [eax + ecx*4 + 0x4ec], edx */
    U32((eax + ecx * 4 + 0x4ECu), 0) = (uint32_t)(edx);
    /* 35B0B6: mov dword ptr [eax + ecx*4 + 0x4f0], edx */
    U32((eax + ecx * 4 + 0x4F0u), 0) = (uint32_t)(edx);
    /* 35B0BD: mov esi, 0x80000 */
    esi = 0x80000u;
    /* 35B0C2: mov dword ptr [eax + ecx*4 + 0x4f4], esi */
    U32((eax + ecx * 4 + 0x4F4u), 0) = (uint32_t)(esi);
    /* 35B0C9: mov dword ptr [eax + ecx*4 + 0x4f8], esi */
    U32((eax + ecx * 4 + 0x4F8u), 0) = (uint32_t)(esi);
    /* 35B0D0: mov dword ptr [eax + ecx*4 + 0x4fc], esi */
    U32((eax + ecx * 4 + 0x4FCu), 0) = (uint32_t)(esi);
    /* 35B0D7: mov dword ptr [eax + ecx*4 + 0x500], esi */
    U32((eax + ecx * 4 + 0x500u), 0) = (uint32_t)(esi);
    /* 35B0DE: mov dword ptr [eax + ecx*4 + 0x504], edx */
    U32((eax + ecx * 4 + 0x504u), 0) = (uint32_t)(edx);
    /* 35B0E5: mov dword ptr [eax + ecx*4 + 0x508], edx */
    U32((eax + ecx * 4 + 0x508u), 0) = (uint32_t)(edx);
    /* 35B0EC: mov esi, 0x1012000 */
    esi = 0x1012000u;
    /* 35B0F1: mov dword ptr [eax + ecx*4 + 0x50c], esi */
    U32((eax + ecx * 4 + 0x50Cu), 0) = (uint32_t)(esi);
    /* 35B0F8: mov dword ptr [eax + ecx*4 + 0x510], esi */
    U32((eax + ecx * 4 + 0x510u), 0) = (uint32_t)(esi);
    /* 35B0FF: mov dword ptr [eax + ecx*4 + 0x514], esi */
    U32((eax + ecx * 4 + 0x514u), 0) = (uint32_t)(esi);
    /* 35B106: mov dword ptr [eax + ecx*4 + 0x518], esi */
    U32((eax + ecx * 4 + 0x518u), 0) = (uint32_t)(esi);
    /* 35B10D: mov esi, 0x105b8 */
    esi = 0x105B8u;
    /* 35B112: mov dword ptr [eax + ecx*4 + 0x51c], esi */
    U32((eax + ecx * 4 + 0x51Cu), 0) = (uint32_t)(esi);
    /* 35B119: mov dword ptr [eax + ecx*4 + 0x520], esi */
    U32((eax + ecx * 4 + 0x520u), 0) = (uint32_t)(esi);
    /* 35B120: mov dword ptr [eax + ecx*4 + 0x524], esi */
    U32((eax + ecx * 4 + 0x524u), 0) = (uint32_t)(esi);
    /* 35B127: mov dword ptr [eax + ecx*4 + 0x528], esi */
    U32((eax + ecx * 4 + 0x528u), 0) = (uint32_t)(esi);
    /* 35B12E: mov esi, 0x80008 */
    esi = 0x80008u;
    /* 35B133: mov dword ptr [eax + ecx*4 + 0x52c], esi */
    U32((eax + ecx * 4 + 0x52Cu), 0) = (uint32_t)(esi);
    /* 35B13A: mov dword ptr [eax + ecx*4 + 0x530], esi */
    U32((eax + ecx * 4 + 0x530u), 0) = (uint32_t)(esi);
    /* 35B141: mov dword ptr [eax + ecx*4 + 0x534], esi */
    U32((eax + ecx * 4 + 0x534u), 0) = (uint32_t)(esi);
    /* 35B148: mov dword ptr [eax + ecx*4 + 0x538], esi */
    U32((eax + ecx * 4 + 0x538u), 0) = (uint32_t)(esi);
    /* 35B14F: mov dword ptr [eax + ecx*4 + 0x53c], edx */
    U32((eax + ecx * 4 + 0x53Cu), 0) = (uint32_t)(edx);
    /* 35B156: mov dword ptr [eax + ecx*4 + 0x540], edx */
    U32((eax + ecx * 4 + 0x540u), 0) = (uint32_t)(edx);
    /* 35B15D: mov dword ptr [eax + ecx*4 + 0x544], edx */
    U32((eax + ecx * 4 + 0x544u), 0) = (uint32_t)(edx);
    /* 35B164: mov dword ptr [eax + ecx*4 + 0x548], edx */
    U32((eax + ecx * 4 + 0x548u), 0) = (uint32_t)(edx);
    /* 35B16B: mov dword ptr [eax + ecx*4 + 0x54c], edx */
    U32((eax + ecx * 4 + 0x54Cu), 0) = (uint32_t)(edx);
    /* 35B172: mov dword ptr [eax + ecx*4 + 0x550], edx */
    U32((eax + ecx * 4 + 0x550u), 0) = (uint32_t)(edx);
    /* 35B179: mov dword ptr [eax + ecx*4 + 0x554], edx */
    U32((eax + ecx * 4 + 0x554u), 0) = (uint32_t)(edx);
    /* 35B180: mov dword ptr [eax + ecx*4 + 0x558], edx */
    U32((eax + ecx * 4 + 0x558u), 0) = (uint32_t)(edx);
    /* 35B187: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B18A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 35B18C: lea esi, [edi + eax + 0x70055c] */
    esi = (edi + eax + 0x70055Cu);
    /* 35B193: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_35B194: ;
    /* 35B194: mov dword ptr [esi], 0x7ff0000 */
    U32((esi), 0) = (uint32_t)(0x7FF0000u);
    /* 35B19A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B19D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B19E: jne 0x35b194 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B194; }
    /* 35B1A0: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 35B1A2: lea esi, [eax + ecx*4 + 0x57c] */
    esi = (eax + ecx * 4 + 0x57Cu);
    /* 35B1A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_35B1AA: ;
    /* 35B1AA: mov dword ptr [esi], 0x7ff0000 */
    U32((esi), 0) = (uint32_t)(0x7FF0000u);
    /* 35B1B0: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B1B3: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B1B4: jne 0x35b1aa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B1AA; }
    /* 35B1B6: mov dword ptr [eax + ecx*4 + 0x59c], edx */
    U32((eax + ecx * 4 + 0x59Cu), 0) = (uint32_t)(edx);
    /* 35B1BD: mov dword ptr [eax + ecx*4 + 0x5a0], edx */
    U32((eax + ecx * 4 + 0x5A0u), 0) = (uint32_t)(edx);
    /* 35B1C4: mov dword ptr [eax + ecx*4 + 0x5a4], 0x4b7fffff */
    U32((eax + ecx * 4 + 0x5A4u), 0) = (uint32_t)(0x4B7FFFFFu);
    /* 35B1CF: mov dword ptr [eax + ecx*4 + 0x5a8], edx */
    U32((eax + ecx * 4 + 0x5A8u), 0) = (uint32_t)(edx);
    /* 35B1D6: mov dword ptr [eax + ecx*4 + 0x5ac], edx */
    U32((eax + ecx * 4 + 0x5ACu), 0) = (uint32_t)(edx);
    /* 35B1DD: mov dword ptr [eax + ecx*4 + 0x5b0], edx */
    U32((eax + ecx * 4 + 0x5B0u), 0) = (uint32_t)(edx);
    /* 35B1E4: mov dword ptr [eax + ecx*4 + 0x5b4], edx */
    U32((eax + ecx * 4 + 0x5B4u), 0) = (uint32_t)(edx);
    /* 35B1EB: mov dword ptr [eax + ecx*4 + 0x5b8], edx */
    U32((eax + ecx * 4 + 0x5B8u), 0) = (uint32_t)(edx);
    /* 35B1F2: mov dword ptr [eax + ecx*4 + 0x5bc], edx */
    U32((eax + ecx * 4 + 0x5BCu), 0) = (uint32_t)(edx);
    /* 35B1F9: mov dword ptr [eax + ecx*4 + 0x5c0], edx */
    U32((eax + ecx * 4 + 0x5C0u), 0) = (uint32_t)(edx);
    /* 35B200: mov dword ptr [eax + ecx*4 + 0x5c4], edx */
    U32((eax + ecx * 4 + 0x5C4u), 0) = (uint32_t)(edx);
    /* 35B207: mov dword ptr [eax + ecx*4 + 0x5c8], edx */
    U32((eax + ecx * 4 + 0x5C8u), 0) = (uint32_t)(edx);
    /* 35B20E: mov dword ptr [eax + ecx*4 + 0x5cc], edx */
    U32((eax + ecx * 4 + 0x5CCu), 0) = (uint32_t)(edx);
    /* 35B215: mov dword ptr [eax + ecx*4 + 0x5d0], edx */
    U32((eax + ecx * 4 + 0x5D0u), 0) = (uint32_t)(edx);
    /* 35B21C: mov dword ptr [eax + ecx*4 + 0x5d4], edx */
    U32((eax + ecx * 4 + 0x5D4u), 0) = (uint32_t)(edx);
    /* 35B223: mov dword ptr [eax + ecx*4 + 0x5d8], edx */
    U32((eax + ecx * 4 + 0x5D8u), 0) = (uint32_t)(edx);
    /* 35B22A: mov dword ptr [eax + ecx*4 + 0x5dc], edx */
    U32((eax + ecx * 4 + 0x5DCu), 0) = (uint32_t)(edx);
    /* 35B231: mov dword ptr [eax + ecx*4 + 0x5e0], edx */
    U32((eax + ecx * 4 + 0x5E0u), 0) = (uint32_t)(edx);
    /* 35B238: mov dword ptr [eax + ecx*4 + 0x5e4], edx */
    U32((eax + ecx * 4 + 0x5E4u), 0) = (uint32_t)(edx);
    /* 35B23F: mov dword ptr [eax + ecx*4 + 0x5e8], edx */
    U32((eax + ecx * 4 + 0x5E8u), 0) = (uint32_t)(edx);
    /* 35B246: mov dword ptr [eax + ecx*4 + 0x5ec], edx */
    U32((eax + ecx * 4 + 0x5ECu), 0) = (uint32_t)(edx);
    /* 35B24D: mov dword ptr [eax + ecx*4 + 0x5f0], edx */
    U32((eax + ecx * 4 + 0x5F0u), 0) = (uint32_t)(edx);
    /* 35B254: mov dword ptr [eax + ecx*4 + 0x5f4], edx */
    U32((eax + ecx * 4 + 0x5F4u), 0) = (uint32_t)(edx);
    /* 35B25B: mov dword ptr [eax + ecx*4 + 0x5f8], edx */
    U32((eax + ecx * 4 + 0x5F8u), 0) = (uint32_t)(edx);
    /* 35B262: mov dword ptr [eax + ecx*4 + 0x5fc], ebx */
    U32((eax + ecx * 4 + 0x5FCu), 0) = (uint32_t)(ebx);
    /* 35B269: mov dword ptr [eax + ecx*4 + 0x600], edx */
    U32((eax + ecx * 4 + 0x600u), 0) = (uint32_t)(edx);
    /* 35B270: mov dword ptr [eax + ecx*4 + 0x604], 0x4000 */
    U32((eax + ecx * 4 + 0x604u), 0) = (uint32_t)(0x4000u);
    /* 35B27B: mov dword ptr [eax + ecx*4 + 0x608], edx */
    U32((eax + ecx * 4 + 0x608u), 0) = (uint32_t)(edx);
    /* 35B282: mov dword ptr [eax + ecx*4 + 0x60c], edx */
    U32((eax + ecx * 4 + 0x60Cu), 0) = (uint32_t)(edx);
    /* 35B289: mov dword ptr [eax + ecx*4 + 0x610], ebx */
    U32((eax + ecx * 4 + 0x610u), 0) = (uint32_t)(ebx);
    /* 35B290: mov dword ptr [eax + ecx*4 + 0x614], edx */
    U32((eax + ecx * 4 + 0x614u), 0) = (uint32_t)(edx);
    /* 35B297: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 35B299: mov dword ptr [eax + ecx*4 + 0x618], 0x40000 */
    U32((eax + ecx * 4 + 0x618u), 0) = (uint32_t)(0x40000u);
    /* 35B2A4: mov dword ptr [eax + ecx*4 + 0x61c], 0x10000 */
    U32((eax + ecx * 4 + 0x61Cu), 0) = (uint32_t)(0x10000u);
    /* 35B2AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35B2B0: mov dword ptr [eax + ecx*4 + 0x620], edx */
    U32((eax + ecx * 4 + 0x620u), 0) = (uint32_t)(edx);
    /* 35B2B7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 35B2B9: mov dword ptr [eax + ecx*4 + 0x624], edx */
    U32((eax + ecx * 4 + 0x624u), 0) = (uint32_t)(edx);
    /* 35B2C0: mov dword ptr [eax + ecx*4 + 0x628], edx */
    U32((eax + ecx * 4 + 0x628u), 0) = (uint32_t)(edx);
    /* 35B2C7: lea esi, [eax + ecx*4 + 0x62c] */
    esi = (eax + ecx * 4 + 0x62Cu);
    /* 35B2CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_35B2CF: ;
    /* 35B2CF: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 35B2D1: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B2D3: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B2D4: jne 0x35b2cf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B2CF; }
    /* 35B2D6: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 35B2D8: lea esi, [eax + ecx*4 + 0x6b8] */
    esi = (eax + ecx * 4 + 0x6B8u);
    /* 35B2DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_35B2E0: ;
    /* 35B2E0: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 35B2E2: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B2E4: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B2E5: jne 0x35b2e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B2E0; }
    /* 35B2E7: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 35B2E9: lea esi, [eax + ecx*4 + 0x72c] */
    esi = (eax + ecx * 4 + 0x72Cu);
    /* 35B2F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_35B2F1: ;
    /* 35B2F1: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 35B2F3: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B2F5: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B2F6: jne 0x35b2f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B2F1; }
    /* 35B2F8: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 35B2FA: lea esi, [eax + ecx*4 + 0x7a0] */
    esi = (eax + ecx * 4 + 0x7A0u);
    /* 35B301: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_35B302: ;
    /* 35B302: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 35B304: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B306: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B307: jne 0x35b302 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B302; }
    /* 35B309: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 35B30B: lea esi, [eax + ecx*4 + 0x814] */
    esi = (eax + ecx * 4 + 0x814u);
    /* 35B312: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_35B313: ;
    /* 35B313: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 35B315: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B317: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B318: jne 0x35b313 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B313; }
    /* 35B31A: mov esi, 0x80 */
    esi = 0x80u;
    /* 35B31F: lea ebx, [eax + ecx*4 + 0x81c] */
    ebx = (eax + ecx * 4 + 0x81Cu);
    /* 35B326: mov edi, esi */
    edi = esi;
L_35B328: ;
    /* 35B328: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 35B32A: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B32D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B32E: jne 0x35b328 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B328; }
    /* 35B330: lea ebx, [eax + ecx*4 + 0xa1c] */
    ebx = (eax + ecx * 4 + 0xA1Cu);
    /* 35B337: mov edi, esi */
    edi = esi;
L_35B339: ;
    /* 35B339: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 35B33B: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B33E: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B33F: jne 0x35b339 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B339; }
    /* 35B341: lea ebx, [eax + ecx*4 + 0xc1c] */
    ebx = (eax + ecx * 4 + 0xC1Cu);
    /* 35B348: mov edi, esi */
    edi = esi;
L_35B34A: ;
    /* 35B34A: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 35B34C: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B34F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B350: jne 0x35b34a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B34A; }
    /* 35B352: lea ebx, [eax + ecx*4 + 0xe1c] */
    ebx = (eax + ecx * 4 + 0xE1Cu);
L_35B359: ;
    /* 35B359: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 35B35B: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B35E: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B35F: jne 0x35b359 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B359; }
    /* 35B361: lea esi, [eax + ecx*4 + 0x101c] */
    esi = (eax + ecx * 4 + 0x101Cu);
    /* 35B368: mov edi, 0xc0 */
    edi = 0xC0u;
L_35B36D: ;
    /* 35B36D: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 35B36F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B372: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B373: jne 0x35b36d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B36D; }
    /* 35B375: lea ebx, [eax + ecx*4 + 0x131c] */
    ebx = (eax + ecx * 4 + 0x131Cu);
    /* 35B37C: mov edi, 0x1e0 */
    edi = 0x1E0u;
    /* 35B381: mov esi, 0x6a7 */
    esi = 0x6A7u;
L_35B386: ;
    /* 35B386: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 35B388: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B38B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B38C: jne 0x35b386 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B386; }
    /* 35B38E: lea edi, [eax + ecx*4 + 0x1a9c] */
    edi = (eax + ecx * 4 + 0x1A9Cu);
    /* 35B395: mov dword ptr [ebp - 0xc], 0x88 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x88u);
L_35B39C: ;
    /* 35B39C: mov dword ptr [edi], 0x10700ff9 */
    U32((edi), 0) = (uint32_t)(0x10700FF9u);
    /* 35B3A2: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 35B3A4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35B3A5: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B3A7: mov dword ptr [edi], 0x436086c */
    U32((edi), 0) = (uint32_t)(0x436086Cu);
    /* 35B3AD: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B3AF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B3B0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B3B1: mov dword ptr [edi], 0xc001b */
    U32((edi), 0) = (uint32_t)(0xC001Bu);
    /* 35B3B7: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B3B9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B3BA: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B3BC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B3BD: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B3BF: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B3C2: jne 0x35b39c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B39C; }
    /* 35B3C4: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B3C7: mov ebx, esi */
    ebx = esi;
    /* 35B3C9: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B3CC: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 35B3CF: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 35B3D2: mov dword ptr [ebp - 0xc], 0x300 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x300u);
    /* 35B3D9: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
L_35B3DF: ;
    /* 35B3DF: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35B3E2: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B3E6: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B3E9: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B3EB: jne 0x35b3df */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B3DF; }
    /* 35B3ED: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B3F0: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B3F3: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 35B3F6: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B3F9: mov dword ptr [ebp - 0x10], 0x68 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x68u);
    /* 35B400: add esi, 0x68 */
    esi = lf_add(&fl, esi, 0x68u, 0xFFFFFFFFu, 0x80000000u);
L_35B403: ;
    /* 35B403: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B406: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B40A: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B40D: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B40F: jne 0x35b403 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B403; }
    /* 35B411: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B414: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B417: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B41A: mov dword ptr [ebp - 0x10], 0xd0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xD0u);
    /* 35B421: add esi, 0xd0 */
    esi = lf_add(&fl, esi, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
L_35B427: ;
    /* 35B427: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B42A: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B42E: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B431: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B433: jne 0x35b427 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B427; }
    /* 35B435: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B438: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B43B: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 35B43E: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B441: mov dword ptr [ebp - 0x10], 4 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x4u);
    /* 35B448: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_35B44B: ;
    /* 35B44B: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B44E: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B452: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B455: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B457: jne 0x35b44b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B44B; }
    /* 35B459: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B45C: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B45F: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 35B462: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B465: mov dword ptr [ebp - 0x10], 0x14 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x14u);
    /* 35B46C: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_35B46F: ;
    /* 35B46F: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B472: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B476: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B479: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B47B: jne 0x35b46f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B46F; }
    /* 35B47D: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B480: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B483: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B486: mov dword ptr [ebp - 0x10], 0xf */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xFu);
    /* 35B48D: add esi, 0xf */
    esi = lf_add(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
L_35B490: ;
    /* 35B490: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B493: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B497: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B49A: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B49C: jne 0x35b490 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B490; }
    /* 35B49E: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B4A1: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B4A4: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B4A7: mov dword ptr [ebp - 0x10], 0xe */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xEu);
    /* 35B4AE: add esi, 0xe */
    esi = lf_add(&fl, esi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
L_35B4B1: ;
    /* 35B4B1: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B4B4: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B4B8: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B4BB: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B4BD: jne 0x35b4b1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B4B1; }
    /* 35B4BF: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B4C2: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B4C5: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B4C8: mov dword ptr [ebp - 0x10], 0x44 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x44u);
    /* 35B4CF: add esi, 0x44 */
    esi = lf_add(&fl, esi, 0x44u, 0xFFFFFFFFu, 0x80000000u);
L_35B4D2: ;
    /* 35B4D2: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B4D5: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B4D9: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B4DC: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B4DE: jne 0x35b4d2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B4D2; }
    /* 35B4E0: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B4E3: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B4E6: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B4E9: mov dword ptr [ebp - 0x10], 0x20 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x20u);
    /* 35B4F0: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_35B4F3: ;
    /* 35B4F3: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B4F6: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B4FA: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B4FD: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B4FF: jne 0x35b4f3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B4F3; }
    /* 35B501: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 35B504: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* 35B507: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 35B50A: mov dword ptr [ebp - 0x10], 0xf */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xFu);
    /* 35B511: add esi, 0xf */
    esi = lf_add(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
L_35B514: ;
    /* 35B514: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35B517: add dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 35B51B: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35B51E: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 35B520: jne 0x35b514 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B514; }
    /* 35B522: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B524: mov dword ptr [eax + esi*4], edx */
    U32((eax + esi * 4), 0) = (uint32_t)(edx);
    /* 35B527: lea edi, [ebx + 0xe0] */
    edi = (ebx + 0xE0u);
    /* 35B52D: lea esi, [ecx + edi] */
    esi = (ecx + edi);
    /* 35B530: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B531: mov dword ptr [eax + esi*4], 0x3f800000 */
    U32((eax + esi * 4), 0) = (uint32_t)(0x3F800000u);
    /* 35B538: lea esi, [ecx + edi] */
    esi = (ecx + edi);
    /* 35B53B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B53C: mov dword ptr [eax + esi*4], edx */
    U32((eax + esi * 4), 0) = (uint32_t)(edx);
    /* 35B53F: lea esi, [ecx + edi] */
    esi = (ecx + edi);
    /* 35B542: mov dword ptr [eax + esi*4], edx */
    U32((eax + esi * 4), 0) = (uint32_t)(edx);
    /* 35B545: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 35B548: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B54B: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B54D: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B554: lea edi, [ebx + 0xf0] */
    edi = (ebx + 0xF0u);
    /* 35B55A: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B55D: mov dword ptr [eax + ebx*4], 0x40000000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x40000000u);
    /* 35B564: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B565: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B568: mov dword ptr [eax + ebx*4], 0x3f800000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x3F800000u);
    /* 35B56F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B570: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B573: mov dword ptr [eax + ebx*4], 0x3f000000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x3F000000u);
    /* 35B57A: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B57C: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B583: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35B586: add edi, 0xf4 */
    edi = lf_add(&fl, edi, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B58C: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B58F: mov dword ptr [eax + ebx*4], 0x40000000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x40000000u);
    /* 35B596: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B597: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B59A: mov dword ptr [eax + ebx*4], 0x3f800000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x3F800000u);
    /* 35B5A1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B5A2: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B5A5: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B5A8: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B5AA: mov dword ptr [eax + edi*4 + 0x700004], 0xbf800000 */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(0xBF800000u);
    /* 35B5B5: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35B5B8: add edi, 0xf8 */
    edi = lf_add(&fl, edi, 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B5BE: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B5C1: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B5C4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B5C5: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B5C8: mov dword ptr [eax + ebx*4], 0xbf800000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0xBF800000u);
    /* 35B5CF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B5D0: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B5D3: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B5D6: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B5D8: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B5DF: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35B5E2: add edi, 0xe4 */
    edi = lf_add(&fl, edi, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B5E8: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B5EB: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B5EE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B5EF: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B5F2: mov dword ptr [eax + ebx*4], 0x3f800000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x3F800000u);
    /* 35B5F9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B5FA: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B5FD: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B600: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B602: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B609: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35B60C: add edi, 0xfc */
    edi = lf_add(&fl, edi, 0xFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35B612: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B615: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B618: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B619: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B61C: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B61F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B620: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B623: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B626: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B628: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B62F: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35B632: add edi, 0x58 */
    edi = lf_add(&fl, edi, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B635: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B638: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B63B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B63C: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B63F: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B642: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B643: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B646: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B649: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B64B: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B652: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35B655: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B658: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B65B: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B65E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B65F: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B662: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B665: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B666: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B669: mov dword ptr [eax + ebx*4], 0xfe000 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0xFE000u);
    /* 35B670: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B672: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B679: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35B67C: add edi, 0x44 */
    edi = lf_add(&fl, edi, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B67F: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B682: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B685: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B686: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B689: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B68C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B68D: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B690: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B693: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B695: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B69C: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35B69F: add edi, 0x4c */
    edi = lf_add(&fl, edi, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 35B6A2: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B6A5: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B6A8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B6A9: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B6AC: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B6AF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B6B0: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B6B3: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B6B6: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B6B8: mov dword ptr [eax + edi*4 + 0x700004], edx */
    U32((eax + edi * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B6BF: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35B6C2: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B6C5: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B6C8: mov dword ptr [eax + ebx*4], edx */
    U32((eax + ebx * 4), 0) = (uint32_t)(edx);
    /* 35B6CB: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B6CC: lea ebx, [ecx + edi] */
    ebx = (ecx + edi);
    /* 35B6CF: mov dword ptr [eax + ebx*4], 0x3f8 */
    U32((eax + ebx * 4), 0) = (uint32_t)(0x3F8u);
    /* 35B6D6: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 35B6D9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B6DA: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B6DC: mov dword ptr [eax + ecx*4], edx */
    U32((eax + ecx * 4), 0) = (uint32_t)(edx);
    /* 35B6DF: lea ecx, [esi + edi] */
    ecx = (esi + edi);
    /* 35B6E2: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 35B6E5: mov dword ptr [eax + ecx*4 + 0x700004], edx */
    U32((eax + ecx * 4 + 0x700004u), 0) = (uint32_t)(edx);
    /* 35B6EC: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 35B6EF: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35B6F1: mov dword ptr [eax + ecx*4 + 0x700004], 0x2fe000 */
    U32((eax + ecx * 4 + 0x700004u), 0) = (uint32_t)(0x2FE000u);
    /* 35B6FC: mov ecx, 0x1c527c */
    ecx = 0x1C527Cu;
    /* 35B701: lea edx, [edi + ebx*4 + 0x1c0004] */
    edx = (edi + ebx * 4 + 0x1C0004u);
    /* 35B708: mov dword ptr [eax + edx*4], ecx */
    U32((eax + edx * 4), 0) = (uint32_t)(ecx);
    /* 35B70B: lea edx, [esi + edi] */
    edx = (esi + edi);
    /* 35B70E: mov dword ptr [eax + edx*4 + 0x700014], ecx */
    U32((eax + edx * 4 + 0x700014u), 0) = (uint32_t)(ecx);
    /* 35B715: mov dword ptr [eax + edx*4 + 0x700018], ecx */
    U32((eax + edx * 4 + 0x700018u), 0) = (uint32_t)(ecx);
    /* 35B71C: lea esi, [edi + ebx*4 + 0x1c0008] */
    esi = (edi + ebx * 4 + 0x1C0008u);
    /* 35B723: mov dword ptr [eax + edx*4 + 0x70001c], ecx */
    U32((eax + edx * 4 + 0x70001Cu), 0) = (uint32_t)(ecx);
    /* 35B72A: mov dword ptr [eax + esi*4], ecx */
    U32((eax + esi * 4), 0) = (uint32_t)(ecx);
    /* 35B72D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35B72E: mov dword ptr [eax + edx*4 + 0x700024], ecx */
    U32((eax + edx * 4 + 0x700024u), 0) = (uint32_t)(ecx);
    /* 35B735: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35B736: mov dword ptr [eax + edx*4 + 0x700028], ecx */
    U32((eax + edx * 4 + 0x700028u), 0) = (uint32_t)(ecx);
    /* 35B73D: mov dword ptr [eax + edx*4 + 0x70002c], ecx */
    U32((eax + edx * 4 + 0x70002Cu), 0) = (uint32_t)(ecx);
    /* 35B744: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35B745: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 35B746: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
