// Agent_group_class::is_new_leader_better(int const&) const  macOS 0x100a831cc

bool FUN_100a831cc(uint param_1,uint *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  bool bVar11;
  
  bVar10 = true;
  if ((-1 < (int)param_1) && ((int)param_1 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar5 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_1 >> 4) * 8);
    lVar6 = (ulong)(param_1 & 0xf) * 0x94a0;
    if ((*(int *)(lVar5 + 8 + lVar6) != 0) && (*(int *)(lVar5 + 0x34 + lVar6) == 1)) {
      uVar2 = (ulong)(*param_2 & 0xf);
      lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(*param_2 >> 4) * 8);
      if (DAT_101464ca8 == 0) {
        lVar9 = uVar2 * 0x94a0;
        lVar3 = (long)*(int *)(lVar4 + 0x2d0 + lVar9);
        iVar8 = 0;
        if (-1 < lVar3) {
          lVar3 = lVar3 * 0x1070;
          iVar1 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 + lVar3);
          iVar8 = iVar1 + 0x32;
          if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar3) & 0x10) == 0) {
            iVar8 = iVar1;
          }
        }
        iVar1 = iVar8 + 1000;
        if (*(int *)(lVar4 + 0x2a8 + lVar9) == 1) {
          iVar1 = iVar8;
        }
        lVar4 = (long)*(int *)(lVar5 + 0x2d0 + lVar6);
        iVar8 = 0;
        if (-1 < lVar4) {
          lVar4 = lVar4 * 0x1070;
          iVar7 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 + lVar4);
          iVar8 = iVar7 + 0x32;
          if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar4) & 0x10) == 0) {
            iVar8 = iVar7;
          }
        }
        iVar7 = iVar8 + 1000;
        if (*(int *)(lVar5 + 0x2a8 + lVar6) == 1) {
          iVar7 = iVar8;
        }
        iVar7 = iVar7 + 10;
        bVar11 = SBORROW4(iVar1,iVar7);
        iVar8 = iVar1 - iVar7;
        bVar10 = iVar1 == iVar7;
      }
      else {
        lVar3 = uVar2 * 0x94a0;
        iVar1 = 1000;
        if (*(int *)(lVar4 + 0x2a8 + lVar3) == 1) {
          iVar1 = 0;
        }
        iVar7 = 1000;
        if (*(int *)(lVar5 + 0x2a8 + lVar6) == 1) {
          iVar7 = 0;
        }
        lVar4 = (long)*(int *)(lVar4 + 0x3c + lVar3);
        if (-1 < lVar4) {
          iVar1 = (int)*(short *)(&DAT_10185643a + lVar4 * 0x103c8);
        }
        lVar5 = (long)*(int *)(lVar5 + 0x3c + lVar6);
        if (-1 < lVar5) {
          iVar7 = (int)*(short *)(&DAT_10185643a + lVar5 * 0x103c8);
        }
        iVar7 = iVar7 + 5;
        bVar11 = SBORROW4(iVar1,iVar7);
        iVar8 = iVar1 - iVar7;
        bVar10 = iVar1 == iVar7;
      }
      bVar10 = !bVar10 && bVar11 == iVar8 < 0;
    }
  }
  return bVar10;
}

