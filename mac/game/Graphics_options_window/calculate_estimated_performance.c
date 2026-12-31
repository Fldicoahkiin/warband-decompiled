// Graphics_options_window::calculate_estimated_performance()  macOS 0x10098d388

void FUN_10098d388(long param_1)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 local_1d0 [8];
  undefined1 *local_1c8;
  undefined1 local_1b8 [128];
  char local_138 [256];
  long local_38;
  
  cVar5 = DAT_102822d7a;
  fVar4 = DAT_101465270;
  iVar3 = DAT_101465240;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10146516c == 0) {
    fVar11 = 100.0;
  }
  else {
    fVar11 = (DAT_1014651d8 * 0.05 + 1.0) * 100.0;
  }
  iVar7 = 100;
  if (DAT_101465180 < 0x65) {
    iVar7 = DAT_101465180;
  }
  iVar8 = 5;
  if (DAT_101465184 < 6) {
    iVar8 = DAT_101465184;
  }
  fVar11 = (DAT_1014651d4 * 0.05 + 1.0) *
           ((float)DAT_101465178 * 0.0005 + 1.0) *
           ((float)iVar8 * 0.48 +
           (float)iVar7 * 0.45 + (float)DAT_101465168 * 0.5 + (float)DAT_101465160 * 0.2 + fVar11);
  if (DAT_101465170 == 0) {
    fVar13 = fVar11;
    if (DAT_1014651cc == 2) {
      fVar13 = fVar11 * 1.2;
    }
    if (DAT_102822d78 == '\0') {
      fVar13 = fVar11;
    }
    if (DAT_102822d78 != '\x01') goto LAB_10098d527;
  }
  else {
    if (1 < DAT_101465258) {
      fVar11 = fVar11 * 1.05;
    }
    if (DAT_102822d78 != '\x01') {
      fVar13 = fVar11 * 1.04;
      goto LAB_10098d527;
    }
    fVar13 = fVar11 * 1.045;
    if (DAT_1014651cc == 2) {
      fVar13 = fVar13 * 1.2;
    }
  }
  fVar13 = fVar13 * ((float)(1 - DAT_101465218) * 0.105 + 1.0);
LAB_10098d527:
  if (DAT_101465234 < 1) {
    fVar11 = 1.1436363;
  }
  else {
    fVar11 = (((float)DAT_10383ad98 + 300.0) * 0.1) / 1100.0 + 1.0;
  }
  if (DAT_101465234 < 1) {
    fVar12 = 1.1498823;
  }
  else {
    fVar12 = (((float)DAT_10383ad9c + 250.0) * 0.1) / 850.0 + 1.0;
  }
  fVar12 = (((float)DAT_1014651e8 + 900.0) / 1000.0) *
           ((float)DAT_10146517c * 0.03 + 1.0) * ((float)DAT_101465260 * 0.03 + 1.0) * fVar13 *
           fVar11 * fVar12;
  if (DAT_102822d79 != '\0') {
    fVar12 = fVar12 * 1.08;
    if (1 < DAT_101465268) {
      fVar12 = fVar12 * 1.025;
    }
    if (DAT_10146526c != 0) {
      fVar12 = fVar12 * 1.01;
    }
  }
  FUN_100ab16ee(local_1d0,"ui_estimated_performance");
  lVar6 = FUN_100919c3a(&DAT_1014652a0,local_1d0);
  if (cVar5 != '\0') {
    fVar12 = fVar12 * 1.095;
  }
  lVar10 = lVar6 + 8;
  if (*(long *)(lVar6 + 8) != 0) {
    lVar10 = *(long *)(lVar6 + 8);
  }
  FUN_1008ee48e(local_138,0x100,lVar10,
                (int)(20000.0 /
                     ((((fVar4 + -75.0) / 100.0) * 0.15 + 0.5) *
                      ((float)iVar3 * 0.025 + 1.0) * fVar12 * 0.8 + 80.0)));
  if (local_1c8 != local_1b8) {
    _free(local_1c8);
  }
  pcVar9 = local_138;
  do {
    while( true ) {
      pcVar9 = pcVar9 + 1;
      if (*pcVar9 != ' ') break;
      if (pcVar9[-1] == ':') {
        *pcVar9 = '\n';
      }
    }
  } while (*pcVar9 != '\0');
  plVar1 = *(long **)(param_1 + 0x2e0);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_1d0,local_138);
  (*pcVar2)(plVar1,local_1d0);
  if (local_1c8 != local_1b8) {
    _free(local_1c8);
  }
  (**(code **)(**(long **)(param_1 + 0x2e0) + 0x178))();
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

