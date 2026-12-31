// FUN_00753080  Windows 0x753080

void __thiscall FUN_00753080(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 unaff_EDI;
  undefined4 uStack_80;
  byte local_78 [4];
  int local_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_30;
  int iStack_28;
  undefined4 local_20;
  
  bVar1 = *(byte *)(*(int *)(param_3 + 0x1c) + 0x20);
  local_78[0] = 0;
  if (bVar1 != 0) {
    local_74 = 0;
    do {
      local_60 = 0x3f800000;
      local_30 = 0;
      local_20 = 0;
      local_5c = 0xffffffff;
      local_50 = 0xffffffff;
      (**(code **)(*param_1 + 0x38))(*(int *)(param_3 + 0x48) + local_74,local_70);
      if (iStack_28 == 0) {
        (**(code **)(*param_1 + 0x40))(param_3,1,param_4);
      }
      else {
        (**(code **)(*param_1 + 0x3c))(param_3,uStack_80,local_78);
      }
      (**(code **)(*param_1 + 0x2c))(param_3,unaff_EDI,param_4);
      local_74 = local_74 + 0xe0;
      local_78[0] = local_78[0] + 1;
      param_4 = param_4 + 0x60;
    } while (local_78[0] < bVar1);
  }
  return;
}

