// Party::count_members(int) const  macOS 0x1009497c8

void FUN_1009497c8(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,
                        *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x138) * 4));
  iVar3 = *(int *)(lVar4 + 0x278);
  if (0 < iVar3) {
    uVar1 = *(undefined8 *)(lVar4 + 0x260);
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar2 = FUN_10090ea90(uVar1,iVar6,0x10);
      iVar7 = iVar7 + iVar2;
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
    if (3 < iVar7) {
      if (iVar7 < 0xb) {
        *(undefined4 *)(param_1 + 0x28) = 1;
      }
      else {
        *(uint *)(param_1 + 0x28) = 3 - (uint)(iVar7 < 0x33);
      }
      goto LAB_100949834;
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
LAB_100949834:
  iVar3 = FUN_10094953c(DAT_1018450c0,*(undefined4 *)(DAT_1018450c0 + 0x738),
                        *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x138) * 4),
                        *(undefined4 *)(param_1 + (1 - (long)*(int *)(param_1 + 0x138)) * 4));
  *(int *)(param_1 + 0x1c) = iVar3;
  uVar5 = 6;
  if ((6 < iVar3) || (uVar5 = 0xffffffe0, iVar3 < -0x20)) {
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
  }
  return;
}

