// Face_instance::build_meta_mesh(rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&, float*, int, int, int, int, float, float, bool)  macOS 0x1009325a2

void FUN_1009325a2(float param_1,undefined4 param_2,long param_3,long *param_4,long *param_5,
                  long *param_6,undefined8 param_7,undefined4 param_8,uint param_9,int param_10,
                  uint param_11,char param_12)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  undefined4 uStack_40120;
  undefined1 auStack_4011c [4];
  int iStack_40118;
  float fStack_40114;
  long *plStack_40110;
  long lStack_40108;
  uint uStack_400fc;
  long *plStack_400f8;
  long lStack_400f0;
  uint uStack_400e4;
  long lStack_400e0;
  uint uStack_400d4;
  undefined4 auStack_400d0 [2];
  undefined1 *puStack_400c8;
  undefined1 auStack_400b8 [128];
  undefined1 auStack_40038 [262152];
  
  lStack_40108 = CONCAT44(lStack_40108._4_4_,param_8);
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  param_9 = -(uint)(*(int *)(param_3 + 0x1e0) == 0) | param_9;
  if (-1 < (int)param_9) {
    param_9 = (int)param_9 % *(int *)(param_3 + 0x1e0);
  }
  iStack_40118 = param_10 % *(int *)(param_3 + 0x3ec);
  iVar10 = *(int *)(param_3 + 0x3f4);
  uStack_400e4 = -(uint)(*(int *)(param_3 + 0x3f0) == 0);
  uStack_40120 = param_2;
  fStack_40114 = param_1;
  plStack_40110 = param_6;
  plStack_400f8 = param_4;
  lVar3 = FUN_1008dc33c(*(undefined8 *)(param_3 + 0x160),0);
  *plStack_400f8 = lVar3;
  uStack_400fc = 0xffffffff;
  if ((-1 < (int)param_9) && ((int)param_9 < *(int *)(param_3 + 0x1e0))) {
    lVar3 = FUN_1008dc33c(*(undefined8 *)
                           (*(long *)(param_3 + 0x178) + 0xa0 + (long)(int)param_9 * 0xb0),0);
    *param_5 = lVar3;
    lVar3 = *plStack_400f8;
    uStack_400fc = param_9;
  }
  lStack_400e0 = **(long **)(lVar3 + 0x48);
  lVar3 = lStack_400e0;
  if (*(char *)(lStack_400e0 + 0x230) == '\0') {
    do {
      lVar3 = *(long *)(lVar3 + 0xb0);
    } while (*(char *)(lVar3 + 0x230) == '\0');
  }
  FUN_100932dce(lStack_400e0 + 0x218,
                ((ulong)(*(long *)(lVar3 + 0x220) - *(long *)(lVar3 + 0x218)) >> 1) *
                0x5555555555555556);
  lVar3 = lStack_400e0;
  if (*(char *)(lStack_400e0 + 0x231) == '\0') {
    do {
      lVar3 = *(long *)(lVar3 + 0xb0);
    } while (*(char *)(lVar3 + 0x231) == '\0');
  }
  uStack_400d4 = -(uint)(iVar10 == 0);
  FUN_100932ec8(lStack_400e0 + 0x1b8,
                (*(long *)(lVar3 + 0x1c0) - *(long *)(lVar3 + 0x1b8) >> 3) * 0x1c71c71c71c71c72);
  lVar3 = lStack_400e0;
  if (*(char *)(lStack_400e0 + 0x231) == '\0') {
    do {
      lVar3 = *(long *)(lVar3 + 0xb0);
    } while (*(char *)(lVar3 + 0x231) == '\0');
  }
  FUN_100932fce(lStack_400e0 + 0x1e8,
                (*(long *)(lVar3 + 0x1f0) - *(long *)(lVar3 + 0x1e8) >> 3) * 0x5555555555555556);
  lVar3 = lStack_400e0;
  FUN_1008d8012(lStack_400e0);
  FUN_1008d8058(lVar3);
  FUN_1009330ce(param_3,lVar3,0,param_7);
  FUN_1008d7842(lVar3);
  FUN_10093321e(param_3,auStack_40038,auStack_4011c,lVar3,1);
  FUN_100902c1e(lVar3);
  if (*param_5 != 0) {
    FUN_1009336d6(param_3,*param_5,(long)(int)uStack_400fc * 0xb0 + *(long *)(param_3 + 0x180),
                  param_7);
    lVar3 = *param_5;
    if (*(long *)(lVar3 + 0x50) != *(long *)(lVar3 + 0x48)) {
      uVar17 = 0;
      do {
        FUN_10093321e(param_3,auStack_40038,auStack_4011c,
                      *(undefined8 *)(*(long *)(lVar3 + 0x48) + uVar17 * 8),0);
        uVar17 = uVar17 + 1;
        lVar3 = *param_5;
      } while (uVar17 < (ulong)(*(long *)(lVar3 + 0x50) - *(long *)(lVar3 + 0x48) >> 3));
    }
  }
  uVar15 = uStack_400d4;
  uVar16 = (int)(fStack_40114 * fStack_40114 * 255.0) << 0x18;
  lVar3 = *(long *)(lStack_400e0 + 0x1c0) - *(long *)(lStack_400e0 + 0x1b8);
  if (lVar3 != 0) {
    puVar4 = (uint *)(*(long *)(lStack_400e0 + 0x1b8) + 0x3c);
    uVar17 = 0;
    do {
      *puVar4 = *puVar4 & 0xffffff | uVar16;
      uVar17 = uVar17 + 1;
      puVar4 = puVar4 + 0x12;
    } while (uVar17 < (ulong)((lVar3 >> 3) * -0x71c71c71c71c71c7));
  }
  lStack_400f0 = param_3;
  if (iStack_40118 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    lVar3 = *(long *)(param_3 + 0x428);
    lVar7 = (long)iStack_40118 * 0x150;
    *(undefined8 *)(lStack_400e0 + 0x150) = *(undefined8 *)(lVar3 + 0x98 + lVar7);
    lVar14 = *plStack_400f8;
    if (1 < *(int *)(lVar14 + 0xc0)) {
      uVar5 = *(undefined8 *)(lVar3 + 0xa0 + lVar7);
      lVar8 = 1;
      lVar11 = 0x60;
      do {
        *(undefined8 *)(**(long **)(lVar14 + lVar11) + 0x150) = uVar5;
        *(undefined8 *)(*(long *)(**(long **)(*plStack_400f8 + lVar11) + 0xb0) + 0x150) = uVar5;
        lVar8 = lVar8 + 1;
        lVar14 = *plStack_400f8;
        lVar11 = lVar11 + 0x18;
      } while (lVar8 < *(int *)(lVar14 + 0xc0));
    }
    uVar2 = FUN_1009337f8(lVar3 + lVar7,&uStack_40120);
  }
  plVar13 = plStack_40110;
  uVar9 = uStack_400e4 | param_11;
  if ((int)lStack_40108 < 0) goto LAB_100932b12;
  if (*(int *)(param_3 + 1000) < 1) goto LAB_100932b12;
  if (*(int *)(param_3 + 0x3f0) < 1) goto LAB_100932b12;
  if ((int)uVar9 < 0) goto LAB_100932b12;
  if (*(int *)(param_3 + 1000) <= (int)lStack_40108) goto LAB_100932b12;
  plStack_400f8 = (long *)CONCAT44(plStack_400f8._4_4_,uVar2);
  lStack_40108 = (long)(int)lStack_40108;
  uStack_400e4 = uVar9;
  lVar3 = FUN_1008dc33c(*(undefined8 *)(param_3 + 0x1e8 + lStack_40108 * 8),0);
  *plVar13 = lVar3;
  uVar15 = uStack_400d4;
  if (param_12 == '\0') {
LAB_100932acd:
  }
  else {
    auStack_400d0[0] = 0x3f800000;
    iVar10 = *(int *)(lVar3 + 0xc0);
    if (iVar10 < 1) goto LAB_100932acd;
    lVar14 = 0;
    lStack_400e0 = lVar3;
    do {
      puVar12 = *(undefined8 **)(lVar3 + 0x48 + lVar14 * 0x18);
      if (puVar12 < *(undefined8 **)(lVar3 + 0x50 + lVar14 * 0x18)) {
        do {
          FUN_10093396e(*puVar12,auStack_400d0);
          puVar12 = puVar12 + 1;
        } while (puVar12 < *(undefined8 **)(lVar3 + 0x50 + lVar14 * 0x18));
        iVar10 = *(int *)(lStack_400e0 + 0xc0);
        lVar3 = lStack_400e0;
        uVar15 = uStack_400d4;
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < iVar10);
    lVar3 = *plStack_40110;
    param_3 = lStack_400f0;
  }
  plVar13 = plStack_40110;
  FUN_1009336d6(param_3,lVar3,lStack_40108 * 0xb0 + *(long *)(param_3 + 0x198),param_7);
  uVar2 = plStack_400f8._0_4_;
  uVar9 = uStack_400e4;
LAB_100932b12:
  uVar16 = uVar16 | 0xffffff;
  if (*plVar13 != 0) {
    if ((int)uVar9 < 0) {
      lVar3 = 0;
    }
    else {
      uVar6 = *(int *)(lStack_400f0 + 0x3f0) - 1;
      if ((int)uVar9 < *(int *)(lStack_400f0 + 0x3f0)) {
        uVar6 = uVar9;
      }
      lVar3 = (long)(int)uVar6;
    }
    uVar5 = FUN_100a5d506(&DAT_10384ba20,lVar3 * 0x98 + *(long *)(lStack_400f0 + 0x3f8));
    *(undefined8 *)(**(long **)(*plVar13 + 0x48) + 0x150) = uVar5;
    lVar3 = *plVar13;
    lVar14 = **(long **)(lVar3 + 0x48);
    *(undefined4 *)(lVar14 + 0x164) = uVar2;
    *(uint *)(lVar14 + 0x168) = uVar16;
    if (1 < *(int *)(lVar3 + 0xc0)) {
      *(undefined8 *)(**(long **)(lVar3 + 0x60) + 0x150) = *(undefined8 *)(lVar14 + 0x150);
      lVar3 = *plVar13;
      lVar14 = **(long **)(lVar3 + 0x60);
      *(undefined4 *)(lVar14 + 0x164) = uVar2;
      *(uint *)(lVar14 + 0x168) = uVar16;
      if (2 < *(int *)(lVar3 + 0xc0)) {
        lVar14 = 2;
        lVar7 = 0x78;
        do {
          *(undefined8 *)(**(long **)(lVar3 + lVar7) + 0x150) =
               *(undefined8 *)(**(long **)(lVar3 + 0x48) + 0x150);
          lVar3 = *plVar13;
          lVar8 = **(long **)(lVar3 + lVar7);
          *(undefined4 *)(lVar8 + 0x164) = uVar2;
          *(uint *)(lVar8 + 0x168) = uVar16;
          lVar14 = lVar14 + 1;
          lVar7 = lVar7 + 0x18;
        } while (lVar14 < *(int *)(lVar3 + 0xc0));
      }
    }
  }
  if (((-1 < (int)(uStack_400fc | uVar15 | param_11)) && (*param_5 != 0)) &&
     (((int)uStack_400fc < 0 ||
      (*(char *)(*(long *)(lStack_400f0 + 0x178) + 0xa8 + (long)(int)uStack_400fc * 0xb0) == '\0')))
     ) {
    FUN_100ab1754(auStack_400d0,
                  (long)(int)(uVar15 | param_11) * 0x98 + *(long *)(lStack_400f0 + 0x410));
    uVar5 = FUN_100a5d506(&DAT_10384ba20,auStack_400d0);
    *(undefined8 *)(**(long **)(*param_5 + 0x48) + 0x150) = uVar5;
    lVar3 = *param_5;
    lVar14 = **(long **)(lVar3 + 0x48);
    *(undefined4 *)(lVar14 + 0x164) = uVar2;
    *(uint *)(lVar14 + 0x168) = uVar16;
    if (1 < *(int *)(lVar3 + 0xc0)) {
      *(undefined8 *)(**(long **)(lVar3 + 0x60) + 0x150) = *(undefined8 *)(lVar14 + 0x150);
      lVar3 = *param_5;
      lVar14 = **(long **)(lVar3 + 0x60);
      *(undefined4 *)(lVar14 + 0x164) = uVar2;
      *(uint *)(lVar14 + 0x168) = uVar16;
      if (2 < *(int *)(lVar3 + 0xc0)) {
        lVar14 = 2;
        lVar7 = 0x78;
        do {
          *(undefined8 *)(**(long **)(lVar3 + lVar7) + 0x150) =
               *(undefined8 *)(**(long **)(lVar3 + 0x48) + 0x150);
          lVar3 = *param_5;
          lVar8 = **(long **)(lVar3 + lVar7);
          *(undefined4 *)(lVar8 + 0x164) = uVar2;
          *(uint *)(lVar8 + 0x168) = uVar16;
          lVar14 = lVar14 + 1;
          lVar7 = lVar7 + 0x18;
        } while (lVar14 < *(int *)(lVar3 + 0xc0));
      }
    }
    if (puStack_400c8 != auStack_400b8) {
      _free(puStack_400c8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

