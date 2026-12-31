// hkpPhantom::updateBroadPhase(hkAabb const&)  Windows 0x6b3fe0

void __thiscall FUN_006b3fe0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x94) + *(int *)(iVar4 + 0x90) != 0) {
      local_2c = CONCAT31(local_2c._1_3_,0x11);
      local_24 = param_2;
      local_28 = param_1;
      FUN_006a4f30(&local_2c);
      return;
    }
    *(int *)(iVar4 + 0x90) = *(int *)(iVar4 + 0x90) + 1;
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0x32c);
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0x80000000;
    piVar3 = TlsGetValue(DAT_02dad240);
    local_10[3] = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_10[3] + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_10[3] = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_10[2] = uVar2 | 0x80000000;
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0x32c);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0x80000000;
    local_10[0] = local_10[3];
    piVar3 = TlsGetValue(DAT_02dad240);
    local_14 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_14 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_18 = uVar2 | 0x80000000;
    local_30 = param_1 + 0x24;
    local_20 = local_14;
    if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 0x10) != 0) {
      FUN_0072a360();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x54) + 0x28))
              (&local_30,param_2,1,local_10,&local_20);
    if ((local_20 != 0) || (local_30 != 0)) {
      FUN_0077ad70(&local_24,local_10 + -9);
      FUN_0077ad30(unaff_EBX,local_30);
      iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x78);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 8;
      }
      FUN_0077acc0(local_24,local_20,iVar4);
      FUN_006b3870();
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 0x10) != 0) {
      FUN_0072a370();
    }
    FUN_006b39b0(param_2);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x58);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x18) = 1;
    }
    iVar4 = *(int *)(param_1 + 8);
    piVar3 = (int *)(iVar4 + 0x90);
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (*(char *)(iVar4 + 0x98) == '\0')) {
      if (*(int *)(iVar4 + 0x88) != 0) {
        FUN_006a4ef0();
      }
      if ((*(int *)(iVar4 + 0xa0) == 1) && (*(int *)(iVar4 + 0x8c) != 0)) {
        FUN_006a4f10();
      }
    }
    piVar3 = TlsGetValue(DAT_02dad240);
    piVar3[8] = local_28;
    if (local_28 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(local_28);
    }
    if (-1 < local_2c) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(unaff_EBX,local_2c * 8,0x18);
    }
    uVar1 = local_18;
    piVar3 = TlsGetValue(DAT_02dad240);
    piVar3[8] = uVar1;
    if (uVar1 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(uVar1);
    }
    iVar4 = local_1c;
    if (-1 < local_1c) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_24,iVar4 * 8,0x18);
    }
  }
  return;
}

