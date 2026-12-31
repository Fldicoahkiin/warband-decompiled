// rglString::next_token_str(rglString&)  Windows 0x571e10

void __thiscall FUN_00571e10(int param_1,int *param_2)

{
  int *piVar1;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_24 = 0x571e26;
  iStack_20 = param_1;
  (**(code **)(*param_2 + 0x54))();
  iStack_24 = param_1 + 0x90;
  iStack_28 = 0x571e36;
  (**(code **)(*param_2 + 0x4c))();
  iStack_28 = param_1 + 0x94;
  iStack_2c = 0x571e46;
  (**(code **)(*param_2 + 0x38))();
  iStack_2c = param_1 + 0x98;
  iStack_30 = 0x571e56;
  (**(code **)(*param_2 + 0x38))();
  iStack_30 = param_1 + 0x9c;
  iStack_34 = 0x571e66;
  (**(code **)(*param_2 + 0x38))();
  iStack_34 = param_1 + 0xa0;
  (**(code **)(*param_2 + 0x54))();
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x130);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x134);
  (**(code **)(*piVar1 + 0x38))(param_1 + 0x138);
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(&iStack_34);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(&iStack_34);
  (**(code **)(*piVar1 + 0x38))(&iStack_34);
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x140);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x144);
  (**(code **)(*piVar1 + 0x38))(param_1 + 0x148);
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x150);
  (**(code **)(*piVar1 + 0x44))(param_1 + 0x154);
  return;
}

