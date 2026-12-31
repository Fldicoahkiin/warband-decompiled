// hkpEntity::setCachedShapeData(hkpWorld const*, hkpShape const*)  macOS 0x1007c27d0

void FUN_1007c27d0(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  long local_28;
  
  if (*(long *)(param_1 + 0x78) != 0) {
    FUN_1008b3e90(param_1 + 0x50);
  }
  if (((param_2 != 0) && (param_3 != (long *)0x0)) &&
     ((*(byte *)((long)param_3 + 0xc) & 0xfe) != 0x10)) {
    uVar1 = *(uint *)(*(long *)(param_2 + 200) + 0x220 + (ulong)*(byte *)((long)param_3 + 0xc) * 4);
    if ((uVar1 & 0x40000) == 0) {
      if ((uVar1 & 0x400000) == 0) {
        return;
      }
      plVar3 = (long *)(**(code **)(*param_3 + 0x80))(param_3);
      if ((*(byte *)(param_1 + 0x15c) & 0xfe) == 4) {
        return;
      }
    }
    else {
      plVar3 = (long *)(**(code **)(*param_3 + 0x80))(param_3);
    }
    if (*(char *)((long)param_3 + 0xc) == '\b') {
      uVar2 = (undefined4)param_3[6];
    }
    else {
      uVar2 = (**(code **)(*plVar3 + 0x10))(plVar3);
    }
    FUN_1008b3f10(param_1 + 0x50,uVar2);
    *(undefined4 *)(param_1 + 0x50) = 1;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (((*(char *)(param_1 + 0x15c) == '\x05') && (*(long *)(param_1 + 0x10) != 0)) &&
       (*(long *)(param_1 + 0x20) != 0)) {
      local_28 = param_1;
      FUN_1007b0e30(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0xb8),&local_28,1);
    }
  }
  return;
}

