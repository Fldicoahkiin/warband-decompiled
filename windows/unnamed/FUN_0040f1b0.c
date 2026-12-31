// FUN_0040f1b0  Windows 0x40f1b0

undefined4 * __fastcall FUN_0040f1b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  Ordinal_2(param_1[4],param_1);
  uVar1 = param_1[1];
  *unaff_ESI = *param_1;
  uVar2 = param_1[2];
  unaff_ESI[1] = uVar1;
  uVar1 = param_1[3];
  unaff_ESI[2] = uVar2;
  unaff_ESI[3] = uVar1;
  return unaff_ESI;
}

