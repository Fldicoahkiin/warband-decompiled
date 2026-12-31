// FUN_00651ea0  Windows 0x651ea0

void __fastcall FUN_00651ea0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (1 < param_1[2]) {
    piVar1 = (int *)(*(code *)PTR___aligned_malloc_00864cd8)(param_1[2] * 4,0x10);
    iVar3 = 0;
    if (0 < param_1[2]) {
      do {
        iVar2 = iVar3 + 1;
        piVar1[iVar3] = *param_1 + iVar3 * 4;
        iVar3 = iVar2;
      } while (iVar2 < param_1[2]);
    }
    if (1 < param_1[2]) {
      FUN_0071f890(piVar1,0,param_1[2] + -1,FUN_00651e40);
    }
    iVar3 = (*(code *)PTR___aligned_malloc_00864cd8)(param_1[2] * 4,0x10);
    puVar4 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(param_1[2] * 0x54,0x10);
    iVar2 = 0;
    if (0 < param_1[2]) {
      piVar5 = piVar1;
      puVar7 = puVar4;
      do {
        *(undefined4 *)((iVar3 - (int)piVar1) + (int)piVar5) = *(undefined4 *)*piVar5;
        iVar2 = iVar2 + 1;
        puVar8 = (undefined4 *)((*piVar5 - *param_1 >> 2) * 0x54 + param_1[1]);
        puVar9 = puVar7;
        for (iVar6 = 0x15; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        piVar5 = piVar5 + 1;
        puVar7 = puVar7 + 0x15;
      } while (iVar2 < param_1[2]);
    }
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(piVar1);
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(*param_1);
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(param_1[1]);
    *param_1 = iVar3;
    param_1[1] = (int)puVar4;
  }
  return;
}

