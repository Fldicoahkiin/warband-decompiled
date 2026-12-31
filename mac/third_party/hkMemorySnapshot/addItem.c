// hkMemorySnapshot::addItem(int, hkEnum<hkMemorySnapshot::StatusBits, signed char>, void const*, int)  macOS 0x1007fb870

uint FUN_1007fb870(undefined8 *param_1,undefined4 param_2,undefined1 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar3 = uVar1;
  if (uVar1 == (*(uint *)((long)param_1 + 0x14) & 0x3fffffff)) {
    FUN_1007fb310(*param_1,param_1 + 1,0x18);
    uVar3 = *(uint *)(param_1 + 2);
  }
  lVar4 = (long)(int)uVar3;
  *(uint *)(param_1 + 2) = uVar3 + 1;
  lVar2 = param_1[1];
  *(undefined8 *)(lVar2 + lVar4 * 0x18) = param_4;
  *(undefined4 *)(lVar2 + 8 + lVar4 * 0x18) = param_5;
  *(undefined4 *)(lVar2 + 0xc + lVar4 * 0x18) = param_2;
  *(undefined4 *)(lVar2 + 0x10 + lVar4 * 0x18) = 0xffffffff;
  *(undefined1 *)(lVar2 + 0x14 + lVar4 * 0x18) = param_3;
  return uVar1;
}

