// FUN_009de5b2  Linux 0x9de5b2

undefined8 FUN_009de5b2(uint *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (((cur_mission != 0) && (uVar1 = *param_1, -1 < (int)uVar1)) &&
     ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
    lVar2 = (ulong)(uVar1 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8);
    if (*(int *)(lVar2 + 8) != 0) {
      return CONCAT71((int7)((ulong)lVar2 >> 8),1);
    }
  }
  uVar3 = FUN_009de553();
  return uVar3;
}

