// FUN_009dd753  Linux 0x9dd753

int FUN_009dd753(int param_1)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  
  lVar4 = FUN_009dd6c2();
  iVar5 = -1;
  if (((lVar4 != 0) && (param_1 + 0x33U < 2)) && (-1 < *(int *)(cur_game + 0x197e8))) {
    iVar5 = -1;
    iVar1 = *(int *)((ulong)(*(uint *)(cur_game + 0x197d0) & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) +
                              (ulong)(*(uint *)(cur_game + 0x197d0) >> 4) * 8) + 0x9a4 +
                    (long)*(int *)(cur_game + 0x197e8) * 8);
    if (-1 < iVar1) {
      uVar2 = *(ulong *)((long)iVar1 * 0xd28 + item_kinds + 0xcb0);
      uVar3 = (uint)uVar2 & 0xf00;
      if ((uVar2 & 0xf00) == 0) {
        uVar3 = (uint)uVar2 & 0xff;
        if (uVar3 < 0x12) {
          iVar5 = (-(uint)(((byte)(0x3061cL >> ((byte)uVar2 & 0x3f)) & 1) == 1) & 0x14) - 1;
          if (uVar3 == 8) {
            return 0xe;
          }
        }
        else {
          iVar5 = -1;
        }
        if (uVar3 == 7) {
          iVar5 = 0xc;
        }
      }
      else {
        iVar5 = 0xe;
        if (((uVar3 != 0x100) && (iVar5 = 0x13, uVar3 != 0x200)) && (iVar5 = 0xc, uVar3 != 0x300)) {
          iVar5 = -1;
        }
      }
    }
  }
  return iVar5;
}

