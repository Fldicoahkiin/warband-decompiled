// hkMemoryResourceContainer::parentTo(hkResourceContainer*)  Windows 0x659110

undefined4 __thiscall FUN_00659110(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_200 [512];
  
  for (piVar3 = param_2; piVar3 != (int *)0x0; piVar3 = (int *)(**(code **)(*piVar3 + 0x24))()) {
    if (piVar3 == param_1) {
      FUN_00651c90(auStack_200,0x200);
      iVar7 = param_2[3];
      iVar4 = param_1[3];
      pcVar8 = "\' as this would create a circular dependency ";
      pcVar6 = "\' to \'";
      FUN_00651600("Cannot parent \'");
      FUN_00651600(iVar4);
      FUN_00651600(pcVar6);
      FUN_00651600(iVar7);
      FUN_00651600(pcVar8);
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (1,0xabba4554,auStack_200,".\\ResourceDatabase\\hkResourceHandle.cpp",500);
      FUN_00651520();
      return 1;
    }
  }
  iVar7 = param_1[4];
  iVar4 = 0;
  if (0 < *(int *)(iVar7 + 0x24)) {
    puVar5 = *(undefined4 **)(iVar7 + 0x20);
    do {
      if ((int *)*puVar5 == param_1) goto LAB_00659157;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < *(int *)(iVar7 + 0x24));
  }
  iVar4 = -1;
LAB_00659157:
  *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + -1;
  if (iVar4 < *(int *)(iVar7 + 0x24)) {
    do {
      iVar2 = iVar4 * 4;
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(iVar7 + 0x20) + iVar1) =
           *(undefined4 *)(*(int *)(iVar7 + 0x20) + 4 + iVar2);
    } while (iVar4 < *(int *)(iVar7 + 0x24));
  }
  if (param_2[9] == (param_2[10] & 0x3fffffffU)) {
    FUN_00645410(param_2 + 8,4);
  }
  *(int **)(param_2[8] + param_2[9] * 4) = param_1;
  param_2[9] = param_2[9] + 1;
  param_1[4] = (int)param_2;
  return 0;
}

