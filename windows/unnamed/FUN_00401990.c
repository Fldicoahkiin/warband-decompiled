// FUN_00401990  Windows 0x401990

undefined4 __fastcall FUN_00401990(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_10 [2];
  char cStack_8;
  char cStack_4;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),0,local_10);
  iStack_28 = 0;
  iStack_24 = 0;
  uVar13 = 0;
  if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) != 0) {
    iVar8 = 0;
    do {
      iVar4 = FUN_0040ed20(uVar13);
      uVar12 = 0;
      iVar6 = iVar8;
      if (*(int *)(*(int *)(iVar4 + 0x454) + 0xc) != 0) {
        do {
          iVar5 = FUN_0040ed20(uVar12);
          if ((((cStack_8 == '\0') || (*(int *)(iVar5 + 4) == 1)) &&
              ((cStack_4 == '\0' || (*(int *)(iVar5 + 4) == 2)))) &&
             (uVar10 = 0, *(int *)(*(int *)(iVar5 + 0x138) + 0xc) != 0)) {
            do {
              iVar6 = FUN_0040ed20(uVar10);
              iVar1 = *(int *)(iVar6 + 8);
              bVar11 = *(int *)(iVar6 + 0xc) == iVar1;
              if (((*(char *)(iVar6 + 0x10) != '\0') && (iVar1 == local_10[0])) &&
                 ((((iVar8 == 0 || ((*(int *)(iVar8 + 4) != 1 && (*(int *)(iVar6 + 4) == 1)))) ||
                   ((*(int *)(iVar6 + 4) == 1 && (bVar11)))) &&
                  ((iVar8 = iVar6, iStack_28 = iVar4, iStack_24 = iVar5, *(int *)(iVar6 + 4) == 1 &&
                   (bVar11)))))) goto LAB_00401ab1;
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(*(int *)(iVar5 + 0x138) + 0xc));
          }
          uVar12 = uVar12 + 1;
          iVar6 = iVar8;
        } while (uVar12 < *(uint *)(*(int *)(iVar4 + 0x454) + 0xc));
      }
      uVar13 = uVar13 + 1;
      iVar8 = iVar6;
    } while (uVar13 < *(uint *)(*(int *)(param_1 + 0x20) + 0xc));
LAB_00401ab1:
    if (iVar6 != 0) {
      *(int *)(param_1 + 0x4c) = iStack_28;
      *(int *)(param_1 + 0x50) = iStack_24;
      *(undefined4 *)(param_1 + 0x58) = uStack_1c;
      *(undefined4 *)(param_1 + 0x5c) = uStack_18;
      *(int *)(param_1 + 0x60) = param_1;
      *(int *)(param_1 + 0x54) = iVar6;
      *(undefined1 *)(param_1 + 0x48) = 1;
      *(int *)(param_1 + 100) = local_10[0];
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe0);
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe4);
      if (*(char *)(param_1 + 0x40) != '\0') {
        puVar7 = (undefined4 *)FUN_0040ed20(0);
        uVar9 = *puVar7;
        uVar13 = 1;
        if (1 < *(uint *)(*(int *)(iVar6 + 0x14) + 0xc)) {
          do {
            puVar7 = (undefined4 *)FUN_0040ed20(uVar13);
            uVar2 = *puVar7;
            cVar3 = FUN_00404420(uVar2,uVar9);
            if (cVar3 != '\0') {
              uVar9 = uVar2;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(*(int *)(iVar6 + 0x14) + 0xc));
        }
        *(undefined4 *)(iStack_20 + 0x68) = uVar9;
        param_1 = iStack_20;
      }
      puVar7 = (undefined4 *)FUN_0040ed20(0);
      *(undefined4 *)(param_1 + 0x6c) = *puVar7;
      *(undefined4 *)(param_1 + 0x70) = 0;
      puVar7 = (undefined4 *)FUN_0040ed20(0);
      *(undefined4 *)(param_1 + 0x74) = *puVar7;
      puVar7 = (undefined4 *)FUN_0040ed20(0);
      *(undefined4 *)(param_1 + 0x78) = *puVar7;
      return 1;
    }
  }
  return 0;
}

