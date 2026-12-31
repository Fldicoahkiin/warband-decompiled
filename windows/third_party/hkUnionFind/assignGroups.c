// hkUnionFind::assignGroups(hkArray<int, hkContainerHeapAllocator>&)  Windows 0x75ae30

void __thiscall FUN_0075ae30(undefined4 *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = 0;
  if (0 < (int)param_1[1]) {
    do {
      iVar1 = iVar4 * 4;
      iVar2 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)*param_1 + iVar2) =
           *(undefined4 *)(*param_2 + *(int *)(*(int *)*param_1 + iVar1) * 4);
    } while (iVar4 < (int)param_1[1]);
  }
  piVar5 = TlsGetValue(DAT_02dad240);
  puVar6 = (undefined4 *)piVar5[8];
  uVar7 = param_3 * 4 + 0x10U & 0xfffffff0;
  uVar3 = (int)puVar6 + uVar7;
  if ((uint)piVar5[0xb] < uVar3) {
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar3;
  }
  if (0 < param_3) {
    puVar8 = puVar6;
    for (iVar4 = param_3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  iVar4 = 0;
  if (0 < param_4[1]) {
    do {
      puVar6[*(int *)(*param_2 + iVar4 * 4)] =
           puVar6[*(int *)(*param_2 + iVar4 * 4)] + *(int *)(*param_4 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4[1]);
  }
  if ((int)(param_4[2] & 0x3fffffffU) < param_3) {
    iVar4 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar4 <= param_3) {
      iVar4 = param_3;
    }
    FUN_00645390(param_4,iVar4,4);
  }
  iVar4 = 0;
  param_4[1] = param_3;
  if (0 < param_3) {
    do {
      *(undefined4 *)(*param_4 + iVar4 * 4) = puVar6[iVar4];
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = (int)puVar6;
  if (puVar6 == (undefined4 *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(puVar6);
  }
  return;
}

