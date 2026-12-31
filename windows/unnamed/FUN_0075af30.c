// FUN_0075af30  Windows 0x75af30

void __thiscall FUN_0075af30(undefined4 *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar2 = param_1[1];
  if ((int)(param_3[2] & 0x3fffffffU) < iVar2) {
    iVar6 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar2) {
      iVar6 = iVar2;
    }
    FUN_00645390(param_3,iVar6,4);
  }
  param_3[1] = iVar2;
  iVar2 = param_2[1];
  if (0 < iVar2) {
    piVar5 = TlsGetValue(DAT_02dad240);
    iVar6 = piVar5[8];
    uVar8 = iVar2 * 4 + 0x10U & 0xfffffff0;
    uVar1 = iVar6 + uVar8;
    if ((uint)piVar5[0xb] < uVar1) {
      iVar6 = (**(code **)(*piVar5 + 0x14))(uVar8);
    }
    else {
      piVar5[8] = uVar1;
    }
    iVar9 = 0;
    iVar7 = 0;
    if (0 < iVar2) {
      do {
        *(int *)(iVar6 + iVar7 * 4) = iVar9;
        iVar9 = iVar9 + *(int *)(*param_2 + iVar7 * 4);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
    }
    iVar2 = *(int *)*param_1;
    iVar7 = *param_3;
    iVar9 = 0;
    if (0 < (int)param_1[1]) {
      do {
        iVar3 = *(int *)(iVar2 + iVar9 * 4);
        iVar4 = *(int *)(iVar6 + iVar3 * 4);
        *(int *)(iVar6 + iVar3 * 4) = iVar4 + 1;
        *(int *)(iVar7 + iVar4 * 4) = iVar9;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)param_1[1]);
    }
    piVar5 = TlsGetValue(DAT_02dad240);
    piVar5[8] = iVar6;
    if (iVar6 == piVar5[10]) {
      (**(code **)(*piVar5 + 0x18))(iVar6);
    }
  }
  return;
}

