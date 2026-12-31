// Conversation_window::refresh_conversation(int, int&)  macOS 0x1009943e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009943e4(long param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  code *pcVar4;
  long *plVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  char *param3;
  long lVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar13;
  float fVar14;
  undefined4 local_2218;
  float local_2214;
  float local_2210;
  float local_220c;
  float local_2208;
  float local_2204;
  undefined8 local_2200;
  float local_21f8;
  undefined4 uStack_21f4;
  undefined4 uStack_21f0;
  undefined4 uStack_21ec;
  long local_21e8;
  float local_21dc;
  float local_21d8;
  float local_21d4;
  undefined4 local_21d0 [2];
  undefined1 *local_21c8;
  undefined1 local_21b8 [128];
  char local_2138 [256];
  float local_2038;
  float local_2034;
  undefined4 local_2030;
  undefined4 uStack_202c;
  undefined1 local_2020 [8168];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 0x22e0) < 2) {
    if (*(int *)(param_1 + 0x22e0) == 1) {
      FUN_100909318(&DAT_1037e04d0,DAT_1037e0500,DAT_1037e0504);
    }
    else if (param_2 == -2) goto LAB_100994461;
  }
  else if (-1 < param_2) {
    FUN_100909318(&DAT_1037e04d0,(&DAT_1037e0500)[(long)param_2 * 0x2a],
                  (&DAT_1037e0504)[(long)param_2 * 0x2a]);
LAB_100994461:
    uVar6 = 1;
    if (DAT_1037e04e0 != 6) {
      uVar6 = 0;
      if (*(long *)(DAT_1018450c0 + 0x820) != *(long *)(DAT_1018450c0 + 0x818)) {
        uVar6 = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x820) + -8);
      }
    }
    *param_3 = uVar6;
    FUN_100908e36(&DAT_1037e04d0);
  }
  iVar7 = FUN_100909754();
  *(int *)(param_1 + 0x238c) = iVar7;
  lVar10 = *(long *)(DAT_1018450c0 + 0x141a8);
  lVar9 = (long)iVar7 * 0x1070;
  if (*(char *)(lVar10 + lVar9) == '\0') {
    lVar8 = FUN_1009094bc(&DAT_1014652a0,lVar10 + 0x1d0 + lVar9);
    lVar10 = lVar10 + 8 + lVar9;
    if (lVar8 != 0) {
      lVar10 = lVar8;
    }
  }
  else {
    lVar10 = lVar10 + 8 + lVar9;
  }
  param3 = (char *)(lVar10 + 8);
  if (*(char **)(lVar10 + 8) != (char *)0x0) {
    param3 = *(char **)(lVar10 + 8);
  }
  _snprintf(local_2138,0x100,"%s:",param3);
  plVar3 = *(long **)(param_1 + 0x2a8);
  pcVar4 = *(code **)(*plVar3 + 0x198);
  FUN_100ab16ee(&local_2038,local_2138);
  (*pcVar4)(plVar3,&local_2038);
  if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
    _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
  }
  plVar3 = *(long **)(param_1 + 0x2b0);
  pcVar4 = *(code **)(*plVar3 + 0x198);
  FUN_100ab1754(local_21d0,0x103834508);
  FUN_100ab21e6(&local_2038,local_21d0);
  (*pcVar4)(plVar3,&local_2038);
  if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
    _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
  }
  if (local_21c8 != local_21b8) {
    _free(local_21c8);
  }
  piVar1 = (int *)(param_1 + 0x22e0);
  lVar10 = 0;
  do {
    (**(code **)(**(long **)(param_1 + 0x2e0 + lVar10 * 8) + 0x1b8))();
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x400);
  FUN_100908eca(&DAT_1037e04d0,&DAT_1037e0500,0x400,piVar1,1);
  iVar7 = *piVar1;
  uVar6 = _DAT_1037e04fc;
  while (_DAT_1037e04fc = iVar7, 0 < _DAT_1037e04fc) {
    if ((*(byte *)(DAT_1037e04d8 + 0x132 + (long)DAT_1037e0500 * 0x328) & 4) == 0) {
      lVar10 = **(long **)(param_1 + 0x2b8);
      if (_DAT_1037e04fc < 2) goto LAB_100994689;
      (**(code **)(lVar10 + 0x1b8))();
      FUN_100ab16ee(&local_2038,"conv_sentence_y_a");
      local_220c = (float)FUN_100933d9a(&DAT_1017138e0,&local_2038);
      if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
        _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
      }
      if (*piVar1 < 1) goto LAB_10099468f;
      local_21f8 = 0.0;
      uStack_21f4 = 0;
      uStack_21f0 = 0;
      uStack_21ec = 0;
      lVar10 = 0;
      goto LAB_10099484a;
    }
    _DAT_1037e04fc = uVar6;
    FUN_100909318(&DAT_1037e04d0,(long)DAT_1037e0500,DAT_1037e0504);
    FUN_100908eca(&DAT_1037e04d0,&DAT_1037e0500,0x400,piVar1,1);
    uVar6 = _DAT_1037e04fc;
    iVar7 = *piVar1;
  }
  lVar10 = **(long **)(param_1 + 0x2b8);
