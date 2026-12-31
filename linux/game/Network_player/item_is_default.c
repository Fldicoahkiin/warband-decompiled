// Network_player::item_is_default(int const&) const  Linux 0x1075a70

/* Network_player::item_is_default(int const&) const */

undefined8 __thiscall Network_player::item_is_default(Network_player *this,int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = (long)*(int *)((ulong)(*(uint *)(this + 0xf384) & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  (ulong)(*(uint *)(this + 0xf384) >> 4) * 8) + 0x2d0) * 0x1070 +
          *(long *)(cur_game + 0x141a8);
  piVar2 = (int *)(lVar5 + 0x1008);
  do {
    if (*piVar2 == *param_1) {
      return 1;
    }
    piVar2 = piVar2 + 2;
  } while ((int *)(lVar5 + 0x1058) != piVar2);
  lVar4 = 0;
  while( true ) {
    iVar3 = 0x5a;
    if ((*(ulong *)(lVar5 + 0x268) & 0x10) != 0) {
      iVar3 = 0x60;
      uVar1 = *(ushort *)(lVar5 + 0x2a6) & 0xf;
      if ((int)skills._6220_4_ < (int)uVar1) {
        uVar1 = skills._6220_4_;
      }
      if (uVar1 < 0xb) {
        iVar3 = *(int *)(&DAT_0143c840 + (ulong)uVar1 * 4);
      }
    }
    if (iVar3 <= (int)lVar4) break;
    lVar4 = lVar4 + 1;
    if (*(int *)(lVar5 + 0x2e8 + lVar4 * 8) == *param_1) {
      return 1;
    }
  }
  return 0;
}

