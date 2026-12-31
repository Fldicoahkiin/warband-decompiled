// hkDataObjectDict::asInt(_hkDataObject_MemberHandle const*)  macOS 0x10086de00

undefined8 FUN_10086de00(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auVar3 [12];
  
  auVar3 = FUN_10086e8a0(param_1,param_2,1);
  iVar1 = **(int **)(auVar3._0_8_ + 0x10);
  uVar2 = 0;
  if ((iVar1 == 2) || (iVar1 == 4)) {
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 8 + (long)auVar3._8_4_ * 0x10);
  }
  return uVar2;
}

