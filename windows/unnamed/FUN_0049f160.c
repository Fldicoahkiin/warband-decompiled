// FUN_0049f160  Windows 0x49f160

uint __thiscall FUN_0049f160(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 0) {
    uVar2 = 1;
    if ((0 < *(int *)(param_1 + 0x114)) && (*(int *)(param_1 + 0x28) != 1)) {
      return 0;
    }
  }
  else {
    if (iVar1 == 2) {
      return (uint)(*(int *)(param_1 + 0x28) == 1);
    }
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}

