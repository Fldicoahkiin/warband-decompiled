// hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi(hkpToiEvent&, float&)  macOS 0x1007d3970

undefined8 FUN_1007d3970(long param_1,long param_2,undefined8 param_3)

{
  ushort uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 local_78 [2];
  long local_70;
  undefined8 uStack_68;
  long local_60;
  undefined4 local_58;
  long local_50;
  long local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  long local_38;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = param_2 + 0x40;
  local_70 = *(long *)(param_2 + 0x10);
  uStack_68 = *(undefined8 *)(param_2 + 0x18);
  local_50 = param_2 + 0x60;
  local_48 = param_2 + 0x28;
  local_38 = param_2 + 4;
  local_78[0] = 2;
  local_58 = 0;
  local_40 = 0;
  local_3f = 0;
  local_3e = 0;
  local_18 = 0;
  local_20 = 0;
  local_60 = param_1;
  local_30 = param_3;
  FUN_1007cfa80(*(undefined8 *)(local_70 + 0x10),local_78);
  local_78[0] = 0;
  if (*(short *)(*(long *)(param_2 + 0x10) + 0x298) != 0) {
    FUN_1007c43e0(*(long *)(param_2 + 0x10),local_78);
  }
  local_78[0] = 1;
  if (*(short *)(*(long *)(param_2 + 0x18) + 0x298) != 0) {
    FUN_1007c43e0(*(long *)(param_2 + 0x18),local_78);
  }
  uVar2 = 0;
  if ((*(ushort **)(param_1 + 0x90) == (ushort *)0x0) ||
     (uVar1 = **(ushort **)(param_1 + 0x90), uVar2 = (ulong)uVar1, uVar1 != 0x23)) {
    uVar3 = CONCAT71((int7)(uVar2 >> 8),(*(byte *)(param_2 + 0x3b) & 8) == 0);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

