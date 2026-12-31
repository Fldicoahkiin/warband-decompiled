// Game::ensure_inventory_space(int, int)  Windows 0x545eb0

void __thiscall FUN_00545eb0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = param_2 * 0xfc8 + *(int *)(param_1 + 0x140f0);
  iVar2 = FUN_0048b4c0();
  iVar7 = 0;
  if (0 < iVar2) {
    piVar3 = (int *)(iVar8 + 0x2d0);
    iVar5 = iVar2;
    do {
      if (*piVar3 == -1) {
        iVar7 = iVar7 + 1;
      }
      piVar3 = piVar3 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  param_2 = 0;
  uVar6 = DAT_0085f3a0;
  do {
    if (param_3 <= iVar7) break;
    if (iVar2 < 2) {
      iVar5 = 0;
    }
    else {
      uVar6 = uVar6 * 0x343fd + 0x269ec3;
      iVar5 = (int)((longlong)(ulonglong)(uVar6 >> 0x10 & 0x7fff) % (longlong)iVar2);
      DAT_0085f3a0 = uVar6;
    }
    iVar1 = *(int *)(iVar8 + 0x2d0 + iVar5 * 8);
    if ((iVar1 != -1) && ((*(uint *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000) == 0)) {
      *(undefined4 *)(iVar8 + 0x2d0 + iVar5 * 8) = 0xffffffff;
      iVar7 = iVar7 + 1;
      uVar6 = DAT_0085f3a0;
    }
    if (param_3 <= iVar7) break;
    if (iVar2 < 2) {
      iVar5 = 0;
    }
    else {
      uVar6 = uVar6 * 0x343fd + 0x269ec3;
      iVar5 = (int)((longlong)(ulonglong)(uVar6 >> 0x10 & 0x7fff) % (longlong)iVar2);
      DAT_0085f3a0 = uVar6;
    }
    iVar1 = *(int *)(iVar8 + 0x2d0 + iVar5 * 8);
    if ((iVar1 != -1) && ((*(uint *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000) == 0)) {
      *(undefined4 *)(iVar8 + 0x2d0 + iVar5 * 8) = 0xffffffff;
      iVar7 = iVar7 + 1;
      uVar6 = DAT_0085f3a0;
    }
    if (param_3 <= iVar7) break;
    if (iVar2 < 2) {
      iVar5 = 0;
    }
    else {
      uVar6 = uVar6 * 0x343fd + 0x269ec3;
      iVar5 = (int)((longlong)(ulonglong)(uVar6 >> 0x10 & 0x7fff) % (longlong)iVar2);
      DAT_0085f3a0 = uVar6;
    }
    iVar1 = *(int *)(iVar8 + 0x2d0 + iVar5 * 8);
    if ((iVar1 != -1) && ((*(uint *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000) == 0)) {
      *(undefined4 *)(iVar8 + 0x2d0 + iVar5 * 8) = 0xffffffff;
      iVar7 = iVar7 + 1;
      uVar6 = DAT_0085f3a0;
    }
    if (param_3 <= iVar7) break;
    if (iVar2 < 2) {
      iVar5 = 0;
    }
    else {
      uVar6 = uVar6 * 0x343fd + 0x269ec3;
      iVar5 = (int)((longlong)(ulonglong)(uVar6 >> 0x10 & 0x7fff) % (longlong)iVar2);
      DAT_0085f3a0 = uVar6;
    }
    iVar1 = *(int *)(iVar8 + 0x2d0 + iVar5 * 8);
    if ((iVar1 != -1) && ((*(uint *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000) == 0)) {
      *(undefined4 *)(iVar8 + 0x2d0 + iVar5 * 8) = 0xffffffff;
      iVar7 = iVar7 + 1;
      uVar6 = DAT_0085f3a0;
    }
    if (param_3 <= iVar7) break;
    if (iVar2 < 2) {
      iVar5 = 0;
    }
    else {
      uVar6 = uVar6 * 0x343fd + 0x269ec3;
      iVar5 = (int)((longlong)(ulonglong)(uVar6 >> 0x10 & 0x7fff) % (longlong)iVar2);
      DAT_0085f3a0 = uVar6;
    }
    iVar1 = *(int *)(iVar8 + 0x2d0 + iVar5 * 8);
    if ((iVar1 != -1) && ((*(uint *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x1000) == 0)) {
      *(undefined4 *)(iVar8 + 0x2d0 + iVar5 * 8) = 0xffffffff;
      iVar7 = iVar7 + 1;
      uVar6 = DAT_0085f3a0;
    }
    param_2 = param_2 + 5;
  } while (param_2 < 200);
  uVar4 = FUN_0048b4c0();
  FUN_00542770(uVar4);
  return;
}

