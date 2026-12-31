// FUN_006a46a0  Windows 0x6a46a0

void __thiscall FUN_006a46a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_006a3b50();
  if ((int)(param_2[2] & 0x3fffffffU) < iVar1) {
    iVar2 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    FUN_00645390(param_2,iVar2,4);
  }
  iVar3 = 0;
  param_2[1] = iVar1;
  iVar1 = 0;
  iVar2 = 0;
  if (*(short *)(param_1 + 0xac) != 0) {
    do {
      *(undefined4 *)(*param_2 + iVar1 * 4) = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0xa8));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xac));
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xb4)) {
    iVar1 = iVar1 * 4;
    do {
      *(undefined4 *)(iVar1 + *param_2) = *(undefined4 *)(*(int *)(param_1 + 0xb0) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (iVar2 < *(int *)(param_1 + 0xb4));
  }
  return;
}

