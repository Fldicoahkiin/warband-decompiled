// Party_window::move_member_between_parties(int, int, int, int&, int&)  macOS 0x1009c57c8

void FUN_1009c57c8(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  if (param_2 == 0) {
    iVar8 = *(int *)(DAT_1018450c0 + 0x738);
    piVar6 = (int *)(DAT_1018450c0 + 0x74c);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x14);
    if ((*(uint *)(param_1 + 8) & 0xfffffffe) == 2) {
      piVar6 = (int *)(param_1 + 0x18);
    }
    else {
      lVar3 = FUN_100909698(DAT_1018450c0 + 0x870,iVar8);
      piVar6 = (int *)(*(long *)(lVar3 + 0x260) + 4);
    }
  }
  if (-1 < (long)*piVar6) {
    *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 + (long)*piVar6 * 0x1070) =
         *(undefined4 *)(param_1 + 0xe2d8 + (long)param_2 * 4);
  }
  if (-1 < iVar8) {
    lVar3 = FUN_100909698(DAT_1018450c0 + 0x870,iVar8);
    lVar7 = (long)param_2;
    iVar1 = *(int *)(param_1 + 0xe2d0 + lVar7 * 4);
    iVar5 = 0x20;
    if (0x1f < iVar1) {
      iVar5 = iVar1;
    }
    FUN_10090f7e0(lVar3 + 0x260,iVar5);
    *(undefined4 *)(lVar3 + 0x278) = *(undefined4 *)(param_1 + 0xe2d0 + lVar7 * 4);
    if (0 < *(int *)(param_1 + 0xe2d0 + lVar7 * 4)) {
      lVar3 = param_1 + 0x62d0 + lVar7 * 0x4000;
      lVar9 = 0;
      lVar10 = 0;
      do {
        lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,iVar8);
        lVar4 = *(long *)(lVar4 + 0x260);
        *(undefined8 *)(lVar4 + 0x18 + lVar9) = *(undefined8 *)(lVar3 + 0x18 + lVar9);
        *(undefined8 *)(lVar4 + 0x10 + lVar9) = *(undefined8 *)(lVar3 + 0x10 + lVar9);
        uVar2 = *(undefined8 *)(lVar3 + lVar9);
        *(undefined8 *)(lVar4 + 8 + lVar9) = *(undefined8 *)(lVar3 + 8 + lVar9);
        *(undefined8 *)(lVar4 + lVar9) = uVar2;
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + 0x20;
      } while (lVar10 < *(int *)(param_1 + 0xe2d0 + lVar7 * 4));
    }
  }
  if (param_2 == 0) {
    lVar3 = DAT_1018450c0 + 0x164e8;
    param_1 = param_1 + 0xe2f0;
    lVar7 = 0;
    do {
      lVar9 = 0;
      do {
        *(undefined4 *)(lVar3 + lVar9 * 4) = *(undefined4 *)(param_1 + lVar9 * 4);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x20);
      lVar7 = lVar7 + 1;
      lVar3 = lVar3 + 0x80;
      param_1 = param_1 + 0x80;
    } while (lVar7 != 0x20);
  }
  return;
}

