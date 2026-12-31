// FUN_009dd6c2  Linux 0x9dd6c2

undefined8 FUN_009dd6c2(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((param_1 + 0x2bU < 2) || (param_1 == -0x28)) {
    return *(undefined8 *)
            ((ulong)(*(uint *)(cur_game + 0x197cc) & 0xf) * 0x2b8 +
             *(long *)(*(long *)(cur_mission + 0xd9b0) +
                      (ulong)(*(uint *)(cur_game + 0x197cc) >> 4) * 8) + 0x268);
  }
  uVar2 = 0;
  if (param_1 + 0x33U < 2) {
    uVar1 = *(uint *)(cur_game + 0x197d0);
    uVar2 = 0;
    if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) &&
       (lVar3 = (ulong)(uVar1 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8),
       *(int *)(lVar3 + 8) != 0)) {
      uVar2 = *(undefined8 *)(lVar3 + 0xa38);
    }
  }
  return uVar2;
}

