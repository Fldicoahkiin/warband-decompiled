// FUN_0062f402  Windows 0x62f402

/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 __fastcall FUN_0062f402(int param_1)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  do {
    *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 1;
    if (*(uint *)(unaff_ESI + 0xc) <= *(uint *)(unaff_EBP + -0x20)) break;
    iVar1 = *(uint *)(unaff_EBP + -0x20) * 0x14 + unaff_EBX;
  } while ((param_1 <= *(int *)(iVar1 + 4)) || (*(int *)(iVar1 + 8) < param_1));
  ___FrameUnwindToState();
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  *(undefined4 *)(unaff_EBP + 0x10) = 0;
  FUN_0062f40d();
  return *(undefined4 *)(unaff_EBP + -0x1c);
}

