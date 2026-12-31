// FUN_0049ef80  Windows 0x49ef80

int __thiscall FUN_0049ef80(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_108 [66];
  
  local_108[0] = 0.0;
  iVar4 = *(int *)(param_2 * 0x30 + 0x6b8 + param_1);
  FUN_0049ee90(local_108 + 2,param_2,iVar4);
  iVar4 = iVar4 * 0x134;
  iVar5 = *(int *)(**(int **)(param_1 + 0x714) + 0x94 + iVar4);
  iVar2 = 0;
  if (3 < iVar5) {
    iVar3 = iVar2;
    do {
      iVar2 = iVar3 + 4;
      local_108[0] = local_108[iVar3 + 2] + local_108[0] + local_108[iVar3 + 3] + local_108[iVar2] +
                     local_108[iVar3 + 5];
      iVar3 = iVar2;
    } while (iVar2 < iVar5 + -3);
  }
  for (; iVar2 < iVar5; iVar2 = iVar2 + 1) {
    local_108[0] = local_108[iVar2 + 2] + local_108[0];
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  iVar4 = *(int *)(**(int **)(param_1 + 0x714) + 0x94 + iVar4);
  iVar5 = 0;
  if (0 < iVar4) {
    fVar1 = 0.0;
    do {
      fVar1 = fVar1 + local_108[iVar5 + 2];
      if (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * local_108[0] <= fVar1) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return -1;
}

