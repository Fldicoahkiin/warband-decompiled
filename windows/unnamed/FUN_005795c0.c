// FUN_005795c0  Windows 0x5795c0

void __thiscall FUN_005795c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  int iStack_210;
  int iStack_20c;
  
  iStack_210 = 0x5795db;
  iStack_20c = param_1;
  (**(code **)(*param_2 + 0x54))();
  iStack_210 = param_1 + 0x90;
  iStack_214 = 0x5795eb;
  (**(code **)(*param_2 + 0x4c))();
  iStack_214 = param_1 + 0x94;
  iStack_218 = 0x5795fb;
  (**(code **)(*param_2 + 0x54))();
  iStack_218 = param_1 + 0x124;
  iStack_21c = 0x57960b;
  (**(code **)(*param_2 + 0x38))();
  iStack_21c = param_1 + 0x128;
  iStack_220 = 0x57961b;
  (**(code **)(*param_2 + 0x4c))();
  iStack_220 = param_1 + 300;
  (**(code **)(*param_2 + 0x38))();
  (**(code **)(*param_2 + 0x38))(param_1 + 0x130);
  (**(code **)(*param_2 + 0x38))(param_1 + 0x134);
  uVar1 = FUN_00452f30();
  __snprintf((char *)&iStack_220,0x200,"Map icon %s",uVar1);
  FUN_004e2300(param_2,&iStack_220,0);
  FUN_00578ce0(2);
  return;
}

