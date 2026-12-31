// FUN_0057aa10  Windows 0x57aa10

void __thiscall FUN_0057aa10(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iStack_20c;
  
  iStack_20c = param_1;
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xa0);
  uVar1 = FUN_00452f30();
  __snprintf((char *)&iStack_20c,0x200,"Presentation %s",uVar1);
  FUN_004e2300(param_2,&iStack_20c,0);
  FUN_00578ce0(2);
  return;
}

