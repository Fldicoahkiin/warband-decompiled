// hkpWorldOperationUtil::addEntityBP(hkpWorld*, hkpEntity*)  Windows 0x6c7c20

void FUN_006c7c20(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_40 [4];
  undefined4 auStack_30 [11];
  
  iVar6 = param_2;
  piVar4 = (int *)(param_2 + 0x10);
  if (*piVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 0x328);
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0x80000000;
    piVar3 = TlsGetValue(DAT_02dad240);
    local_40[3] = piVar3[8];
    uVar7 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_40[3] + uVar7;
    if ((uint)piVar3[0xb] < uVar1) {
      local_40[3] = (**(code **)(*piVar3 + 0x14))(uVar7);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_40[2] = uVar2 | 0x80000000;
    local_40[0] = local_40[3];
    FUN_006c2f40(*(undefined4 *)(param_1 + 0x74),&param_2,1);
    puVar8 = (undefined4 *)(param_2 + 0x30);
    puVar9 = auStack_30;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x14))(iVar6 + 0x24,auStack_30,local_40);
    if (0 < unaff_EBX) {
      if (*(int *)(param_1 + 0x78) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x78) + 8;
      }
      FUN_0077acc0(unaff_ESI,unaff_EBX,iVar6);
    }
    iVar6 = local_40[0];
    piVar3 = TlsGetValue(DAT_02dad240);
    piVar3[8] = iVar6;
    if (iVar6 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(iVar6);
    }
    if (-1 < (int)piVar4) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(unaff_ESI,(int)piVar4 * 8,0x18);
    }
  }
  return;
}

