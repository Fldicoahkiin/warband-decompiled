// nv_dds::CDDSImage::flip(nv_dds::CSurface&)  macOS 0x100ab036c

void FUN_100ab036c(int *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  
  iVar5 = *param_1;
  if (iVar5 - 0x83f1U < 3) {
    if (iVar5 == 0x83f1) {
      iVar5 = 8;
      pcVar7 = FUN_100ab0810;
    }
    else if (iVar5 == 0x83f3) {
      iVar5 = 0x10;
      pcVar7 = FUN_100ab06d8;
    }
    else {
      if (iVar5 != 0x83f2) {
        return;
      }
      iVar5 = 0x10;
      pcVar7 = FUN_100ab07c8;
    }
    uVar1 = *(uint *)(param_2 + 0xc) >> 3;
    if (uVar1 != 0) {
      uVar3 = *(uint *)(param_2 + 8) >> 2;
      iVar5 = iVar5 * uVar3;
      uVar2 = (ulong)uVar1;
      uVar1 = ((*(uint *)(param_2 + 0xc) >> 2) - 1) * iVar5;
      uVar9 = 0;
      do {
        lVar6 = uVar9 + *(long *)(param_2 + 0x18);
        lVar8 = (ulong)uVar1 + *(long *)(param_2 + 0x18);
        (*pcVar7)(param_1,lVar6,uVar3);
        (*pcVar7)(param_1,lVar8,uVar3);
        FUN_100ab0616(lVar8,lVar6,iVar5);
        uVar1 = uVar1 - iVar5;
        uVar9 = (ulong)(uint)((int)uVar9 + iVar5);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x10);
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("flip","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x40f,
                    "surface.get_depth() > 0");
    }
    uVar4 = (ulong)*(uint *)(param_2 + 0xc);
    uVar3 = 0;
    uVar2 = (ulong)*(uint *)(param_2 + 0x14) / (ulong)uVar1;
    uVar9 = uVar2 / uVar4;
    iVar5 = (int)uVar2;
    do {
      if (1 < (uint)uVar4) {
        lVar8 = (ulong)(uVar3 * iVar5) + *(long *)(param_2 + 0x18);
        uVar1 = 0;
        lVar6 = lVar8 + (ulong)(uint)(iVar5 - (int)uVar9);
        do {
          FUN_100ab0616(lVar6,lVar8,uVar9);
          lVar8 = lVar8 + uVar9;
          lVar6 = lVar6 - uVar9;
          uVar1 = uVar1 + 1;
          uVar4 = (ulong)*(uint *)(param_2 + 0xc);
        } while (uVar1 < *(uint *)(param_2 + 0xc) >> 1);
        uVar1 = *(uint *)(param_2 + 0x10);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

