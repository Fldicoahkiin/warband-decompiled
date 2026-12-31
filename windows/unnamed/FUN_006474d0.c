// FUN_006474d0  Windows 0x6474d0

void __thiscall FUN_006474d0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  if (param_4 < 0x221) {
    iVar10 = (int)*(char *)(param_4 + 0xadc + param_1);
  }
  else {
    iVar10 = *(int *)(param_1 + 0xd00 + (param_4 + -1 >> 10) * 4);
  }
  puVar5 = *(undefined4 **)(param_1 + 0xa54 + iVar10 * 4);
  param_4 = 0;
  if (0 < param_3) {
    do {
      if (puVar5 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xa54 + iVar10 * 4) = 0;
        uVar1 = *(uint *)(param_1 + 0xa98 + iVar10 * 4);
        if (iVar10 < 0xd) {
          if (*(uint *)(param_1 + 0xa28) < *(int *)(param_1 + 0xa2c) + uVar1) {
            puVar5 = *(undefined4 **)(param_1 + 0xa20);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
              if (puVar5 == (undefined4 *)0x0) {
                if (*(int **)(param_1 + 0xd80) == (int *)0x0) {
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                (**(code **)(**(int **)(param_1 + 0xd80) + 4))(param_1,0x2040);
                puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
                if (puVar5 == (undefined4 *)0x0) {
                  (**(code **)(**(int **)(param_1 + 0xd80) + 8))(param_1,0x2040);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
              }
            }
            else {
              *(undefined4 *)(param_1 + 0xa20) = *puVar5;
            }
            *puVar5 = *(undefined4 *)(param_1 + 0xa1c);
            *(undefined4 **)(param_1 + 0xa1c) = puVar5;
            *(undefined4 **)(param_1 + 0xa24) = puVar5 + 0x10;
            *(undefined4 **)(param_1 + 0xa2c) = puVar5 + 0x10;
            *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
            *(undefined4 **)(param_1 + 0xa28) = puVar5 + 0x810;
          }
          puVar5 = *(undefined4 **)(param_1 + 0xa2c);
          puVar7 = (undefined4 *)((int)puVar5 + uVar1);
          *(undefined4 **)(param_1 + 0xa2c) = puVar7;
          local_8 = *(undefined4 *)(param_1 + 0xd20 + iVar10 * 4);
          uVar8 = uVar1;
          while( true ) {
            if ((0x1ff < (int)uVar8) && ((uVar8 & 0x3f) == 0)) goto LAB_006477d3;
            if (*(uint *)(param_1 + 0xa28) <= (int)puVar7 + uVar1) break;
            piVar6 = (int *)(param_1 + 0xd20 + iVar10 * 4);
            *piVar6 = *piVar6 + -1;
            *puVar7 = *(undefined4 *)(param_1 + 0xa54 + iVar10 * 4);
            *(undefined4 **)(param_1 + 0xa54 + iVar10 * 4) = puVar7;
            *(int *)(param_1 + 0xa2c) = *(int *)(param_1 + 0xa2c) + uVar1;
            puVar7 = *(undefined4 **)(param_1 + 0xa2c);
            uVar8 = uVar8 + uVar1;
          }
          iVar9 = iVar10 + -1;
          if (0 < iVar9) {
            piVar6 = (int *)(param_1 + 0xd20 + iVar9 * 4);
            do {
              iVar2 = piVar6[-0xa2];
              if ((uint)(*(int *)(param_1 + 0xa2c) + iVar2) < *(uint *)(param_1 + 0xa28)) {
                do {
                  piVar3 = *(int **)(param_1 + 0xa2c);
                  *piVar6 = *piVar6 + -1;
                  *piVar3 = piVar6[-0xb3];
                  piVar6[-0xb3] = (int)piVar3;
                  *(int *)(param_1 + 0xa2c) = *(int *)(param_1 + 0xa2c) + iVar2;
                } while ((uint)(*(int *)(param_1 + 0xa2c) + iVar2) < *(uint *)(param_1 + 0xa28));
              }
              iVar9 = iVar9 + -1;
              piVar6 = piVar6 + -1;
            } while (0 < iVar9);
          }
        }
        else {
          puVar5 = *(undefined4 **)(param_1 + 0xa20);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
            if (puVar5 == (undefined4 *)0x0) {
              if (*(int **)(param_1 + 0xd80) == (int *)0x0) {
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              (**(code **)(**(int **)(param_1 + 0xd80) + 4))(param_1,0x2040);
              puVar5 = (undefined4 *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
              if (puVar5 == (undefined4 *)0x0) {
                (**(code **)(**(int **)(param_1 + 0xd80) + 8))(param_1,0x2040);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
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
          local_8 = *(undefined4 *)(param_1 + 0xd20 + iVar10 * 4);
          puVar5 = puVar5 + 0x10;
          puVar7 = (undefined4 *)((int)puVar5 + uVar1);
          if ((int)uVar1 < 0x2000) {
            iVar9 = (int)puVar7 - (int)puVar5;
            do {
              piVar6 = (int *)(param_1 + 0xd20 + iVar10 * 4);
              *piVar6 = *piVar6 + -1;
              *puVar7 = *(undefined4 *)(param_1 + 0xa54 + iVar10 * 4);
              *(undefined4 **)(param_1 + 0xa54 + iVar10 * 4) = puVar7;
              iVar9 = iVar9 + uVar1;
              puVar7 = (undefined4 *)((int)puVar7 + uVar1);
            } while (iVar9 < 0x2000);
          }
        }
LAB_006477d3:
        *(undefined4 *)(param_1 + 0xd20 + iVar10 * 4) = local_8;
        *(undefined4 **)(param_2 + param_4 * 4) = puVar5;
        puVar5 = *(undefined4 **)(param_1 + 0xa54 + iVar10 * 4);
      }
      else {
        *(undefined4 **)(param_2 + param_4 * 4) = puVar5;
        puVar5 = (undefined4 *)*puVar5;
      }
      param_4 = param_4 + 1;
    } while (param_4 < param_3);
  }
  piVar6 = (int *)(param_1 + 0xd20 + iVar10 * 4);
  *piVar6 = *piVar6 + param_3;
  *(undefined4 **)(param_1 + 0xa54 + iVar10 * 4) = puVar5;
  *(int *)(param_1 + 0xd7c) =
       *(int *)(param_1 + 0xd7c) + *(int *)(param_1 + 0xa98 + iVar10 * 4) * param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  return;
}

