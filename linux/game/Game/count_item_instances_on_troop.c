// Game::count_item_instances_on_troop(int, int, bool)  Linux 0x1059310

/* Game::count_item_instances_on_troop(int, int, bool) */

int __thiscall Game::count_item_instances_on_troop(Game *this,int param_1,int param_2,bool param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  lVar6 = (long)param_2 * 0x1070 + *(long *)(this + 0x141a8);
  if ((*(byte *)(lVar6 + 0x268) & 0x10) == 0) {
    iVar7 = 0x5a;
  }
  else {
    uVar2 = *(ushort *)(lVar6 + 0x2a6) & 0xf;
    if ((int)skills._6220_4_ < (int)uVar2) {
      uVar2 = skills._6220_4_;
    }
    if (uVar2 < 0xb) {
      iVar7 = *(int *)(&DAT_0143c0e0 + (ulong)uVar2 * 4);
      if (iVar7 < 1) {
        iVar3 = 0;
        goto joined_r0x010593ab;
      }
    }
    else {
      iVar7 = 0x60;
    }
  }
  lVar5 = 0;
  iVar3 = 0;
  do {
    lVar1 = lVar5 * 8;
    lVar5 = lVar5 + 1;
    iVar3 = iVar3 + (uint)(*(int *)(lVar6 + 0x2f0 + lVar1) == param_1);
  } while ((int)lVar5 < iVar7);
joined_r0x010593ab:
  if (!param_3) {
    return iVar3;
  }
  piVar4 = (int *)(lVar6 + 0x1008);
  do {
    iVar7 = *piVar4;
    piVar4 = piVar4 + 2;
    iVar3 = iVar3 + (uint)(param_1 == iVar7);
  } while (piVar4 != (int *)(lVar6 + 0x1058));
  return iVar3;
}

