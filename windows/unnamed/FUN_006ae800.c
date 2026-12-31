// FUN_006ae800  Windows 0x6ae800

void __thiscall FUN_006ae800(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  FUN_00644790();
  if (param_2 != 0) {
    FUN_00644830();
  }
  *(undefined4 *)(param_1 + 0x14 + (uint)(param_2 != iVar1) * 4) = param_3;
  return;
}

