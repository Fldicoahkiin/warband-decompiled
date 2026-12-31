// FUN_005abc00  Windows 0x5abc00

int __fastcall FUN_005abc00(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_c;
  uint local_8;
  int local_4;
  
  local_8 = 0;
  iVar1 = 0;
  if ((*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0)) / 0x30 != 0) {
    local_c = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xf0);
      local_4 = local_c + *(int *)(param_1 + 0xe0);
      if ((*(byte *)(local_c + *(int *)(param_1 + 0xe0)) & 1) == 0) {
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(int *)(param_1 + 0xf8) - iVar1 >> 2;
        }
        piVar4 = *(int **)(param_1 + 0xf4);
        if ((uint)((int)piVar4 - iVar1 >> 2) < uVar3) {
          *piVar4 = local_4;
          *(int **)(param_1 + 0xf4) = piVar4 + 1;
        }
        else {
          FUN_00438900(piVar4,1,&local_4);
        }
        local_4 = *(int *)(param_1 + 0xe0) + local_c;
        iVar1 = *(int *)(param_1 + 0x100);
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(int *)(param_1 + 0x108) - iVar1 >> 2;
        }
        piVar4 = *(int **)(param_1 + 0x104);
        if (uVar3 <= (uint)((int)piVar4 - iVar1 >> 2)) goto LAB_005abd17;
        *piVar4 = local_4;
        *(int **)(param_1 + 0x104) = piVar4 + 1;
      }
      else {
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(int *)(param_1 + 0xf8) - iVar1 >> 2;
        }
        piVar4 = *(int **)(param_1 + 0xf4);
        if ((uint)((int)piVar4 - iVar1 >> 2) < uVar3) {
          *piVar4 = local_4;
          *(int **)(param_1 + 0xf4) = piVar4 + 1;
        }
        else {
LAB_005abd17:
          FUN_00438900(piVar4,1,&local_4);
        }
      }
      iVar2 = *(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0);
      local_c = local_c + 0x30;
      iVar1 = iVar2 * 0x2aaaaaab;
      local_8 = local_8 + 1;
    } while (local_8 < (uint)(iVar2 / 0x30));
  }
  return iVar1;
}

