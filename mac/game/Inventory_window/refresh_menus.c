// Inventory_window::refresh_menus()  macOS 0x1009cc954

void FUN_1009cc954(long param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long local_38;
  
  if (0 < *(int *)(param_1 + 0xdc0)) {
    local_38 = param_1 + 0x1c0;
    uVar9 = 0;
    do {
      piVar3 = (int *)(DAT_1018450c0 + 0x74c);
      if (uVar9 != 0) {
        piVar3 = (int *)(param_1 + 0x18);
      }
      iVar1 = *piVar3;
      if ((*(int *)(DAT_1018450c0 + 0x750) == iVar1) && (*(int *)(param_1 + 8) == 0)) {
        uVar4 = 9;
      }
      else {
        lVar5 = (long)iVar1 * 0x1070;
        uVar4 = 0x5a;
        if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar5) & 0x10) != 0) {
          uVar7 = *(ushort *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2a6 + lVar5) & 0xf;
          if ((int)DAT_103835dec < (int)uVar7) {
            uVar7 = DAT_103835dec;
          }
          uVar4 = 0x60;
          if (uVar7 < 0xb) {
            uVar4 = *(uint *)(&DAT_100b4ebc0 + (long)(int)uVar7 * 4);
          }
        }
      }
      lVar5 = (long)iVar1 * 0x1070 + 0x2f0;
      uVar6 = 0;
      while( true ) {
        FUN_1009cd0b2(param_1,*(undefined8 *)(local_38 + uVar6 * 8),
                      *(long *)(DAT_1018450c0 + 0x141a8) + lVar5,uVar6 & 0xffffffff,
                      param_1 + 0x7c0 + uVar9 * 0x180,uVar9 & 0xffffffff,0);
        if ((ulong)uVar4 - 1 == uVar6) break;
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 8;
      }
      uVar9 = uVar9 + 1;
      local_38 = local_38 + 0x300;
    } while ((long)uVar9 < (long)*(int *)(param_1 + 0xdc0));
  }
  if (0 < *(int *)(param_1 + 0xdc4)) {
    lVar5 = param_1 + 0xdd0;
    uVar9 = 0;
    do {
      piVar3 = (int *)(DAT_1018450c0 + 0x74c);
      if (uVar9 != 0) {
        piVar3 = (int *)(param_1 + 0x18);
      }
      lVar8 = (long)*piVar3 * 0x1070 + 0x1008;
      uVar6 = 0;
      do {
        lVar2 = *(long *)(lVar5 + uVar6 * 8);
        if (lVar2 != 0) {
          FUN_1009cd0b2(param_1,lVar2,*(long *)(DAT_1018450c0 + 0x141a8) + lVar8,uVar6 & 0xffffffff,
                        param_1 + 0xe70 + uVar9 * 0x28,uVar9 & 0xffffffff,1);
        }
        uVar6 = uVar6 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar6 != 10);
      uVar9 = uVar9 + 1;
      lVar5 = lVar5 + 0x50;
    } while ((long)uVar9 < (long)*(int *)(param_1 + 0xdc4));
  }
  FUN_1009ccb86(param_1 + 0xf18,*(undefined4 *)(DAT_1018450c0 + 0x74c));
  if (*(int *)(param_1 + 0xdc4) == 2) {
    FUN_1009ccb86(param_1 + 0xf38,*(undefined4 *)(param_1 + 0x18));
    return;
  }
  return;
}

