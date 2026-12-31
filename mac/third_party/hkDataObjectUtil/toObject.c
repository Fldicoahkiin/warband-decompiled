// hkDataObjectUtil::toObject(hkDataObject const&, unsigned int)  macOS 0x100846d30

undefined8 FUN_100846d30(undefined8 param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0xffffffff;
  local_78 = 0xffffffff;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  local_54 = 0x80000000;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  local_38 = 0;
  local_30 = 1;
  local_40 = param_2;
  local_2c = param_4;
  uVar3 = FUN_1008473f0(&local_a8,param_1,param_3);
  FUN_100848d90(&local_a8);
  return uVar3;
}

