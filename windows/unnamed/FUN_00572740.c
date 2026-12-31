// FUN_00572740  Windows 0x572740

void __thiscall FUN_00572740(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 auStack_28c [33];
  char acStack_208 [4];
  char acStack_204 [516];
  
  (**(code **)(*param_2 + 0x54))(param_1 + 0x120);
  FUN_004e02b0(param_2);
  uVar1 = FUN_00452f30();
  uVar1 = FUN_00452f30(uVar1);
  __snprintf(acStack_204,0x200,"menu %s item %s condition",uVar1);
  FUN_00452e60(acStack_204);
  FUN_00452fb0((void *)(param_1 + 0x1bc),auStack_28c + -2);
  FUN_00452ed0();
  (**(code **)(*param_2 + 0x54))(param_1);
  FUN_00453530();
  FUN_004e02b0(param_2);
  uVar1 = FUN_00452f30();
  uVar1 = FUN_00452f30(uVar1);
  __snprintf(acStack_208,0x200,"menu %s item %s consequence",uVar1);
  FUN_00452e60(acStack_208);
  FUN_00452fb0((void *)(param_1 + 600),auStack_28c + -3);
  FUN_00452ed0();
  (**(code **)(*param_2 + 0x54))(param_1 + 0x90);
  FUN_00453530();
  return;
}

