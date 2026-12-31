// FUN_00647140  Windows 0x647140

undefined4 * __thiscall FUN_00647140(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  if (param_2 < 0x2001) {
    if (param_2 < 0x221) {
      iVar11 = (int)*(char *)(param_2 + 0xadc + param_1);
    }
    else {
      iVar11 = *(int *)(param_1 + 0xd00 + (param_2 + -1 >> 10) * 4);
    }
    piVar6 = (int *)(param_1 + 0xd20 + iVar11 * 4);
    *piVar6 = *piVar6 + 1;
    *(int *)(param_1 + 0xd7c) = *(int *)(param_1 + 0xd7c) + *(int *)(param_1 + 0xa98 + iVar11 * 4);
    puVar5 = *(undefined4 **)(param_1 + 0xa54 + iVar11 * 4);
    if (puVar5 == (undefined4 *)0x0) {
      if (iVar11 < 0xd) {
        uVar1 = *(uint *)(param_1 + 0xa98 + iVar11 * 4);
        if (*(uint *)(param_1 + 0xa28) < *(int *)(param_1 + 0xa2c) + uVar1) {
          puVar5 = *(undefined4 **)(param_1 + 0xa20);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
            if (puVar5 == (undefined4 *)0x0) {
              if (*(int **)(param_1 + 0xd80) == (int *)0x0) {
                pcVar4 = (code *)swi(3);
                puVar5 = (undefined4 *)(*pcVar4)();
                return puVar5;
              }
              (**(code **)(**(int **)(param_1 + 0xd80) + 4))(param_1,0x2040);
              puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
              if (puVar5 == (undefined4 *)0x0) {
                (**(code **)(**(int **)(param_1 + 0xd80) + 8))(param_1,0x2040);
                pcVar4 = (code *)swi(3);
                puVar5 = (undefined4 *)(*pcVar4)();
                return puVar5;
              }
            }
          }
          else {
            *(undefined4 *)(param_1 + 0xa20) = *puVar5;
          }
          *puVar5 = *(undefined4 *)(param_1 + 0xa1c);
          *(undefined4 **)(param_1 + 0xa24) = puVar5 + 0x10;
          *(undefined4 **)(param_1 + 0xa2c) = puVar5 + 0x10;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
          *(undefined4 **)(param_1 + 0xa1c) = puVar5;
          *(undefined4 **)(param_1 + 0xa28) = puVar5 + 0x810;
        }
        puVar5 = *(undefined4 **)(param_1 + 0xa2c);
        puVar7 = (undefined4 *)((int)puVar5 + uVar1);
        *(undefined4 **)(param_1 + 0xa2c) = puVar7;
        uVar2 = *(undefined4 *)(param_1 + 0xd20 + iVar11 * 4);
        uVar8 = uVar1;
        while( true ) {
          if ((0x1ff < (int)uVar8) && ((uVar8 & 0x3f) == 0)) goto LAB_00647348;
          if (*(uint *)(param_1 + 0xa28) <= (int)puVar7 + uVar1) break;
          piVar6 = (int *)(param_1 + 0xd20 + iVar11 * 4);
          *piVar6 = *piVar6 + -1;
          *puVar7 = *(undefined4 *)(param_1 + 0xa54 + iVar11 * 4);
          *(undefined4 **)(param_1 + 0xa54 + iVar11 * 4) = puVar7;
          *(int *)(param_1 + 0xa2c) = *(int *)(param_1 + 0xa2c) + uVar1;
          puVar7 = *(undefined4 **)(param_1 + 0xa2c);
          uVar8 = uVar8 + uVar1;
        }
        iVar10 = iVar11 + -1;
        if (0 < iVar10) {
          piVar6 = (int *)(param_1 + 0xd20 + iVar10 * 4);
          do {
            iVar9 = piVar6[-0xa2];
            if ((uint)(*(int *)(param_1 + 0xa2c) + iVar9) < *(uint *)(param_1 + 0xa28)) {
              do {
                piVar3 = *(int **)(param_1 + 0xa2c);
                *piVar6 = *piVar6 + -1;
                *piVar3 = piVar6[-0xb3];
                piVar6[-0xb3] = (int)piVar3;
                *(int *)(param_1 + 0xa2c) = *(int *)(param_1 + 0xa2c) + iVar9;
              } while ((uint)(*(int *)(param_1 + 0xa2c) + iVar9) < *(uint *)(param_1 + 0xa28));
            }
            iVar10 = iVar10 + -1;
            piVar6 = piVar6 + -1;
          } while (0 < iVar10);
        }
LAB_00647348:
        *(undefined4 *)(param_1 + 0xd20 + iVar11 * 4) = uVar2;
      }
      else {
        puVar5 = *(undefined4 **)(param_1 + 0xa20);
        iVar10 = *(int *)(param_1 + 0xa98 + iVar11 * 4);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
          if (puVar5 == (undefined4 *)0x0) {
            if (*(int **)(param_1 + 0xd80) == (int *)0x0) {
              pcVar4 = (code *)swi(3);
              puVar5 = (undefined4 *)(*pcVar4)();
              return puVar5;
            }
            (**(code **)(**(int **)(param_1 + 0xd80) + 4))(param_1,0x2040);
            puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
            if (puVar5 == (undefined4 *)0x0) {
              (**(code **)(**(int **)(param_1 + 0xd80) + 8))(param_1,0x2040);
              pcVar4 = (code *)swi(3);
              puVar5 = (undefined4 *)(*pcVar4)();
              return puVar5;
            }
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xa20) = *puVar5;
        }
        if (*(undefined4 **)(param_1 + 0xa1c) == (undefined4 *)0x0) {
          *puVar5 = 0;
          *(undefined4 **)(param_1 + 0xa1c) = puVar5;
        }
        else {
          *puVar5 = **(undefined4 **)(param_1 + 0xa1c);
          **(undefined4 **)(param_1 + 0xa1c) = puVar5;
        }
        *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
        uVar2 = *(undefined4 *)(param_1 + 0xd20 + iVar11 * 4);
        puVar5 = puVar5 + 0x10;
        puVar7 = (undefined4 *)((int)puVar5 + iVar10);
        if (iVar10 < 0x2000) {
          iVar9 = (int)puVar7 - (int)puVar5;
          do {
            piVar6 = (int *)(param_1 + 0xd20 + iVar11 * 4);
            *piVar6 = *piVar6 + -1;
            *puVar7 = *(undefined4 *)(param_1 + 0xa54 + iVar11 * 4);
            *(undefined4 **)(param_1 + 0xa54 + iVar11 * 4) = puVar7;
            iVar9 = iVar9 + iVar10;
            puVar7 = (undefined4 *)((int)puVar7 + iVar10);
          } while (iVar9 < 0x2000);
        }
        *(undefined4 *)(param_1 + 0xd20 + iVar11 * 4) = uVar2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xa54 + iVar11 * 4) = *puVar5;
    }
  }
  else {
    *(int *)(param_1 + 0xd68) = *(int *)(param_1 + 0xd68) + param_2;
    *(int *)(param_1 + 0xd64) = *(int *)(param_1 + 0xd64) + 1;
    if (*(int *)(param_1 + 0xd6c) < *(int *)(param_1 + 0xd68)) {
      *(int *)(param_1 + 0xd6c) = *(int *)(param_1 + 0xd68);
    }
    puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(param_2,0x40);
    if ((puVar5 == (undefined4 *)0x0) && (*(int **)(param_1 + 0xd80) != (int *)0x0)) {
      (**(code **)(**(int **)(param_1 + 0xd80) + 4))(param_1,param_2);
      puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(param_2,0x40);
      if (puVar5 == (undefined4 *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd80) + 8))(param_1,param_2);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  return puVar5;
}

