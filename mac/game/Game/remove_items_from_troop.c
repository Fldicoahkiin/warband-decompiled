// Game::remove_items_from_troop(int, int, int, bool)  macOS 0x100ae611e

int FUN_100ae611e(long param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  
  lVar6 = *(long *)(param_1 + 0x141a8);
  lVar7 = (long)param_2 * 0x1070;
  iVar2 = 0x5a;
  if ((*(byte *)(lVar6 + 0x268 + lVar7) & 0x10) != 0) {
    uVar3 = *(ushort *)(lVar6 + 0x2a6 + lVar7) & 0xf;
    if ((int)DAT_103835dec < (int)uVar3) {
      uVar3 = DAT_103835dec;
    }
    iVar2 = 0x60;
    if (uVar3 < 0xb) {
      iVar2 = *(int *)(&DAT_100b4ebc0 + (long)(int)uVar3 * 4);
    }
  }
  iVar4 = 0;
  if ((0 < param_4) && (0 < iVar2)) {
    lVar8 = lVar7 + 0x2f0;
    iVar4 = 0;
    lVar9 = 1;
    do {
      if (*(int *)(lVar6 + lVar8) == param_3) {
        iVar1 = FUN_1009d0af8(lVar6 + lVar8);
        iVar4 = iVar4 + iVar1;
        param_4 = param_4 + -1;
        lVar6 = *(long *)(param_1 + 0x141a8);
        *(undefined4 *)(lVar6 + lVar8) = 0xffffffff;
      }
      if (param_4 < 1) break;
      lVar8 = lVar8 + 8;
      bVar10 = lVar9 < iVar2;
      lVar9 = lVar9 + 1;
    } while (bVar10);
  }
  if (0 < param_4) {
    lVar8 = 0;
    uVar5 = 0;
    do {
      lVar9 = lVar6 + lVar7 + 0x1008;
      if (*(int *)(lVar8 + lVar9) == param_3) {
        iVar2 = FUN_1009d0af8(lVar9 + lVar8);
        iVar4 = iVar4 + iVar2;
        param_4 = param_4 + -1;
        lVar6 = *(long *)(param_1 + 0x141a8);
        *(undefined4 *)(lVar6 + lVar7 + 0x1008 + uVar5 * 8) = 0xffffffff;
      }
      if (param_4 < 1) {
        return iVar4;
      }
      lVar8 = lVar8 + 8;
      bVar10 = uVar5 < 9;
      uVar5 = uVar5 + 1;
    } while (bVar10);
  }
  return iVar4;
}

