// FUN_0057e6a0  Windows 0x57e6a0

void __thiscall FUN_0057e6a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  (**(code **)(*param_2 + 0x54))(param_1 + 0x2d4);
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2d0);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x90);
  FUN_00453530();
  FUN_00453530();
  uVar1 = FUN_00542d70();
  FUN_00452fb0(uVar1);
  iVar2 = FUN_004a5860(param_1 + 0x2d4);
  if (iVar2 == 0) {
    iVar2 = param_1;
  }
  FUN_00452fb0(iVar2);
  return;
}

