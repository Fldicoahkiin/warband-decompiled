// FUN_009dd5ca  Linux 0x9dd5ca

undefined8 FUN_009dd5ca(int param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if ((param_1 + 0x2bU < 2) || (param_1 == -0x28)) {
    uVar1 = *(uint *)(cur_game + 0x197cc);
    uVar4 = 0;
    if (-1 < (int)uVar1) {
      lVar2 = *(long *)((ulong)(uVar1 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar1 >> 4) * 8) + 0x268
                       );
      puVar3 = *(undefined8 **)(lVar2 + 0x108);
      if ((ulong)(*(long *)(lVar2 + 0x110) - (long)puVar3) >> 3 == 0) {
        return 0;
      }
      uVar4 = *puVar3;
    }
  }
  else {
    uVar4 = 0;
    if (param_1 + 0x33U < 2) {
      return *(undefined8 *)(cur_game + 0x197d8);
    }
  }
  return uVar4;
}

