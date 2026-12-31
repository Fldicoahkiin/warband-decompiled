// FUN_00540090  Windows 0x540090

undefined4 __thiscall FUN_00540090(int param_1,int *param_2)

{
  int *piVar1;
  undefined1 uStack00000000;
  undefined4 local_8;
  undefined1 local_4;
  
  local_8 = 0x52445257;
  local_4 = 0;
  (**(code **)(*param_2 + 0x20))(&local_8);
  (**(code **)(*param_2 + 0x20))(&uStack00000000);
  (**(code **)(*param_2 + 0x20))(&DAT_008b853c);
  (**(code **)(*param_2 + 0x2c))(param_1);
  piVar1 = (int *)(**(code **)(*param_2 + 0x2c))(param_1 + 0x90);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x120);
  (**(code **)(*param_2 + 0xc))(param_1 + 0x124);
  return 0;
}

