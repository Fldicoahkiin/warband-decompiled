// FUN_10085d260  macOS 0x10085d260

void FUN_10085d260(long param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_1007f3190(&local_30,*(undefined8 *)(param_1 + 0x10),param_2);
  local_40 = local_30;
  uStack_3c = uStack_2c;
  uStack_38 = uStack_28;
  uStack_34 = uStack_24;
  uVar1 = *(undefined1 *)(param_2 + 0x18);
  uVar3 = FUN_1007fcc90(param_2);
  uVar2 = FUN_1007f3240(&local_40);
  FUN_1007f54f0(uVar1,uVar3,param_3,uVar2,param_4);
  return;
}

