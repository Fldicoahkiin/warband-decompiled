// hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkpShapeCollection const*, hkpMoppCode const*)  macOS 0x100895e70

void FUN_100895e70(undefined8 *param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *(undefined2 *)((long)param_1 + 0xc) = 0x409;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined2 *)((long)param_1 + 0x16) = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  *param_1 = &PTR_FUN_100dcaea0;
  param_1[4] = param_3;
  if (0xffff < *(uint *)(param_3 + 8)) {
    do {
      uVar1 = *(uint *)(param_3 + 8);
      cVar5 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_3 + 8));
    } while (cVar5 == '\0');
  }
  uVar2 = *(undefined4 *)(param_3 + 0x14);
  uVar3 = *(undefined4 *)(param_3 + 0x18);
  uVar4 = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)((long)param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 9) = uVar3;
  *(undefined4 *)((long)param_1 + 0x4c) = uVar4;
  param_1[5] = *(undefined8 *)(param_3 + 0x20);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_3 + 0x28);
  *param_1 = &PTR_FUN_100dcaf70;
  param_1[10] = &PTR_FUN_100dccaf0;
  param_1[0xb] = param_2;
  if (0xffff < *(uint *)(param_2 + 8)) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar5 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar5 == '\0');
  }
  return;
}

