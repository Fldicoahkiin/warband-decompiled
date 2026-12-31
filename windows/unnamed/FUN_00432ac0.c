// FUN_00432ac0  Windows 0x432ac0

undefined4 * FUN_00432ac0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_c0 [7];
  undefined4 local_a4;
  undefined4 local_94;
  undefined4 local_84;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  uVar1 = FUN_004146c0(local_80);
  puVar2 = (undefined4 *)FUN_004322b0(local_40,uVar1);
  puVar4 = local_c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_c0[3] = 0;
  local_a4 = 0;
  local_94 = 0;
  local_84 = 0x3f800000;
  puVar2 = local_c0;
  puVar4 = param_1;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}

