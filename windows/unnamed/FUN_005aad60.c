// FUN_005aad60  Windows 0x5aad60

void __fastcall FUN_005aad60(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c);
  iVar1 = iVar2 >> 0x1f;
  local_8 = 0;
  if (iVar2 / 0x30 + iVar1 != iVar1) {
    local_c = 0;
    do {
      local_4 = (uint *)(local_c + *(int *)(param_1 + 0x16c));
      if ((*local_4 & 1) == 0) {
        if ((*local_4 & 2) == 0) {
          iVar1 = *(int *)(param_1 + 0x17c);
          if (iVar1 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(int *)(param_1 + 0x184) - iVar1 >> 2;
          }
          piVar4 = *(int **)(param_1 + 0x180);
          if ((uint)((int)piVar4 - iVar1 >> 2) < uVar3) {
            *piVar4 = (int)local_4;
            *(int **)(param_1 + 0x180) = piVar4 + 1;
          }
          else {
            FUN_00438900(piVar4,1,&local_4);
          }
          local_4 = (uint *)(*(int *)(param_1 + 0x16c) + local_c);
          iVar1 = *(int *)(param_1 + 0x18c);
          if (iVar1 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(int *)(param_1 + 0x194) - iVar1 >> 2;
          }
          piVar4 = *(int **)(param_1 + 400);
          if (uVar3 <= (uint)((int)piVar4 - iVar1 >> 2)) goto LAB_005aaed0;
          *piVar4 = (int)local_4;
          *(int **)(param_1 + 400) = piVar4 + 1;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x18c);
          if (iVar1 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(int *)(param_1 + 0x194) - iVar1 >> 2;
          }
          piVar4 = *(int **)(param_1 + 400);
          if ((uint)((int)piVar4 - iVar1 >> 2) < uVar3) {
            *piVar4 = (int)local_4;
            *(int **)(param_1 + 400) = piVar4 + 1;
          }
          else {
LAB_005aaed0:
            FUN_00438900(piVar4,1,&local_4);
          }
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x17c);
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(int *)(param_1 + 0x184) - iVar1 >> 2;
        }
        piVar4 = *(int **)(param_1 + 0x180);
        if (uVar3 <= (uint)((int)piVar4 - iVar1 >> 2)) goto LAB_005aaed0;
        *piVar4 = (int)local_4;
        *(int **)(param_1 + 0x180) = piVar4 + 1;
      }
      local_c = local_c + 0x30;
      local_8 = local_8 + 1;
    } while (local_8 < (uint)((*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c)) / 0x30));
  }
  return;
}

