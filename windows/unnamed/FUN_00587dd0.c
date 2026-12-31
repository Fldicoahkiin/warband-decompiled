// FUN_00587dd0  Windows 0x587dd0

void __thiscall
FUN_00587dd0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  int *local_c;
  int *local_8;
  int *local_4;
  
  iVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x88 + iVar3 != iVar3) {
    local_c = *(int **)(param_1 + 0x14);
    iVar3 = 0;
    local_4 = local_c + 10;
    do {
      iVar1 = 0;
      if (0 < *local_c) {
        local_8 = local_4;
        do {
          if (*local_8 != -1) {
            fVar4 = (float10)FUN_0057da30(uVar2,iVar1,*param_2,*param_3,*param_4,param_5,param_6);
            *(float *)(*(int *)(param_1 + 0x14) + 0x38 + (iVar1 + iVar3) * 4) = (float)fVar4;
          }
          local_8 = local_8 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < *local_c);
      }
      local_4 = local_4 + 0x22;
      local_c = local_c + 0x22;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x22;
    } while (uVar2 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  return;
}

