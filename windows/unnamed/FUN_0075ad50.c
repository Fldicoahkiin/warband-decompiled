// FUN_0075ad50  Windows 0x75ad50

int __thiscall FUN_0075ad50(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar10 = 0;
  iVar8 = param_2[1];
  piVar6 = (int *)*param_2;
  iVar7 = *piVar6;
  iVar4 = 1;
  if (1 < iVar8) {
    do {
      piVar6 = piVar6 + 1;
      if (iVar7 < *piVar6) {
        iVar7 = *piVar6;
        iVar10 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar8);
    if (iVar10 != 0) {
      piVar5 = TlsGetValue(DAT_02dad240);
      piVar6 = (int *)piVar5[8];
      uVar9 = iVar8 * 4 + 0x10U & 0xfffffff0;
      uVar1 = (int)piVar6 + uVar9;
      if ((uint)piVar5[0xb] < uVar1) {
        piVar6 = (int *)(**(code **)(*piVar5 + 0x14))(uVar9);
      }
      else {
        piVar5[8] = uVar1;
      }
      iVar7 = 0;
      if (0 < iVar8) {
        do {
          piVar6[iVar7] = iVar7;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      *piVar6 = iVar10;
      piVar6[iVar10] = 0;
      puVar2 = (undefined4 *)*param_2;
      uVar3 = puVar2[iVar10];
      puVar2[iVar10] = *puVar2;
      iVar8 = 0;
      *(undefined4 *)*param_2 = uVar3;
      if (0 < (int)param_1[1]) {
        do {
          piVar5 = (int *)(*(int *)*param_1 + iVar8 * 4);
          iVar8 = iVar8 + 1;
          *piVar5 = piVar6[*piVar5];
        } while (iVar8 < (int)param_1[1]);
      }
      piVar5 = TlsGetValue(DAT_02dad240);
      piVar5[8] = (int)piVar6;
      if (piVar6 == (int *)piVar5[10]) {
        (**(code **)(*piVar5 + 0x18))(piVar6);
      }
      return iVar10;
    }
  }
  return 0;
}

