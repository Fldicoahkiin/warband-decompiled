// hkpBreakableConstraintData::setBroken(hkpConstraintInstance*, hkBool, float)  macOS 0x1007e76a0

void FUN_1007e76a0(undefined4 param_1,long param_2,long param_3,char param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 local_50;
  long local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  undefined *local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  lVar2 = *(long *)(*(long *)(param_3 + 0x60) + 0x38);
  if ((param_4 != '\0') != (*(char *)((ulong)*(ushort *)(param_2 + 0x40) + lVar2) != '\0')) {
    *(char *)(lVar2 + (ulong)*(ushort *)(param_2 + 0x40)) = param_4;
    bVar1 = *(byte *)(*(long *)(param_3 + 0x60) + 0x22);
    bVar4 = bVar1 & 0xfb;
    if (param_4 == '\0') {
      bVar4 = bVar1 | 4;
    }
    *(byte *)(*(long *)(param_3 + 0x60) + 0x22) = bVar4;
    uVar3 = *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x20);
    if (param_4 == '\0') {
      local_40 = &DAT_103b856a8;
      local_38 = 0;
      local_50 = uVar3;
      local_48 = param_3;
      if (*(short *)(param_3 + 0x48) != 0) {
        FUN_1007e31e0(&local_50);
      }
      FUN_1007cf950(uVar3,&local_50);
    }
    else {
      local_20 = &DAT_103b856a8;
      local_18 = 0;
      _local_10 = CONCAT44(*(undefined4 *)(param_2 + 0x44),param_1);
      local_30 = uVar3;
      local_28 = param_3;
      if (*(short *)(param_3 + 0x48) != 0) {
        FUN_1007e30c0(&local_30);
      }
      FUN_1007cf820(uVar3,&local_30);
    }
  }
  return;
}

