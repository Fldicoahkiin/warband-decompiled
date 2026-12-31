// FUN_009de64d  Linux 0x9de64d

undefined8 FUN_009de64d(uint *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (((cur_mission != 0) && (uVar1 = *param_1, -1 < (int)uVar1)) &&
     ((int)uVar1 < *(int *)(cur_mission + 0xd994))) {
    lVar2 = (ulong)(uVar1 & 0xf) * 0x2b8 +
            *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar1 >> 4) * 8);
    if (*(int *)(lVar2 + 8) != 0) {
      return CONCAT71((int7)((ulong)lVar2 >> 8),1);
    }
  }
  uVar3 = FUN_009de5ee();
  return uVar3;
}

