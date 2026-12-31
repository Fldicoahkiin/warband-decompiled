// hkpWorldOperationUtil::updateEntityBP(hkpWorld*, hkpEntity*)  Windows 0x6c7930

void FUN_006c7930(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar5 = param_2;
  if (*(int *)(param_1 + 0x90) != 0) {
    local_58 = CONCAT31(local_58._1_3_,3);
    local_54 = param_2;
    FUN_006a4f30(&local_58);
    return;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x90) = 1;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x328);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x80000000;
    piVar4 = TlsGetValue(DAT_02dad240);
    local_34 = piVar4[8];
    uVar7 = uVar3 * 8 + 0x10 & 0xfffffff0;
    uVar6 = local_34 + uVar7;
    if ((uint)piVar4[0xb] < uVar6) {
      local_34 = (**(code **)(*piVar4 + 0x14))(uVar7);
    }
    else {
      piVar4[8] = uVar6;
    }
    local_38 = uVar3 | 0x80000000;
    uVar3 = *(uint *)(param_1 + 0x328);
    local_50 = 0;
    local_4c = 0;
    local_48 = 0x80000000;
    local_40 = local_34;
    piVar4 = TlsGetValue(DAT_02dad240);
    local_44 = piVar4[8];
    uVar7 = uVar3 * 8 + 0x10 & 0xfffffff0;
    uVar6 = local_44 + uVar7;
    if ((uint)piVar4[0xb] < uVar6) {
      local_44 = (**(code **)(*piVar4 + 0x14))(uVar7);
    }
    else {
      piVar4[8] = uVar6;
    }
    local_48 = uVar3 | 0x80000000;
    local_50 = local_44;
    if (*(uint *)(iVar5 + 0x40) < *(uint *)(iVar5 + 0x30)) {
      FUN_006c2f40(*(undefined4 *)(param_1 + 0x74),&param_2,1);
    }
    bVar1 = *(byte *)(iVar5 + 0x3f);
    local_58 = iVar5 + 0x24;
    local_30 = *(int *)(iVar5 + 0x30) - ((uint)*(byte *)(iVar5 + 0x3c) << (bVar1 & 0x1f));
    local_2c = *(int *)(iVar5 + 0x34) - ((uint)*(byte *)(iVar5 + 0x3d) << (bVar1 & 0x1f));
    iStack_28 = *(int *)(iVar5 + 0x38) - ((uint)*(byte *)(iVar5 + 0x3e) << (bVar1 & 0x1f));
    iStack_20 = ((uint)*(byte *)(iVar5 + 0x4c) << (bVar1 & 0x1f)) + *(int *)(iVar5 + 0x40);
    iStack_1c = ((uint)*(byte *)(iVar5 + 0x4d) << (bVar1 & 0x1f)) + *(int *)(iVar5 + 0x44);
    iStack_18 = ((uint)*(byte *)(iVar5 + 0x4e) << (bVar1 & 0x1f)) + *(int *)(iVar5 + 0x48);
    (**(code **)(**(int **)(param_1 + 0x54) + 0x2c))(&local_58,&local_30,1,&local_40,&local_50);
    if (0 < local_4c + local_3c) {
      FUN_0077ad70(&local_40,&local_50);
      FUN_0077ad30(local_50,local_4c);
      if (*(int *)(param_1 + 0x78) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x78) + 8;
      }
      FUN_0077acc0(local_40,local_3c,iVar5);
    }
    iVar5 = local_44;
    piVar4 = TlsGetValue(DAT_02dad240);
    piVar4[8] = iVar5;
    if (iVar5 == piVar4[10]) {
      (**(code **)(*piVar4 + 0x18))(iVar5);
    }
    uVar3 = local_48;
    if (-1 < (int)local_48) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_50,uVar3 * 8,0x18);
    }
    iVar5 = local_34;
    piVar4 = TlsGetValue(DAT_02dad240);
    piVar4[8] = iVar5;
    if (iVar5 == piVar4[10]) {
      (**(code **)(*piVar4 + 0x18))(iVar5);
    }
    uVar3 = local_38;
    if (-1 < (int)local_38) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_40,uVar3 * 8,0x18);
    }
  }
  piVar4 = (int *)(param_1 + 0x90);
  *piVar4 = *piVar4 + -1;
  if ((*piVar4 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  return;
}

