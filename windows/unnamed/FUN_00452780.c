// FUN_00452780  Windows 0x452780

/* WARNING: Removing unreachable block (ram,0x0045296f) */
/* WARNING: Removing unreachable block (ram,0x00452809) */
/* WARNING: Removing unreachable block (ram,0x00452880) */
/* WARNING: Removing unreachable block (ram,0x00452a42) */

void __fastcall FUN_00452780(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int *piStack_4;
  
  iVar4 = 0;
  local_8 = 0;
  if (0 < *param_1) {
    do {
      piVar3 = *(int **)(param_1[1] + 0x1e4 + iVar4);
      if (piVar3 != *(int **)(param_1[1] + iVar4 + 0x1e8)) {
        do {
          if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)*piVar3)(1);
          }
          piVar3 = piVar3 + 1;
        } while (piVar3 != *(int **)(param_1[1] + 0x1e8 + iVar4));
      }
      iVar1 = *(int *)(param_1[1] + 0x1e8 + iVar4);
      iVar5 = param_1[1] + 0x1e0 + iVar4;
      iVar2 = *(int *)(iVar5 + 4);
      if ((iVar1 - iVar2 >> 2 != 0) && (iVar2 != iVar1)) {
        *(int *)(iVar5 + 8) = iVar2;
      }
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x21c;
    } while (local_8 < *param_1);
  }
  piVar3 = (int *)param_1[0xd];
  if (piVar3 < (int *)param_1[0xe]) {
    do {
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < (int *)param_1[0xe]);
  }
  iVar4 = param_1[0xd];
  if ((param_1[0xe] - iVar4 >> 2 != 0) && (iVar4 != param_1[0xe])) {
    param_1[0xe] = iVar4;
  }
  piStack_4 = (int *)0x0;
  if (0 < *param_1) {
    local_8 = 0;
    do {
      piVar3 = *(int **)(param_1[1] + 500 + local_8);
      if (piVar3 < *(int **)(param_1[1] + local_8 + 0x1f8)) {
        do {
          iVar4 = *piVar3;
          if (iVar4 != 0) {
            iVar5 = 0;
            if (0 < *(int *)(iVar4 + 0x98)) {
              do {
                FUN_0043e830();
                iVar5 = iVar5 + 1;
              } while (iVar5 < *(int *)(iVar4 + 0x98));
            }
            FUN_00452ed0();
            iVar5 = 4;
            do {
              FUN_0043e7c0();
              iVar5 = iVar5 + -1;
            } while (-1 < iVar5);
            FUN_00624159(iVar4);
          }
          piVar3 = piVar3 + 1;
        } while (piVar3 < *(int **)(param_1[1] + 0x1f8 + local_8));
      }
      iVar4 = param_1[1];
      iVar5 = *(int *)(iVar4 + 0x1f8 + local_8);
      iVar1 = *(int *)(iVar4 + 500 + local_8);
      if ((iVar5 - iVar1 >> 2 != 0) && (iVar1 != iVar5)) {
        *(int *)(iVar4 + local_8 + 0x1f8) = iVar1;
      }
      piStack_4 = (int *)((int)piStack_4 + 1);
      local_8 = local_8 + 0x21c;
    } while ((int)piStack_4 < *param_1);
  }
  piStack_4 = (int *)param_1[0x11];
  if (piStack_4 < (int *)param_1[0x12]) {
    do {
      iVar4 = *piStack_4;
      if (iVar4 != 0) {
        iVar5 = 0;
        if (0 < *(int *)(iVar4 + 0x98)) {
          do {
            FUN_0043e830();
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar4 + 0x98));
        }
        FUN_00452ed0();
        iVar5 = 4;
        do {
          FUN_0043e7c0();
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        FUN_00624159(iVar4);
      }
      piStack_4 = piStack_4 + 1;
    } while (piStack_4 < (int *)param_1[0x12]);
  }
  iVar4 = param_1[0x11];
  if ((param_1[0x12] - iVar4 >> 2 != 0) && (iVar4 != param_1[0x12])) {
    param_1[0x12] = iVar4;
  }
  return;
}

