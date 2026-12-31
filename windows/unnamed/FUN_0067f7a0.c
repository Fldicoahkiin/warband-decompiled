// FUN_0067f7a0  Windows 0x67f7a0

void __thiscall FUN_0067f7a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_2 = *param_2 + *(int *)(*(int *)(param_1 + 0x18) + 0x24);
  param_2[1] = param_2[1] + *(int *)(*(int *)(param_1 + 0x18) + 0x24);
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x18) + 0x18)) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 8) +
                      *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) + iVar2 * 4) * 4);
      *param_2 = *param_2 + iVar1;
      if (iVar1 < param_2[3]) {
        iVar1 = param_2[3];
      }
      param_2[3] = iVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x18) + 0x18));
  }
  param_2[1] = param_2[1] + *(int *)(*(int *)(param_1 + 0x18) + 0x18);
  param_2[2] = (int)((float)*param_2 / (float)param_2[1]);
  return;
}

