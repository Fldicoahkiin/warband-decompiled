// hkDataObjectNative::isSet(_hkDataObject_MemberHandle const*)  macOS 0x10085d3b0

bool FUN_10085d3b0(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_1007f3190(&local_10,*(undefined8 *)(param_1 + 0x10),param_2);
  local_20 = local_10;
  uStack_1c = uStack_c;
  uStack_18 = uStack_8;
  uStack_14 = uStack_4;
  cVar1 = FUN_1007f3220(&local_20);
  return cVar1 != '\0';
}

