// FUN_10002a5c0  macOS 0x10002a5c0

void FUN_10002a5c0(undefined4 param_1,long *param_2,undefined8 param_3,long param_4,
                  undefined4 *param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_2 + 0x30))();
  *param_5 = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x38))(param_1,param_2,param_3,param_4,param_5);
  param_5[1] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x48))(param_1,param_2,param_3,param_4,param_5);
  param_5[2] = uVar2;
  *(undefined1 *)(param_5 + 3) = *(undefined1 *)(param_4 + 0x14);
  uVar1 = (**(code **)(*param_2 + 0x40))(param_1,param_2,param_3,param_4,param_5);
  *(undefined1 *)((long)param_5 + 0xd) = uVar1;
  return;
}

