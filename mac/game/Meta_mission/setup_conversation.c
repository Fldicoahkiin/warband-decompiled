// Meta_mission::setup_conversation(int, int, int, int)  macOS 0x10093aa2e

void FUN_10093aa2e(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  
  lVar15 = 0;
  local_40 = param_4;
  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  do {
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    lVar9 = *(long *)(DAT_1018450c0 + 0x14208);
    lVar13 = lVar15 * 0x98;
    puVar1 = (undefined8 *)(lVar9 + 0x5710 + lVar13);
    FUN_100921dba(puVar1);
    lVar11 = puVar1[5];
    local_48 = puVar1;
    if (lVar11 == 0) {
      plVar8 = (long *)(lVar9 + 0x5720 + lVar13);
      lVar11 = *plVar8;
      plVar12 = (long *)(lVar9 + 0x5718 + lVar13);
      if (lVar11 != *plVar12) {
        do {
          operator_delete(*(void **)(lVar11 + -8));
          lVar11 = *plVar8 + -8;
          *plVar8 = lVar11;
        } while (*plVar12 != lVar11);
      }
      *(undefined8 *)(lVar9 + 0x5730 + lVar13) = 0;
    }
    else {
      plVar12 = (long *)(lVar9 + 0x5718 + lVar13);
      uVar5 = plVar12[3];
      if (uVar5 < 0x400) {
        lVar6 = *plVar12;
      }
      else {
        plVar8 = (long *)(lVar9 + 0x5738 + lVar13);
        operator_delete(*(void **)*plVar12);
        lVar6 = *plVar12 + 8;
        *plVar12 = lVar6;
        uVar5 = plVar8[-1] - 0x400;
        plVar8[-1] = uVar5;
        lVar11 = *plVar8;
      }
      plVar8 = (long *)(lVar9 + 0x5720 + lVar13);
      lVar4 = *plVar8;
      lVar7 = 0;
      if (lVar4 != lVar6) {
        lVar7 = (lVar4 - lVar6) * 0x80 + -1;
      }
      if (0x3ff < lVar7 - (lVar11 + uVar5)) {
        operator_delete(*(void **)(lVar4 + -8));
        *plVar8 = *plVar8 + -8;
      }
    }
    FUN_1009493f8(local_48);
    puVar1 = local_48;
    lVar11 = *plVar8;
    if (lVar11 != *plVar12) {
      *plVar8 = (~((lVar11 + -8) - *plVar12) & 0xfffffffffffffff8U) + lVar11;
    }
    FUN_1009493f8(local_48);
    *puVar1 = local_78;
    puVar1[1] = uStack_70;
    *plVar8 = local_68;
    *(undefined8 *)(lVar9 + 0x5728 + lVar13) = uStack_60;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    puVar2 = (undefined4 *)(lVar9 + 0x5730 + lVar13);
    *puVar2 = (undefined4)local_58;
    puVar2[1] = local_58._4_4_;
    puVar2[2] = (undefined4)uStack_50;
    puVar2[3] = uStack_50._4_4_;
    local_58 = 0;
    uStack_50 = 0;
    FUN_100921d1c(&local_78);
    lVar15 = lVar15 + 1;
  } while (lVar15 != 0x80);
  FUN_100924c36(*(long *)(DAT_1018450c0 + 0x14208) + 0x5710,DAT_1018450c0 + 0x74c);
  FUN_100924c36(*(long *)(DAT_1018450c0 + 0x14208) + 0x57a8,&local_34);
  lVar15 = DAT_1018450c0;
  *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x5838) = local_38;
  lVar15 = FUN_100909698(lVar15 + 0x870,*(undefined4 *)(lVar15 + 0x738));
  iVar10 = *(int *)(lVar15 + 0x278);
  if (1 < iVar10) {
    iVar14 = 2;
    lVar11 = 1;
    lVar9 = 0x24;
    do {
      iVar3 = *(int *)(*(long *)(lVar15 + 0x260) + lVar9);
      if (((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)iVar3 * 0x1070) & 0x10) !=
           0) && (iVar3 != local_34)) {
        FUN_100924c36(*(long *)(DAT_1018450c0 + 0x14208) + 0x5710 + (long)iVar14 * 0x98,
                      *(long *)(lVar15 + 0x260) + lVar9);
        iVar14 = iVar14 + 1;
        iVar10 = *(int *)(lVar15 + 0x278);
      }
      lVar11 = lVar11 + 1;
      lVar9 = lVar9 + 0x20;
    } while (lVar11 < iVar10);
  }
  iVar10 = local_3c;
  if ((0 < local_3c) && (*(int *)(DAT_1018450c0 + 0x738) != local_3c)) {
    lVar15 = FUN_100909698(DAT_1018450c0 + 0x870,local_3c);
    if (1 < *(int *)(lVar15 + 0x278)) {
      iVar14 = 0x11;
      lVar9 = 1;
      lVar15 = 0x24;
      do {
        lVar11 = *(long *)(DAT_1018450c0 + 0x141a8);
        lVar13 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        if ((*(byte *)(lVar11 + 0x268 + (long)*(int *)(*(long *)(lVar13 + 0x260) + lVar15) * 0x1070)
            & 0x10) != 0) {
          lVar11 = *(long *)(DAT_1018450c0 + 0x14208);
          lVar13 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
          FUN_100924c36(lVar11 + 0x5710 + (long)iVar14 * 0x98,*(long *)(lVar13 + 0x260) + lVar15);
          iVar14 = iVar14 + 1;
        }
        lVar9 = lVar9 + 1;
        lVar11 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        lVar15 = lVar15 + 0x20;
      } while (lVar9 < *(int *)(lVar11 + 0x278));
    }
  }
  FUN_10093ae86(DAT_1018450c8,1,1,0,0,DAT_101845104,0);
  *(int *)(DAT_1018450c8 + 0xd7ac) = local_34;
  FUN_10093b2b2();
  FUN_10093e782(0x3dcccccd,DAT_1018450c8,1);
  FUN_10093e782(0x3dcccccd,DAT_1018450c8,1);
  FUN_10093e782(0x3dcccccd,DAT_1018450c8,1);
  FUN_100908d9c(local_34,0xffffffff,iVar10,local_40,1);
  return;
}

