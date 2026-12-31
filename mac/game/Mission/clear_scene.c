// Mission::clear_scene()  macOS 0x100a12314

void FUN_100a12314(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  ulong in_RAX;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 local_38;
  
  iVar12 = *(int *)(param_1 + 0xc);
  if (iVar12 < 1) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    do {
      if (*(int *)(*(long *)(param_1[0x10] + (ulong)(uVar14 >> 4) * 8) + 8 +
                  (ulong)(uVar14 & 0xf) * 0x2110) != 0) break;
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < iVar12);
  }
  local_38 = in_RAX;
  if ((int)uVar14 < iVar12) {
    do {
      lVar16 = (ulong)(uVar14 & 0xf) * 0x2110;
      lVar13 = *(long *)(*(long *)(param_1[0x10] + (ulong)(uVar14 >> 4) * 8) + 0x2020 + lVar16);
      if (lVar13 != 0) {
        FUN_100a479f6(*param_1,*(undefined4 *)(lVar13 + 0x10));
        *(undefined8 *)(*(long *)(param_1[0x10] + (ulong)(uVar14 >> 4) * 8) + 0x2020 + lVar16) = 0;
      }
      FUN_100a12c7e(param_1 + 0xc,uVar14);
      uVar14 = uVar14 + 1;
      iVar12 = *(int *)(param_1 + 0xc);
      if ((int)uVar14 < iVar12) {
        do {
          if (*(int *)(*(long *)(param_1[0x10] + (ulong)(uVar14 >> 4) * 8) + 8 +
                      (ulong)(uVar14 & 0xf) * 0x2110) != 0) break;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar12);
      }
    } while ((int)uVar14 < iVar12);
  }
  lVar13 = param_1[9];
  lVar16 = param_1[10];
  if (lVar16 != lVar13) {
    uVar15 = 0;
    lVar17 = 0x2020;
    do {
      if (*(long *)(lVar13 + lVar17) != 0) {
        FUN_100a479f6(*param_1,*(undefined4 *)(*(long *)(lVar13 + lVar17) + 0x10));
        lVar13 = param_1[9];
        *(undefined8 *)(lVar13 + lVar17) = 0;
        lVar16 = param_1[10];
      }
      uVar15 = uVar15 + 1;
      lVar17 = lVar17 + 0x2110;
    } while (uVar15 < (ulong)((lVar16 - lVar13 >> 4) * -0x2353b860c950d10f));
  }
  while (lVar16 != lVar13) {
    puVar1 = (undefined8 *)(lVar16 + -0x2110);
    lVar16 = lVar16 + -0x2110;
    (**(code **)*puVar1)(lVar16);
  }
  param_1[10] = lVar13;
  lVar13 = param_1[0x15];
  if (lVar13 != param_1[0x14]) {
    uVar15 = 0;
    lVar13 = param_1[0x14];
    do {
      uVar14 = *(uint *)(lVar13 + uVar15 * 4);
      FUN_100a12d1c(*(undefined8 *)
                     (*(long *)(param_1[0x1b36] + (ulong)(uVar14 >> 4) * 8) + 0x268 +
                     (ulong)(uVar14 & 0xf) * 0x2b8),*(undefined8 *)(param_1[0x17] + uVar15 * 8));
      uVar15 = uVar15 + 1;
      lVar13 = param_1[0x14];
    } while (uVar15 < (ulong)(param_1[0x15] - lVar13 >> 2));
  }
  param_1[0x18] = param_1[0x17];
  param_1[0x15] = lVar13;
  iVar12 = *(int *)(param_1 + 0x1b32);
  if (iVar12 < 1) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    do {
      if (*(int *)(*(long *)(param_1[0x1b36] + (ulong)(uVar14 >> 4) * 8) + 8 +
                  (ulong)(uVar14 & 0xf) * 0x2b8) != 0) break;
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < iVar12);
  }
  if ((int)uVar14 < iVar12) {
    do {
      if (*(char *)(*(long *)(param_1[0x1b36] + (ulong)(uVar14 >> 4) * 8) + 0x280 +
                   (ulong)(uVar14 & 0xf) * 0x2b8) != '\0') {
        local_38._0_7_ = (uint7)(uint6)local_38;
        FUN_10094283e(param_1,uVar14,(long)&local_38 + 6);
        iVar12 = *(int *)(param_1 + 0x1b32);
      }
      uVar14 = uVar14 + 1;
      if ((int)uVar14 < iVar12) {
        do {
          if (*(int *)(*(long *)(param_1[0x1b36] + (ulong)(uVar14 >> 4) * 8) + 8 +
                      (ulong)(uVar14 & 0xf) * 0x2b8) != 0) break;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar12);
      }
    } while ((int)uVar14 < iVar12);
  }
  iVar12 = *(int *)(param_1 + 1);
  if (iVar12 < 1) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    do {
      if (*(int *)(*(long *)(param_1[5] + (ulong)(uVar14 >> 4) * 8) + 8 +
                  (ulong)(uVar14 & 0xf) * 0x94a0) != 0) break;
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < iVar12);
  }
  if ((int)uVar14 < iVar12) {
    do {
      lVar13 = *(long *)(param_1[5] + (ulong)(uVar14 >> 4) * 8);
      lVar17 = (ulong)(uVar14 & 0xf) * 0x94a0;
      lVar16 = *(long *)(lVar13 + 0xa38 + lVar17);
      if (lVar16 != 0) {
        uVar2 = *(undefined4 *)(lVar16 + 0x10);
        FUN_100aa87e0(lVar13 + lVar17);
        FUN_100a479f6(*param_1,uVar2);
      }
      local_38 = local_38 & 0xffffffffffffff;
      FUN_100a11e32(param_1,uVar14,(long)&local_38 + 7);
      uVar14 = uVar14 + 1;
      iVar12 = *(int *)(param_1 + 1);
      if ((int)uVar14 < iVar12) {
        do {
          if (*(int *)(*(long *)(param_1[5] + (ulong)(uVar14 >> 4) * 8) + 8 +
                      (ulong)(uVar14 & 0xf) * 0x94a0) != 0) break;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar12);
      }
    } while ((int)uVar14 < iVar12);
  }
  lVar13 = 0xf4e0;
  do {
    if (*(int *)(lVar13 + 0x101837a48) == 2) {
      *(undefined4 *)(lVar13 + 0x101846dcc) = 0xffffffff;
      *(undefined1 *)((long)&DAT_101846dd0 + lVar13) = 0;
    }
    lVar13 = lVar13 + 0x103c8;
  } while (lVar13 != 0xfea630);
  lVar13 = param_1[0x1b28];
  if (lVar13 != param_1[0x1b27]) {
    uVar15 = 0;
    lVar13 = param_1[0x1b27];
    do {
      FUN_100a479f6(*param_1,*(undefined4 *)(*(long *)(lVar13 + uVar15 * 8) + 0x10));
      uVar15 = uVar15 + 1;
      lVar13 = param_1[0x1b27];
    } while (uVar15 < (ulong)(param_1[0x1b28] - lVar13 >> 3));
  }
  param_1[0x1b28] = lVar13;
  lVar13 = -0x9c00;
  do {
    *(undefined8 *)((long)param_1 + lVar13 + 0xa7d0) = 0;
    uVar3 = *(undefined8 *)((long)param_1 + lVar13 + 0xa750);
    uVar4 = *(undefined8 *)((long)param_1 + lVar13 + 0xa758);
    *(undefined8 *)((long)param_1 + lVar13 + 0xa710) = uVar3;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa718) = uVar4;
    uVar5 = *(undefined8 *)((long)param_1 + lVar13 + 0xa760);
    *(undefined8 *)((long)param_1 + lVar13 + 0xa720) = uVar5;
    uVar6 = *(undefined8 *)((long)param_1 + lVar13 + 0xa768);
    *(undefined8 *)((long)param_1 + lVar13 + 0xa728) = uVar6;
    uVar7 = *(undefined8 *)((long)param_1 + lVar13 + 0xa770);
    *(undefined8 *)((long)param_1 + lVar13 + 0xa730) = uVar7;
    uVar8 = *(undefined8 *)((long)param_1 + lVar13 + 0xa778);
    *(undefined8 *)((long)param_1 + lVar13 + 0xa738) = uVar8;
    uVar9 = *(undefined8 *)((long)param_1 + lVar13 + 0xa780);
    *(undefined8 *)((long)param_1 + lVar13 + 0xa740) = uVar9;
    uVar10 = *(undefined8 *)((long)param_1 + lVar13 + 0xa788);
    *(undefined8 *)((long)param_1 + lVar13 + 0xa748) = uVar10;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa790) = uVar3;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa798) = uVar4;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa7a0) = uVar5;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa7a8) = uVar6;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa7b0) = uVar7;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa7b8) = uVar8;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa7c0) = uVar9;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa7c8) = uVar10;
    *(undefined8 *)((long)param_1 + lVar13 + 0xa800) = 0;
    lVar13 = lVar13 + 0x138;
  } while (lVar13 != 0);
  if (DAT_101464ca8 != 0) {
    param_1[0x19b4] = (&DAT_101843d90)[*(int *)(param_1 + 0x19b3)] + 300000;
  }
  FUN_100a47432(*param_1);
  *(undefined1 *)((long)param_1 + 0x59cf9) = 1;
  local_38 = local_38 & 0xffffffff00000000;
  iVar12 = 0;
  do {
    FUN_10093e38e(param_1 + (long)iVar12 * 4 + 0x14dd,&local_38);
    iVar11 = (int)local_38;
    iVar12 = (int)local_38 + 1;
    local_38 = CONCAT44(local_38._4_4_,iVar12);
  } while (iVar11 < 0xfa);
  return;
}

