// FUN_100846ea0  macOS 0x100846ea0

undefined8 FUN_100846ea0(undefined8 param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  local_a0 = 0;
  local_98 = 0;
  local_94 = 0x80000000;
  local_90 = 0;
  local_88 = 0;
  local_84 = 0x80000000;
  local_80 = 0;
  local_78 = 0;
  local_74 = 0xffffffff;
  local_70 = 0xffffffff;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0xffffffff;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  local_30 = 0;
  local_28 = 0;
  local_38 = param_2;
  local_24 = param_3;
  uVar3 = FUN_100847630(&local_a0,param_1);
  FUN_100848d90(&local_a0);
  return uVar3;
}

