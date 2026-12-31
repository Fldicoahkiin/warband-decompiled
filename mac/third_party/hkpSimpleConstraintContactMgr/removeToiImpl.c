// hkpSimpleConstraintContactMgr::removeToiImpl(hkpConstraintOwner&, hkpContactPointProperties&)  macOS 0x1007d38f0

void FUN_1007d38f0(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined2 local_48 [4];
  undefined8 local_40;
  long local_38;
  long local_30;
  long local_20;
  undefined8 local_18;
  
  lVar1 = *(long *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0xa0);
  local_48[0] = 0xffff;
  local_40 = param_3;
  local_38 = lVar1;
  local_30 = lVar2;
  local_20 = param_1;
  local_18 = param_2;
  FUN_1007d1050(*(undefined8 *)(param_1 + 0x10),local_48);
  if (*(short *)(lVar1 + 0x298) != 0) {
    FUN_1007c48f0(lVar1,local_48);
  }
  if (*(short *)(lVar2 + 0x298) != 0) {
    FUN_1007c48f0(lVar2,local_48);
  }
  return;
}

