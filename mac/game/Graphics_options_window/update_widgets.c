// Graphics_options_window::update_widgets(bool, _D3DFORMAT, int, int)  macOS 0x10098cafc

void FUN_10098cafc(long param_1,undefined4 param_2)

{
  long *plVar1;
  code *pcVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 local_158 [34];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar17 = 100.0;
  uVar19 = 0;
  iVar16 = 3;
  iVar15 = 0;
  uVar8 = 1;
  uVar10 = 1;
  uVar11 = 1;
  iVar5 = 1;
  uVar9 = 0;
  iVar14 = 1;
  iVar13 = 0x32;
  iVar4 = 0x46;
  switch(param_2) {
  case 1:
    iVar14 = 3 - (uint)DAT_102822d78;
    fVar17 = 75.0;
    uVar10 = 0;
    uVar11 = 0;
    iVar5 = 0;
    iVar15 = 0;
    uVar9 = 0;
    iVar16 = 0;
    iVar13 = 0;
    iVar4 = 0x1e;
    break;
  case 2:
    break;
  case 3:
    fVar17 = 125.0;
    iVar15 = 0;
    goto LAB_10098cc44;
  case 4:
    fVar17 = 150.0;
    iVar15 = 1;
LAB_10098cc44:
    iVar5 = (DAT_1014b3730 == 0) + 1;
    uVar19 = 0x3f800000;
    iVar16 = 5;
    uVar11 = 1;
    uVar10 = 2;
    uVar8 = 0;
    uVar9 = 1;
    iVar14 = 0;
    iVar13 = 100;
    iVar4 = 100;
    break;
  default:
    iVar16 = -1;
    iVar5 = DAT_101465268;
    iVar15 = DAT_101465264;
    uVar10 = DAT_101465160;
    goto LAB_10098cd63;
  }
  DAT_1014651e8 = iVar4;
  DAT_101465178 = iVar13;
  uVar12 = 0x28;
  switch(iVar16) {
  case 0:
    uVar12 = 0;
    break;
  case 1:
    uVar12 = 5;
    break;
  case 2:
    uVar12 = 10;
    break;
  case 3:
    uVar12 = 0x14;
    break;
  case 4:
    break;
  case 5:
    uVar12 = 100;
    break;
  default:
    goto switchD_10098ccc5_default;
  }
  DAT_101465180 = uVar12;
switchD_10098ccc5_default:
  iVar13 = 99;
  switch(iVar16) {
  case 0:
  case 1:
    iVar13 = iVar16;
    break;
  case 2:
    iVar13 = 3;
    break;
  case 3:
    iVar13 = 5;
    break;
  case 4:
    iVar13 = 10;
    break;
  case 5:
    break;
  default:
    goto switchD_10098cd0d_default;
  }
  DAT_101465184 = iVar13;
switchD_10098cd0d_default:
  DAT_101465140 = iVar16;
  DAT_101465144 = iVar16;
  DAT_101465160 = uVar10;
  DAT_101465164 = uVar11;
  DAT_101465168 = uVar11;
  DAT_10146516c = uVar11;
  DAT_101465170 = uVar11;
  DAT_10146517c = uVar11;
  DAT_1014651cc = uVar10;
  DAT_1014651d4 = uVar19;
  DAT_1014651d8 = uVar19;
  DAT_101465218 = uVar8;
  DAT_101465258 = uVar10;
  DAT_101465260 = uVar10;
  DAT_101465264 = iVar15;
  DAT_101465268 = iVar5;
  DAT_10146526c = uVar9;
  DAT_101465270 = fVar17;
  DAT_101465274 = iVar14;
  *(undefined1 *)(param_1 + 0x314) = 1;
LAB_10098cd63:
  DAT_102822d79 = iVar5 != 0;
  DAT_102822d7a = iVar15 != 0;
  (**(code **)(**(long **)(param_1 + 0x1a8) + 0x88))(*(long **)(param_1 + 0x1a8),uVar10);
  (**(code **)(**(long **)(param_1 + 0x2a0) + 0x88))(*(long **)(param_1 + 0x2a0),DAT_101465164);
  (**(code **)(**(long **)(param_1 + 0x2a8) + 0x88))(*(long **)(param_1 + 0x2a8),DAT_10146516c);
  (**(code **)(**(long **)(param_1 + 0x2b0) + 0x88))(*(long **)(param_1 + 0x2b0),DAT_101465170);
  (**(code **)(**(long **)(param_1 + 0x1b0) + 0x88))(*(long **)(param_1 + 0x1b0),DAT_1014651cc);
  (**(code **)(**(long **)(param_1 + 0x2c0) + 0x88))(*(long **)(param_1 + 0x2c0),DAT_101465168);
  (**(code **)(**(long **)(param_1 + 0x2c8) + 0x88))(*(long **)(param_1 + 0x2c8),DAT_10146517c);
  plVar1 = *(long **)(param_1 + 0x1d8);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,DAT_101465268);
    if (DAT_101465268 == 0) {
      DAT_102822d79 = 0;
      (**(code **)(**(long **)(param_1 + 0x1e8) + 0x1c8))();
    }
    else {
      DAT_102822d79 = 1;
      FUN_100ab16ee(local_d0,"options_window_text_color");
      local_158[0] = FUN_100981c04(&DAT_1017138e0,local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      (**(code **)(**(long **)(param_1 + 0x1e8) + 0x1d0))();
      (**(code **)(**(long **)(param_1 + 0x1e8) + 0x180))(*(long **)(param_1 + 0x1e8),local_158);
    }
    (**(code **)(**(long **)(param_1 + 0x1e8) + 0x178))();
  }
  plVar1 = *(long **)(param_1 + 0x1e0);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,DAT_101465264);
  }
  DAT_102822d7a = DAT_101465264 != 0;
  plVar1 = *(long **)(param_1 + 0x1e8);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,DAT_10146526c);
  }
  plVar1 = *(long **)(param_1 + 0x218);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,DAT_101465278);
  }
  plVar1 = *(long **)(param_1 + 0x1c8);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x88))(plVar1,DAT_101465260);
  }
  (**(code **)(**(long **)(param_1 + 0x1b8) + 0x88))(*(long **)(param_1 + 0x1b8),DAT_101465258);
  if (-1 < iVar16) {
    (**(code **)(**(long **)(param_1 + 0x198) + 0x88))(*(long **)(param_1 + 0x198),5 - iVar16);
    (**(code **)(**(long **)(param_1 + 0x1a0) + 0x88))(*(long **)(param_1 + 0x1a0),5 - iVar16);
  }
  (**(code **)(**(long **)(param_1 + 400) + 0x98))((float)DAT_101465178);
  FUN_100ab16ee(local_d0,"ui_percentage_value");
  lVar6 = FUN_100919c3a(&DAT_1014652a0,local_d0);
  lVar7 = lVar6 + 8;
  if (*(long *)(lVar6 + 8) != 0) {
    lVar7 = *(long *)(lVar6 + 8);
  }
  FUN_1008ee48e(local_158,0x80,lVar7,DAT_101465178);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar1 = *(long **)(param_1 + 0x260);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_d0,local_158);
  (*pcVar2)(plVar1,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x260) + 0x178))();
  (**(code **)(**(long **)(param_1 + 0x178) + 0x98))(DAT_1014651d4);
  (**(code **)(**(long **)(param_1 + 0x180) + 0x98))(DAT_1014651d8);
  (**(code **)(**(long **)(param_1 + 0x188) + 0x98))((float)DAT_1014651e8);
  FUN_100ab16ee(local_d0,"ui_percentage_value");
  lVar6 = FUN_100919c3a(&DAT_1014652a0,local_d0);
  lVar7 = lVar6 + 8;
  if (*(long *)(lVar6 + 8) != 0) {
    lVar7 = *(long *)(lVar6 + 8);
  }
  FUN_1008ee48e(local_158,0x80,lVar7,DAT_1014651e8);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar1 = *(long **)(param_1 + 0x238);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_d0,local_158);
  (*pcVar2)(plVar1,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x238) + 0x178))();
  (**(code **)(**(long **)(param_1 + 0x1f0) + 0x88))(*(long **)(param_1 + 0x1f0),2 - DAT_101465274);
  if (*(long **)(param_1 + 0x200) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x200) + 0x98))(DAT_101465270);
    fVar3 = DAT_101465270;
    fVar17 = *(float *)(*(long *)(param_1 + 0x200) + 0x308);
    fVar18 = *(float *)(*(long *)(param_1 + 0x200) + 0x30c);
    FUN_100ab16ee(local_d0,"ui_percentage_value");
    lVar7 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    fVar18 = (75.0 / (fVar18 - fVar17)) * (fVar3 - fVar17) + 25.0;
    fVar17 = 100.0;
    if (fVar18 <= 100.0) {
      fVar17 = fVar18;
    }
    lVar6 = lVar7 + 8;
    if (*(long *)(lVar7 + 8) != 0) {
      lVar6 = *(long *)(lVar7 + 8);
    }
    FUN_1008ee48e(local_158,0x80,lVar6,(int)fVar17);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar1 = *(long **)(param_1 + 0x210);
    pcVar2 = *(code **)(*plVar1 + 0x198);
    FUN_100ab16ee(local_d0,local_158);
    (*pcVar2)(plVar1,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(**(long **)(param_1 + 0x210) + 0x178))();
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  FUN_10098d388(param_1);
  return;
}

