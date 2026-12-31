// Party::force_add_member(int, int, int, int)  macOS 0x100913b7c

ulong FUN_100913b7c(long param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x278);
  uVar8 = (ulong)(int)uVar1;
  if (0 < (long)uVar8) {
    puVar2 = (uint *)(*(long *)(param_1 + 0x260) + 8);
    uVar4 = 0xffffffff;
    uVar7 = 0;
    do {
      if ((puVar2[-1] == param_2) && (((*puVar2 ^ param_4) & 1) == 0)) {
        uVar4 = uVar7 & 0xffffffff;
      }
      uVar7 = uVar7 + 1;
      puVar2 = puVar2 + 8;
    } while (uVar8 != uVar7);
    if ((int)uVar4 != -1) {
      return 0;
    }
  }
  if ((param_4 & 1) == 0) {
    if (0 < (int)uVar1) {
      pbVar5 = (byte *)(*(long *)(param_1 + 0x260) + 8);
      lVar3 = 0;
      do {
        if ((*pbVar5 & 1) != 0) break;
        lVar3 = lVar3 + 1;
        pbVar5 = pbVar5 + 0x20;
      } while (lVar3 < (long)uVar8);
      if (0xff < (int)lVar3) goto LAB_100913d06;
    }
LAB_100913c5b:
    if (-1 < (int)uVar1) {
      iVar10 = uVar1 + 1;
      iVar9 = 0x20;
      if (0x1f < iVar10) {
        iVar9 = iVar10;
      }
      FUN_10090f7e0(param_1 + 0x260,iVar9);
      *(int *)(param_1 + 0x278) = iVar10;
      lVar3 = *(long *)(param_1 + 0x260);
      lVar6 = uVar8 * 0x20;
      *(undefined8 *)(lVar3 + lVar6) = 0xffffffff00000000;
      *(undefined4 *)(lVar3 + 0x18 + lVar6) = 0;
      *(undefined8 *)(lVar3 + 0x10 + lVar6) = 0;
      *(undefined8 *)(lVar3 + 8 + lVar6) = 0;
      lVar6 = ((long)*(int *)(param_1 + 0x278) + -1) * 0x20;
      lVar3 = *(long *)(param_1 + 0x260);
      *(uint *)(lVar3 + 4 + lVar6) = param_2;
      *(int *)(lVar3 + lVar6) = param_3;
      *(undefined8 *)(lVar3 + 0x10 + lVar6) = 0;
      *(undefined4 *)(lVar3 + 0x18 + lVar6) = 0;
      *(uint *)(lVar3 + 8 + lVar6) = param_4;
      if ((param_4 & 1) == 0) {
        FUN_100912eaa(param_1);
      }
      uVar8 = (ulong)uVar1;
      goto LAB_100913dc6;
    }
  }
  else {
    if ((int)uVar1 < 1) {
      lVar3 = 0;
    }
    else {
      pbVar5 = (byte *)(*(long *)(param_1 + 0x260) + 8);
      lVar3 = 0;
      do {
        if ((*pbVar5 & 1) != 0) break;
        lVar3 = lVar3 + 1;
        pbVar5 = pbVar5 + 0x20;
      } while (lVar3 < (long)uVar8);
    }
    if ((int)(uVar1 - (int)lVar3) < 0x100) goto LAB_100913c5b;
  }
LAB_100913d06:
  uVar8 = 0xffffffff;
  if (((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)(int)param_2 * 0x1070) & 0x10)
       != 0) && (0 < (int)uVar1)) {
    lVar3 = *(long *)(param_1 + 0x260);
    puVar2 = (uint *)(lVar3 + 8);
    uVar4 = 0xffffffff;
    uVar8 = 0;
    do {
      if (((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)(int)puVar2[-1] * 0x1070) &
           0x10) == 0) && ((*puVar2 & 1) == (param_4 & 1))) {
        uVar4 = uVar8 & 0xffffffff;
      }
      uVar8 = uVar8 + 1;
      puVar2 = puVar2 + 8;
    } while (uVar1 != uVar8);
    if ((int)uVar4 < 0) {
      uVar8 = 0xffffffff;
    }
    else {
      lVar6 = (long)(int)uVar4 * 0x20;
      FUN_100913dde(DAT_1018450c0,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(lVar3 + 4 + lVar6),
                    *(undefined4 *)(lVar3 + lVar6),(param_4 & 1) != 0,0);
      uVar8 = FUN_100913b7c(param_1,param_2,param_3,param_4);
    }
  }
LAB_100913dc6:
  *(undefined1 *)(param_1 + 0x288) = 1;
  return uVar8;
}