LAB_100994689:
  (**(code **)(lVar10 + 0x1c0))();
LAB_10099468f:
  local_21f8 = 0.0;
  uStack_21f4 = 0;
  uStack_21f0 = 0;
  uStack_21ec = 0;
LAB_100994699:
  FUN_100ab16ee(&local_2038,"conv_choices_min_y");
  uVar12 = FUN_100933d9a(&DAT_1017138e0,&local_2038);
  fVar11 = (float)uVar12;
  if ((float)uVar12 <= local_21f8) {
    fVar11 = local_21f8;
  }
  if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
    local_21f8 = fVar11;
    uStack_21f4 = (int)((ulong)uVar12 >> 0x20);
    uStack_21f0 = extraout_XMM0_Dc;
    uStack_21ec = extraout_XMM0_Dd;
    _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    fVar11 = local_21f8;
  }
  local_2034 = -fVar11;
  local_2038 = 0.0;
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0xf8))();
  plVar3 = *(long **)(*(long *)(param_1 + 0x2d0) + 0x820);
  fVar11 = *(float *)(plVar3 + 0x61);
  fVar14 = *(float *)((long)plVar3 + 0x30c);
  fVar13 = (1e+06 / (*(float *)((long)plVar3 + (ulong)*(uint *)(plVar3 + 0xd5) * 4 + 0x1b4) -
                    *(float *)((long)plVar3 + 0x6ac))) * (fVar14 - fVar11) + fVar11;
  *(float *)((long)plVar3 + 0x304) = fVar13;
  if ((fVar13 < fVar11) || (fVar11 = fVar14, fVar14 < fVar13)) {
    *(float *)((long)plVar3 + 0x304) = fVar11;
  }
  (**(code **)(*plVar3 + 0xc0))(plVar3,0x10000);
  FUN_10093563c(*(undefined8 *)(param_1 + 0x2d0));
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
LAB_10099484a:
  do {
    (**(code **)(**(long **)(param_1 + 0x2e0 + lVar10 * 8) + 0x1c0))();
    local_21e8 = lVar10;
    FUN_100ab1754(&local_2038,(long)(&DAT_1037e0510 + (long)(int)lVar10 * 0x2a));
    FUN_100ab21e6(local_21d0,&local_2038);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    uVar2 = (&DAT_1037e0508)[(long)(int)lVar10 * 0x2a];
    FUN_100ab16ee(&local_2038,"conv_sentence_x");
    local_21d4 = (float)FUN_100933d9a(&DAT_1017138e0,&local_2038);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    FUN_100ab16ee(&local_2038,"conv_sentence_text_x");
    local_2214 = (float)FUN_100933d9a(&DAT_1017138e0,&local_2038);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    FUN_100ab16ee(&local_2038,"conv_sentence_width_ratio");
    local_2210 = (float)FUN_100933d9a(&DAT_1017138e0,&local_2038);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    FUN_100ab16ee(&local_2038,"conv_sentence_button_height");
    FUN_100933d9a(&DAT_1017138e0,&local_2038);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    FUN_100ab16ee(&local_2038,"conv_sentence_size_y");
    local_21d8 = (float)FUN_100933d9a(&DAT_1017138e0,&local_2038);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    local_2218 = 0x800;
    FUN_10092a0d3(local_21d0,&local_2038,&local_2218,&local_2200);
    lVar10 = local_21e8;
    local_21dc = local_21d8 * 0.65;
    plVar3 = *(long **)(param_1 + 0x2e0 + local_21e8 * 8);
    if ((uVar2 & 0x80000) == 0) {
LAB_100994b09:
      local_2038 = 2.24208e-44;
      (**(code **)(*plVar3 + 0x110))(plVar3,&local_2038);
      fVar11 = local_21dc * -0.3 + local_21d8 * 0.5;
      local_2034 = local_21d8;
    }
    else {
      fVar14 = (float)(int)local_2200 * local_21dc * 0.39;
      fVar11 = local_21d8 * 23.5 + -0.02;
      if (fVar14 <= fVar11) goto LAB_100994b09;
      local_2038 = 3.58732e-43;
      local_2208 = fVar14;
      local_2204 = fVar11;
      (**(code **)(*plVar3 + 0x110))(plVar3,&local_2038);
      fVar11 = local_21dc;
      local_2034 = local_21d8;
      fVar14 = local_2208;
      do {
        fVar14 = fVar14 - local_2204;
        local_2034 = local_2034 + local_21d8;
        fVar11 = fVar11 + local_21dc;
        local_21f8 = local_21f8 + local_21d8;
      } while (local_2204 < fVar14);
      fVar11 = ((fVar11 + local_2034) - local_21dc) * 0.5;
    }
    local_2200 = CONCAT44(fVar11,local_21d4);
    plVar3 = *(long **)(param_1 + 0x2e0 + lVar10 * 8);
    local_2038 = local_2210 * local_21d8;
    local_21d4 = local_2034;
    (**(code **)(*plVar3 + 0xf0))(plVar3,&local_2038);
    plVar3 = *(long **)(param_1 + 0x2e0 + lVar10 * 8);
    local_2038 = local_2214;
    local_2034 = 0.0;
    (**(code **)(*plVar3 + 0xf8))(plVar3,&local_2038);
    plVar3 = *(long **)(param_1 + 0x2e0 + lVar10 * 8);
    local_2038 = local_21dc;
    local_2034 = local_21dc;
    (**(code **)(*plVar3 + 0x100))(plVar3,&local_2038);
    plVar3 = *(long **)(param_1 + 0x2e0 + lVar10 * 8);
    (**(code **)(*plVar3 + 0x108))(plVar3,&local_2200);
    local_21f8 = local_21f8 + local_220c;
    plVar3 = *(long **)(param_1 + 0x2e0 + lVar10 * 8);
    *(undefined4 *)((long)plVar3 + 0x1ac) = 0x3c23d70a;
    *(float *)(plVar3 + 0x36) = -local_21f8;
    plVar5 = (long *)plVar3[0x5d];
    if (plVar5 == (long *)0x0) {
      *(undefined4 *)((long)plVar3 + 0x1a4) = 0x3c23d70a;
      *(float *)(plVar3 + 0x35) = -local_21f8;
    }
    else {
      (**(code **)(*plVar5 + 0xe0))(plVar5,plVar3);
    }
    (**(code **)(*plVar3 + 0xe8))(plVar3);
    plVar3 = *(long **)(param_1 + 0x2e0 + local_21e8 * 8);
    (**(code **)(*plVar3 + 0x198))(plVar3,local_21d0);
    FUN_100ab16ee(&local_2038,"dlg_button");
    uVar12 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2038);
    uVar12 = FUN_1008d7db0(uVar12);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    local_21d4 = local_21d4 / local_21d8;
    local_2038 = 1.0;
    local_2030 = 0x3f800000;
    local_2034 = local_21d4;
    FUN_100901314(0x3f800000,uVar12,&local_2038,0);
    plVar3 = *(long **)(param_1 + 0x2e0 + local_21e8 * 8);
    (**(code **)(*plVar3 + 0x130))(plVar3,4,uVar12);
    FUN_100ab16ee(&local_2038,"dlg_button_down");
    uVar12 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2038);
    uVar12 = FUN_1008d7db0(uVar12);
    if ((undefined1 *)CONCAT44(uStack_202c,local_2030) != local_2020) {
      _free((undefined1 *)CONCAT44(uStack_202c,local_2030));
    }
    local_2038 = 1.0;
    local_2034 = local_21d4;
    local_2030 = 0x3f800000;
    FUN_100901314(0x3f800000,uVar12,&local_2038,0);
    plVar3 = *(long **)(param_1 + 0x2e0 + local_21e8 * 8);
    (**(code **)(*plVar3 + 0x130))(plVar3,3,uVar12);
    if (local_21c8 != local_21b8) {
      _free(local_21c8);
    }
    lVar10 = local_21e8 + 1;
  } while (lVar10 < *piVar1);
  goto LAB_100994699;
}

