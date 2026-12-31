// hkDataObjectDict::asVec(_hkDataObject_MemberHandle const*, int)  macOS 0x10086de60

undefined8 FUN_10086de60(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  int extraout_EDX;
  
  FUN_10086e8a0(param_1,param_2,9);
  lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 8 + (long)extraout_EDX * 0x10);
  uVar2 = 0;
  if (param_3 <= *(int *)(lVar1 + 0x18)) {
    uVar2 = *(undefined8 *)(lVar1 + 0x10);
  }
  return uVar2;
}

