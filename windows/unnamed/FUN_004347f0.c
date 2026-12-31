// FUN_004347f0  Windows 0x4347f0

void __thiscall FUN_004347f0(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_2 * 0x10 + 0x18002c + param_1) + param_4 * 4);
  if (param_5 == '\0') {
    iVar2 = *(int *)(iVar2 + 0xc0);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc4);
  }
  if (*(int *)(param_1 + 0x180260) != iVar2) {
    (**(code **)(*DAT_00a6ed00 + 0x15c))(DAT_00a6ed00,iVar2);
  }
  *(int *)(param_1 + 0x180260) = iVar2;
  if (((*(int *)(param_1 + 0x180264) != param_3) || (*(int *)(param_1 + 0x18026c) != param_2)) ||
     (*(int *)(param_1 + 0x180270) != param_4)) {
    *(int *)(param_1 + 0x18026c) = param_2;
    *(int *)(param_1 + 0x180264) = param_3;
    *(int *)(param_1 + 0x180270) = param_4;
    puVar1 = *(undefined4 **)(*(int *)(param_2 * 0x10 + 0x18002c + param_1) + param_4 * 4);
    (**(code **)(*DAT_00a6ed00 + 400))(DAT_00a6ed00,0,puVar1[0x2e],0,*puVar1);
  }
  return;
}

