// FUN_004146c0  Windows 0x4146c0

undefined4 * FUN_004146c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  undefined4 local_30 [12];
  
  puVar1 = (undefined4 *)FUN_00414630(local_30);
  puVar3 = param_1;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = local_34;
  return param_1;
}

