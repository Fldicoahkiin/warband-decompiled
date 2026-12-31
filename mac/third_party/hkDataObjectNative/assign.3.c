// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, char const*)  macOS 0x10085d170

void FUN_10085d170(long param_1,long param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_1007f3190(&local_20,*(undefined8 *)(param_1 + 0x10),param_2);
  local_30 = local_20;
  uStack_2c = uStack_1c;
  uStack_28 = uStack_18;
  uStack_24 = uStack_14;
  uVar1 = *(undefined1 *)(param_2 + 0x18);
  uVar2 = FUN_1007f3240(&local_30);
  FUN_1007f5110(uVar1,uVar2,param_3);
  return;
}

