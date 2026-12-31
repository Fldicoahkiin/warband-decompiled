// FUN_006457a0  Windows 0x6457a0

void __thiscall FUN_006457a0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(int *)(param_1 + 0x30) = param_3;
  if (uVar2 == 0) {
    *(uint *)(param_1 + 0x20) = param_2;
    *(uint *)(param_1 + 0x2c) = param_2 + param_3;
    return;
  }
  iVar1 = (param_2 - uVar2) + 0x10;
  *(int *)(param_1 + 0x20) = iVar1;
  *(uint *)(param_1 + 0x2c) = (iVar1 - uVar2) + param_3;
  return;
}

