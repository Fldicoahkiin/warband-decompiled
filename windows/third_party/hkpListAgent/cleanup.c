// hkpListAgent::cleanup(hkpConstraintOwner&)  Windows 0x68e130

void __thiscall
FUN_0068e130(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(param_1 + 8);
  local_10 = param_4;
  local_20 = param_2;
  local_8 = param_5;
  local_1c = param_3;
  uStack_14 = (**(code **)(*(int *)*param_3 + 0x10))();
  FUN_006fc7b0(param_1 + 0x10,&local_20);
  return;
}

