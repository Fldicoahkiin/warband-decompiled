// Map_event::terminate()  macOS 0x10090e31a

void FUN_10090e31a(long param_1)

{
  undefined8 uVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  byte bVar20;
  float fVar21;
  undefined8 local_4b0;
  undefined4 local_4a8;
  float local_4a0;
  undefined4 local_49c;
  uint local_498;
  long local_450;
  long local_448;
  int local_440;
  int local_43c;
  undefined4 local_438 [128];
  uint local_238 [128];
  long local_38;
  
  bVar20 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 0x14) == 1) {
    iVar17 = 0;
    local_440 = 0;
    FUN_10090e06e(DAT_1018450c0,*(undefined4 *)(param_1 + 0xf0),local_238);
    local_43c = 0;
    FUN_10090e06e(DAT_1018450c0,*(undefined4 *)(param_1 + 0xf4),local_438);
    iVar4 = FUN_10090e124(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0xf0));
    local_448 = param_1;
    if (iVar4 != 0) {
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0xf0));
      *(undefined4 *)(lVar8 + 0x300) = 0;
      *(undefined4 *)(lVar8 + 0x2c0) = 0x3ecccccd;
      *(undefined8 *)(lVar8 + 0x2b8) = (&DAT_101843d90)[*(int *)(lVar8 + 0x2b0)];
      *(undefined4 *)(lVar8 + 0x230) = 0xffffffff;
      iVar4 = *(int *)(lVar8 + 0x278);
      if (iVar4 < 1) {
        iVar17 = 0;
      }
      else {
        uVar1 = *(undefined8 *)(lVar8 + 0x260);
        iVar17 = 0;
        iVar12 = 0;
        do {
          iVar5 = FUN_10090ea90(uVar1,iVar12,0x10);
          iVar17 = iVar17 + iVar5;
          iVar12 = iVar12 + 1;
        } while (iVar4 != iVar12);
      }
      param_1 = local_448;
      lVar9 = *(long *)(lVar8 + 0x290);
      iVar4 = (int)((ulong)(*(long *)(lVar8 + 0x298) - lVar9) >> 2) + -1;
      if (-1 < iVar4) {
        lVar13 = (long)iVar4;
        while( true ) {
          lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(lVar9 + lVar13 * 4));
          if (*(char *)(lVar9 + 0x2ac) != '\0') {
            lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,
                                  *(undefined4 *)(*(long *)(lVar8 + 0x290) + lVar13 * 4));
            *(undefined4 *)(lVar9 + 0x300) = 0;
            FUN_10090ec14(DAT_1018450c0,*(undefined4 *)(*(long *)(lVar8 + 0x290) + lVar13 * 4));
          }
          if (lVar13 < 1) break;
          lVar13 = lVar13 + -1;
          lVar9 = *(long *)(lVar8 + 0x290);
        }
      }
    }
    iVar4 = FUN_10090e124(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0xf4));
    if (iVar4 != 0) {
      local_450 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(param_1 + 0xf4));
      *(undefined4 *)(local_450 + 0x300) = 0;
      *(undefined4 *)(local_450 + 0x2c0) = 0x3dcccccd;
      *(undefined8 *)(local_450 + 0x2b8) = (&DAT_101843d90)[*(int *)(local_450 + 0x2b0)];
      *(undefined4 *)(local_450 + 0x230) = 0xffffffff;
      iVar4 = *(int *)(local_450 + 0x278);
      if (iVar4 < 1) {
        iVar12 = 0;
      }
      else {
        uVar1 = *(undefined8 *)(local_450 + 0x260);
        iVar12 = 0;
        iVar5 = 0;
        do {
          iVar6 = FUN_10090ea90(uVar1,iVar5,0x10);
          iVar12 = iVar12 + iVar6;
          iVar5 = iVar5 + 1;
        } while (iVar4 != iVar5);
      }
      param_1 = local_448;
      lVar9 = local_450;
      iVar17 = iVar17 + iVar12;
      lVar8 = *(long *)(local_450 + 0x290);
      iVar4 = (int)((ulong)(*(long *)(local_450 + 0x298) - lVar8) >> 2) + -1;
      if (-1 < iVar4) {
        lVar13 = (long)iVar4;
        while( true ) {
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(lVar8 + lVar13 * 4));
          if (*(char *)(lVar8 + 0x2ac) != '\0') {
            lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,
                                  *(undefined4 *)(*(long *)(lVar9 + 0x290) + lVar13 * 4));
            *(undefined4 *)(lVar8 + 0x300) = 0;
            FUN_10090ec14(DAT_1018450c0,*(undefined4 *)(*(long *)(lVar9 + 0x290) + lVar13 * 4));
          }
          if (lVar13 < 1) break;
          lVar13 = lVar13 + -1;
          lVar8 = *(long *)(lVar9 + 0x290);
        }
      }
    }
    lVar8 = DAT_1018450c0;
    uVar7 = *(uint *)(param_1 + 0x110);
    if (iVar17 < (int)uVar7) {
      local_4b0 = *(undefined8 *)(param_1 + 0xb0);
      local_4a8 = *(undefined4 *)(param_1 + 200);
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar21 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      local_4a0 = (fVar21 + fVar21) * 3.1415927;
      local_49c = 0;
      uVar10 = 0xff;
      if ((int)uVar7 < 0x100) {
        uVar10 = uVar7;
      }
      local_498 = uVar10 & 0xff | 0x10000000;
      FUN_10090f0d4(DAT_1018450c0,&local_4b0);
      if (*(undefined4 **)(lVar8 + 0x14240) == *(undefined4 **)(lVar8 + 0x14248)) {
        FUN_10090f426(lVar8 + 0x14238,&local_4b0);
      }
      else {
        puVar14 = &local_4b0;
        puVar16 = *(undefined4 **)(lVar8 + 0x14240);
        for (lVar9 = 0x17; lVar9 != 0; lVar9 = lVar9 + -1) {
          *puVar16 = *(undefined4 *)puVar14;
          puVar14 = (undefined8 *)((long)puVar14 + (ulong)bVar20 * -8 + 4);
          puVar16 = puVar16 + (ulong)bVar20 * -2 + 1;
        }
        *(long *)(lVar8 + 0x14240) = *(long *)(lVar8 + 0x14240) + 0x5c;
      }
    }
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    bVar19 = true;
    bVar18 = true;
    if (*(int *)(param_1 + 0xf0) != *(int *)(DAT_1018450c0 + 0x738)) {
      bVar18 = *(int *)(lVar8 + 0x230) == *(int *)(param_1 + 0xc) && DAT_101845218 == 0;
    }
    if (*(int *)(param_1 + 0xf4) != *(int *)(DAT_1018450c0 + 0x738)) {
      bVar19 = DAT_101845218 == 1 && *(int *)(lVar8 + 0x230) == *(int *)(param_1 + 0xc);
    }
    local_450 = CONCAT71(local_450._1_7_,bVar19);
    if (0 < local_43c) {
      lVar8 = 0;
      do {
        iVar4 = FUN_10090e124(DAT_1018450c0 + 0x870,local_438[lVar8]);
        if ((iVar4 != 0) &&
           (lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,local_438[lVar8]),
           (*(byte *)(lVar9 + 0x259) & 4) == 0)) {
          uVar11 = (ulong)*(uint *)(lVar9 + 0x278);
          if (0 < (int)*(uint *)(lVar9 + 0x278)) {
            piVar15 = *(int **)(lVar9 + 0x260);
            iVar4 = 0;
            do {
              iVar17 = *piVar15;
              if (iVar17 < 0) {
                iVar17 = 0;
              }
              iVar4 = iVar4 + iVar17;
              piVar15 = piVar15 + 8;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            if (0 < iVar4) goto LAB_10090e850;
          }
          if ((bVar18) && (-1 < (long)*(int *)(lVar9 + 0x234))) {
            piVar15 = (int *)(DAT_103839470 + 0x14c + (long)*(int *)(lVar9 + 0x234) * 0x1c8);
            *piVar15 = *piVar15 + 1;
          }
          FUN_10090ed70(DAT_1018450c0,local_438[lVar8]);
        }
LAB_10090e850:
        lVar8 = lVar8 + 1;
      } while (lVar8 < local_43c);
    }
    cVar3 = (char)local_450;
    if (0 < local_440) {
      lVar8 = 0;
      do {
        iVar4 = FUN_10090e124(DAT_1018450c0 + 0x870,local_238[lVar8]);
        if ((iVar4 != 0) &&
           (lVar9 = FUN_100909698(DAT_1018450c0 + 0x870,local_238[lVar8]),
           (*(byte *)(lVar9 + 0x259) & 4) == 0)) {
          uVar11 = (ulong)*(uint *)(lVar9 + 0x278);
          if (0 < (int)*(uint *)(lVar9 + 0x278)) {
            piVar15 = *(int **)(lVar9 + 0x260);
            iVar4 = 0;
            do {
              iVar17 = *piVar15;
              if (iVar17 < 0) {
                iVar17 = 0;
              }
              iVar4 = iVar4 + iVar17;
              piVar15 = piVar15 + 8;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            if (0 < iVar4) goto LAB_10090e922;
          }
          if ((cVar3 != '\0') && (-1 < (long)*(int *)(lVar9 + 0x234))) {
            piVar15 = (int *)(DAT_103839470 + 0x14c + (long)*(int *)(lVar9 + 0x234) * 0x1c8);
            *piVar15 = *piVar15 + 1;
          }
          FUN_10090ed70(DAT_1018450c0,local_238[lVar8]);
        }
LAB_10090e922:
        lVar8 = lVar8 + 1;
      } while (lVar8 < local_440);
    }
  }
  FUN_100a479f6(DAT_101464b60,*(undefined4 *)(*(long *)(param_1 + 0xe8) + 0x10));
  *(undefined8 *)(param_1 + 0xe8) = 0;
  lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  local_238[0] = *(uint *)(param_1 + 0xc);
  if (*(uint *)(lVar8 + 0x230) == local_238[0]) {
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    *(undefined4 *)(lVar8 + 0x230) = 0xffffffff;
    local_238[0] = *(uint *)(param_1 + 0xc);
  }
  lVar8 = DAT_1018450c0;
  *(undefined4 *)
   (*(long *)(*(long *)(DAT_1018450c0 + 0x850) + (ulong)(local_238[0] >> 4) * 8) + 8 +
   (ulong)(local_238[0] & 0xf) * 0x130) = 0;
  puVar2 = *(uint **)(lVar8 + 0x840);
  if (puVar2 == *(uint **)(lVar8 + 0x848)) {
    FUN_1008e56ae(lVar8 + 0x838,local_238);
  }
  else {
    *puVar2 = local_238[0];
    *(uint **)(lVar8 + 0x840) = puVar2 + 1;
  }
  if (*(int *)(lVar8 + 0x830) - 1U == local_238[0]) {
    *(undefined4 *)(lVar8 + 0x830) = 0;
    if (0 < (int)*(uint *)(lVar8 + 0x834)) {
      uVar7 = *(uint *)(lVar8 + 0x834);
      do {
        uVar10 = uVar7 - 1;
        if (*(int *)(*(long *)(*(long *)(lVar8 + 0x850) + (ulong)(uVar10 >> 4) * 8) + 8 +
                    (ulong)(uVar10 & 0xf) * 0x130) != 0) {
          *(uint *)(lVar8 + 0x830) = uVar7;
          break;
        }
        bVar18 = 1 < (int)uVar7;
        uVar7 = uVar10;
      } while (bVar18);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

