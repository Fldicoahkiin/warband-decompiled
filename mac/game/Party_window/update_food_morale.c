// Party_window::update_food_morale()  macOS 0x1009c4efa

void FUN_1009c4efa(long param_1)

{
  float fVar1;
  long *plVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  undefined1 local_368 [8];
  undefined1 *local_360;
  undefined1 local_350 [128];
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar13 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  fVar1 = *(float *)(lVar13 + 0x224);
  FUN_100ab16ee(local_2d0,"ui_morale");
  lVar14 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
  lVar13 = lVar14 + 8;
  if (*(long *)(lVar14 + 8) != 0) {
    lVar13 = *(long *)(lVar14 + 8);
  }
  if (0.1 <= fVar1) {
    if (fVar1 < 0.2) {
      FUN_100ab16ee(local_368,"ui_very_low");
      lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar11 = true;
      bVar12 = false;
      goto LAB_1009c5022;
    }
    if (fVar1 < 0.3) {
      FUN_100ab16ee(local_368,"ui_low");
      lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar10 = true;
      bVar12 = false;
      bVar11 = false;
      goto LAB_1009c502c;
    }
    if (fVar1 < 0.4) {
      FUN_100ab16ee(local_368,"ui_below_average");
      lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar9 = true;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
      goto LAB_1009c5036;
    }
    if (fVar1 < 0.6) {
      FUN_100ab16ee(local_368,"ui_average");
      lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar8 = true;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
      bVar9 = false;
      goto LAB_1009c5040;
    }
    if (fVar1 < 0.7) {
      FUN_100ab16ee(local_368,"ui_above_average");
      lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar7 = true;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
      bVar9 = false;
      bVar8 = false;
      goto LAB_1009c5043;
    }
    if (fVar1 < 0.8) {
      FUN_100ab16ee(local_368,"ui_high");
      lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar6 = true;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
      bVar9 = false;
      bVar8 = false;
      bVar7 = false;
      goto LAB_1009c5045;
    }
    if (0.9 <= fVar1) {
      FUN_100ab16ee(local_368,"ui_excellent");
      lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar4 = true;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
      bVar9 = false;
      bVar8 = false;
      bVar7 = false;
      bVar6 = false;
      bVar5 = false;
      goto LAB_1009c504b;
    }
    FUN_100ab16ee(local_368,"ui_very_high");
    lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
    bVar5 = true;
    bVar12 = false;
    bVar11 = false;
    bVar10 = false;
    bVar9 = false;
    bVar8 = false;
    bVar7 = false;
    bVar6 = false;
  }
  else {
    FUN_100ab16ee(local_368,"ui_terrible");
    lVar14 = FUN_100919c3a(&DAT_1014652a0,local_368);
    bVar12 = true;
    bVar11 = false;
LAB_1009c5022:
    bVar10 = false;
LAB_1009c502c:
    bVar9 = false;
LAB_1009c5036:
    bVar8 = false;
LAB_1009c5040:
    bVar7 = false;
LAB_1009c5043:
    bVar6 = false;
LAB_1009c5045:
    bVar5 = false;
  }
  bVar4 = false;
LAB_1009c504b:
  lVar15 = lVar14 + 8;
  if (*(long *)(lVar14 + 8) != 0) {
    lVar15 = *(long *)(lVar14 + 8);
  }
  FUN_1008ee48e(local_238,0x200,lVar13,lVar15);
  if ((bVar4) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar5) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar6) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar7) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar8) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar9) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar10) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar11) && (local_360 != local_350)) {
    _free(local_360);
  }
  if ((bVar12) && (local_360 != local_350)) {
    _free(local_360);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  plVar2 = *(long **)(param_1 + 0x230);
  pcVar3 = *(code **)(*plVar2 + 0x198);
  FUN_100ab16ee(local_2d0,local_238);
  (*pcVar3)(plVar2,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  lVar13 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  fVar1 = *(float *)(lVar13 + 0x228);
  if (0.1 <= fVar1) {
    FUN_100ab16ee(local_2d0,"ui_starving");
    lVar14 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
    lVar13 = lVar14 + 8;
    if (*(long *)(lVar14 + 8) != 0) {
      lVar13 = *(long *)(lVar14 + 8);
    }
    fVar16 = (float)_floorf();
    FUN_1008ee48e(local_238,0x200,lVar13,(int)fVar16 + (uint)(0.5 < fVar1 * 100.0 - fVar16));
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    lVar13 = *(long *)(param_1 + 0x230);
    FUN_100ab16ee(local_2d0," (");
    FUN_100ab192e(lVar13 + 0x230,local_2d0);
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    lVar13 = *(long *)(param_1 + 0x230);
    FUN_100ab16ee(local_2d0,local_238);
    FUN_100ab192e(lVar13 + 0x230,local_2d0);
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    lVar13 = *(long *)(param_1 + 0x230);
    FUN_100ab15ea(lVar13 + 0x230,*(int *)(lVar13 + 0x244) + 1);
    *(undefined1 *)(*(long *)(lVar13 + 0x238) + (long)*(int *)(lVar13 + 0x244)) = 0x29;
    *(undefined1 *)(*(long *)(lVar13 + 0x238) + 1 + (long)*(int *)(lVar13 + 0x244)) = 0;
    *(int *)(lVar13 + 0x244) = *(int *)(lVar13 + 0x244) + 1;
    (**(code **)(**(long **)(param_1 + 0x230) + 0x178))();
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

