// FUN_0067fd80  Windows 0x67fd80

void __thiscall FUN_0067fd80(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x4c) & 0x3fffffff;
  if ((int)uVar1 < param_3) {
    iVar2 = uVar1 * 2;
    if (iVar2 <= param_3) {
      iVar2 = param_3;
    }
    FUN_00645390((int *)(param_1 + 0x44),iVar2,4);
  }
  *(int *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*param_2 + 0x10);
  iVar2 = 0;
  if (0 < param_3) {
    do {
      *(int *)(*(int *)(param_1 + 0x44) + iVar2 * 4) = param_2[iVar2];
      FUN_00644790();
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}

