// Mission::clear_all(bool)  Windows 0x50ebf0

/* WARNING: Removing unreachable block (ram,0x0050ecc8) */
/* WARNING: Removing unreachable block (ram,0x0050ecff) */

void __thiscall FUN_0050ebf0(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_78;
  undefined1 local_74 [4];
  int local_70 [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_30 [48];
  
  FUN_004ed840();
  if (param_2 == '\0') {
    FUN_004295d0(1);
  }
  iVar2 = *param_1;
  if (iVar2 != 0) {
    FUN_0050bf60();
    FUN_00624159(iVar2);
    *param_1 = 0;
  }
  if (param_1[0x31c9] - param_1[0x31c8] >> 2 != 0) {
    FUN_0041b100(local_74,param_1[0x31c8],param_1[0x31c9]);
  }
  param_1[0x3231] = 0;
  param_1[0x323b] = 0;
  param_1[0x3239] = 0;
  param_1[0x3246] = 0;
  *(undefined1 *)(param_1 + 0x3247) = 0;
  param_1[0x3236] = -1;
  FUN_0050cb90();
  FUN_0050cc30();
  FUN_00475820(local_74,param_1[0xe],param_1[0xf]);
  if (param_1[0x1e] != param_1[0x1f]) {
    param_1[0x1f] = param_1[0x1e];
  }
  if (param_1[0x22] != param_1[0x23]) {
    param_1[0x23] = param_1[0x22];
  }
  *(undefined1 *)(param_1 + 0x2e01) = 1;
  param_1[0x3191] = 0;
  param_1[0x25] = -1;
  param_1[0x26] = -1;
  *(undefined1 *)(param_1 + 0x120) = 0;
  param_1[0x318c] = 0x41200000;
  param_1[0x318d] = 0x41200000;
  param_1[0x318e] = 0x41200000;
  *(undefined1 *)((int)param_1 + 0xbd31) = 0;
  param_1[0x3190] = 0;
  param_1[0x3195] = 0;
  param_1[0x3194] = 0;
  param_1[0x3192] = 0;
  param_1[0x3196] = 0;
  param_1[0x3197] = 0;
  param_1[0x3198] = 0;
  param_1[0x3199] = 0;
  param_1[0x319a] = 0;
  param_1[0x319b] = 0;
  param_1[0x319c] = 0;
  param_1[0x319e] = 0;
  param_1[0x319d] = 0;
  param_1[0x31c5] = -1;
  param_1[0x318f] = local_78;
  FUN_004fedb0();
  param_1[0x3206] = 0;
  param_1[0x3207] = 0;
  param_1[0x3208] = 0;
  param_1[0x320a] = 0;
  param_1[0x3209] = 0;
  param_1[0x320b] = 0;
  param_1[0x319f] = 0;
  param_1[0x31a0] = 0;
  param_1[0x31a1] = 0;
  param_1[0x31a2] = 0;
  param_1[0x31a3] = 0;
  param_1[0x31a4] = 0;
  param_1[0x31a5] = 0;
  param_1[0x3240] = 0x3f800000;
  param_1[0x320d] = 0;
  param_1[0x322e] = -1;
  piVar1 = (int *)FUN_00414630(local_30);
  piVar3 = local_70;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  param_1[0x322f] = 0x42960000;
  local_40 = 0;
  local_38 = 0;
  local_3c = 0;
  piVar1 = local_70;
  piVar3 = param_1 + 0x320e;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_00453200();
  param_1[0x14248] = 0;
  param_1[0x14249] = 0;
  param_1[0x15a4a] = 0;
  param_1[0x15a4b] = 0;
  FUN_00509f70();
  param_1[0x28a6] = 0;
  param_1[0x28a7] = 0;
  param_1[0x28a8] = 0;
  param_1[0x28a9] = 0;
  param_1[0x15aa3] = 0;
  *(undefined1 *)((int)param_1 + 0x56a41) = 0;
  FUN_0050a140();
  param_1[0xfb] = 0;
  return;
}

