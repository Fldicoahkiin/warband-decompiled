// Agent::is_charging() const  macOS 0x100a7c200

undefined8 FUN_100a7c200(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  
  if ((*(uint *)(param_1 + 0x828) | 1) == 0x85) {
    bVar3 = (*(uint *)(param_1 + 0x82c) | 1) == 0x85;
  }
  else {
    bVar3 = false;
  }
  if (*(uint *)(param_1 + 0x828) == 0x1dc) {
    bVar4 = *(int *)(param_1 + 0x82c) == 0x1dc;
  }
  else {
    bVar4 = false;
  }
  if ((bool)(bVar3 | bVar4)) {
    lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0x70);
    uVar2 = CONCAT71((int7)((ulong)lVar1 >> 8),0.1 < *(float *)(lVar1 + 0xe0));
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

