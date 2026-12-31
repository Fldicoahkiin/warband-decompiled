// FUN_009dd649  Linux 0x9dd649

undefined8 FUN_009dd649(int param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if (param_1 == -0x28) {
    uVar1 = *(uint *)(cur_game + 0x197cc);
    uVar4 = 0;
    if (-1 < (int)uVar1) {
      lVar2 = *(long *)((ulong)(uVar1 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar1 >> 4) * 8) + 0x268
                       );
      puVar3 = *(undefined8 **)(lVar2 + 0x120);
      if ((ulong)(*(long *)(lVar2 + 0x128) - (long)puVar3) >> 3 == 0) {
        return 0;
      }
      uVar4 = *puVar3;
    }
  }
  else if ((param_1 == -0x32) || (uVar4 = 0, param_1 == -0x46)) {
    return *(undefined8 *)(cur_game + 0x197e0);
  }
  return uVar4;
}

