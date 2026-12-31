// FUN_00541970  Windows 0x541970

void __thiscall FUN_00541970(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 % 0x2717;
  iVar1 = *(int *)(param_1 + iVar2 * 8);
  while (iVar1 != -1) {
    iVar2 = (iVar2 + 0x4f) % 0x2717;
    iVar1 = *(int *)(param_1 + iVar2 * 8);
  }
  *(int *)(param_1 + iVar2 * 8) = param_2;
  *(undefined4 *)(param_1 + 4 + iVar2 * 8) = param_3;
  *(int *)(param_1 + 0x138b8) = *(int *)(param_1 + 0x138b8) + 1;
  return;
}

