// Game_log_window::create_window(bool)  macOS 0x100968954

void FUN_100968954(long param_1,undefined4 param_2)

{
  code *pcVar1;
  void *pvVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  float fVar14;
  undefined4 uVar15;
  int local_228;
  undefined4 local_224;
  long local_220;
  long local_218;
  undefined4 local_210;
  undefined4 local_20c;
  long local_208;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_224 = param_2;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"game_log");
  plVar3 = operator_new(0x3d0);
  FUN_100929938(plVar3,&local_d0);
  ppuVar4 = &PTR_FUN_100dd2d88;
  *plVar3 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar3 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar3 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar12 = (long *)plVar3[0x5d];
  if (plVar12 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar12 + 0xe0))(plVar12,plVar3);
    ppuVar4 = (undefined **)*plVar3;
  }
  (*(code *)ppuVar4[0x1d])(plVar3);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar3 + 0xf0))(plVar3);
  FUN_100929ec4(&DAT_10383a160,plVar3);
  *(long **)(param_1 + 0x150) = plVar3;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar3 = *(long **)(param_1 + 0x150);
  }
  pcVar1 = *(code **)(*plVar3 + 0x120);
  FUN_100ab16ee(&local_d0,"game_log_window");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar1)(plVar3,0,uVar5);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  puVar6 = operator_new(0x398);
  FUN_1009299b8(puVar6);
  *puVar6 = &PTR_FUN_100dd1780;
  puVar6[0x71] = 0;
  puVar6[0x70] = 0;
  puVar6[0x6f] = 0;
  puVar6[0x6e] = 0;
  puVar6[0x6d] = 0;
  puVar6[0x6c] = 0;
  puVar6[0x6b] = 0;
  puVar6[0x6a] = 0;
  puVar6[0x69] = 0;
  puVar6[0x68] = 0;
  puVar6[0x67] = 0;
  puVar6[0x66] = 0;
  puVar6[0x65] = 0;
  puVar6[100] = 0;
  puVar6[99] = 0;
  *(undefined4 *)(puVar6 + 0x72) = 0xffffffff;
  *(undefined8 **)(param_1 + 0x158) = puVar6;
  *(undefined4 *)((long)puVar6 + 0x2dc) = 0x300;
  FUN_100966ab6(puVar6);
  plVar12 = *(long **)(param_1 + 0x158);
  *(undefined8 *)((long)plVar12 + 0x1ac) = 0;
  plVar3 = (long *)plVar12[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar12 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar12);
  }
  (**(code **)(*plVar12 + 0xe8))(plVar12);
  local_d0 = 0x3ca3d70a3ca3d70a;
  (**(code **)(**(long **)(param_1 + 0x158) + 0x100))(*(long **)(param_1 + 0x158),&local_d0);
  local_d0 = CONCAT44(local_d0._4_4_,0xff000000);
  (**(code **)(**(long **)(param_1 + 0x158) + 0x180))(*(long **)(param_1 + 0x158),&local_d0);
  local_d0 = 0x3dcccccd3f6a3d71;
  (**(code **)(**(long **)(param_1 + 0x158) + 0xf0))(*(long **)(param_1 + 0x158),&local_d0);
  FUN_100ab186c(*(long *)(param_1 + 0x158) + 0x230,"");
  local_220 = param_1;
  if ((char)local_224 == '\0') {
    lVar11 = DAT_10384b440 - DAT_10384b438 >> 3;
    lVar10 = lVar11 * -0x79435e50d79435e5;
    local_228 = (int)lVar11 * 0x79435e51;
    lVar7 = *(long *)(param_1 + 0x158);
    lVar11 = lVar7 + 0x230;
    if (0 < local_228) {
      lVar13 = 3;
      while( true ) {
        FUN_100ab192e(lVar11,((ulong)((int)lVar13 - 3) / 3) * 0x98 + DAT_10384b438);
        lVar11 = *(long *)(param_1 + 0x158);
        FUN_100ab15ea(lVar11 + 0x230,*(int *)(lVar11 + 0x244) + 1);
        *(undefined1 *)(*(long *)(lVar11 + 0x238) + (long)*(int *)(lVar11 + 0x244)) = 10;
        *(undefined1 *)(*(long *)(lVar11 + 0x238) + 1 + (long)*(int *)(lVar11 + 0x244)) = 0;
        *(int *)(lVar11 + 0x244) = *(int *)(lVar11 + 0x244) + 1;
        lVar7 = *(long *)(param_1 + 0x158);
        lVar11 = lVar7 + 0x230;
        if ((lVar10 << 0x20) + (lVar10 << 0x21) >> 0x20 <= lVar13) break;
        lVar13 = lVar13 + 3;
      }
    }
    param_1 = local_220;
    if (0 < *(int *)(lVar7 + 0x244)) {
      FUN_100ab1aa4(lVar11,*(int *)(lVar7 + 0x244) + -1,1);
    }
  }
  else {
    local_d0 = CONCAT71(local_d0._1_7_,0x7c);
    lVar7 = FUN_100ab1f5c(DAT_1018450c0 + 0x144c0,&local_d0,&local_228);
    lVar11 = local_220;
    if (2 < (long)local_228) {
      uVar9 = (ulong)(local_228 - 300U);
      if ((int)(local_228 - 300U) < 0) {
        uVar9 = 0;
      }
      lVar13 = *(long *)(param_1 + 0x158);
      lVar10 = lVar13 + 0x230;
      local_218 = lVar7;
      if ((int)uVar9 < local_228) {
        lVar7 = lVar7 + 0x130 + uVar9 * 0x98;
        local_208 = (long)local_228;
        do {
          FUN_100ab192e(lVar10,lVar7 + -0x130);
          lVar10 = *(long *)(lVar11 + 0x158);
          FUN_100ab15ea(lVar10 + 0x230,*(int *)(lVar10 + 0x244) + 1);
          *(undefined1 *)(*(long *)(lVar10 + 0x238) + (long)*(int *)(lVar10 + 0x244)) = 9;
          *(undefined1 *)(*(long *)(lVar10 + 0x238) + 1 + (long)*(int *)(lVar10 + 0x244)) = 0;
          *(int *)(lVar10 + 0x244) = *(int *)(lVar10 + 0x244) + 1;
          FUN_100ab192e(*(long *)(lVar11 + 0x158) + 0x230,lVar7);
          lVar10 = *(long *)(lVar11 + 0x158);
          FUN_100ab15ea(lVar10 + 0x230);
          *(undefined1 *)(*(long *)(lVar10 + 0x238) + (long)*(int *)(lVar10 + 0x244)) = 10;
          *(undefined1 *)(*(long *)(lVar10 + 0x238) + 1 + (long)*(int *)(lVar10 + 0x244)) = 0;
          *(int *)(lVar10 + 0x244) = *(int *)(lVar10 + 0x244) + 1;
          uVar9 = uVar9 + 3;
          lVar13 = *(long *)(lVar11 + 0x158);
          lVar7 = lVar7 + 0x1c8;
          lVar10 = lVar13 + 0x230;
        } while ((long)uVar9 < local_208);
      }
      FUN_100ab1aa4(lVar10,*(int *)(lVar13 + 0x244) + -1,1);
      param_1 = lVar11;
      lVar7 = local_218;
    }
    if (*(long *)(lVar7 + -8) != 0) {
      lVar11 = *(long *)(lVar7 + -8) * 0x98;
      do {
        pvVar2 = *(void **)(lVar7 + -0x90 + lVar11);
        if ((void *)(lVar7 + -0x80 + lVar11) != pvVar2) {
          _free(pvVar2);
        }
        lVar11 = lVar11 + -0x98;
      } while (lVar11 != 0);
    }
    operator_delete__((void *)(lVar7 + -8));
  }
  plVar12 = *(long **)(param_1 + 0x158);
  (**(code **)(*plVar12 + 0x198))(plVar12,plVar12 + 0x46);
  local_208 = CONCAT44(local_208._4_4_,*(undefined4 *)(*(long *)(param_1 + 0x158) + 0x1b8));
  puVar6 = operator_new(0x3d0);
  lVar11 = *(long *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"_log_collection");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = local_d0 & 0xffffffff00000000;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,lVar11 + 0x318);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar6,&local_d0);
  *puVar6 = &PTR_FUN_100dd0680;
  *(undefined8 **)(param_1 + 0x160) = puVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar12 = *(long **)(param_1 + 0x160);
  *(undefined8 *)((long)plVar12 + 0x1ac) = 0;
  plVar3 = (long *)plVar12[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar12 + 0x1a4) = 0;
    local_208._0_4_ = (float)local_208 + 0.001;
  }
  else {
    local_208._0_4_ = (float)local_208 + 0.001;
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar12);
  }
  (**(code **)(*plVar12 + 0xe8))(plVar12);
  local_d0 = CONCAT44((float)local_208,0x3f6a3d71);
  (**(code **)(**(long **)(param_1 + 0x160) + 0xf0))(*(long **)(param_1 + 0x160),&local_d0);
  (**(code **)(**(long **)(param_1 + 0x160) + 0x1e8))
            (*(long **)(param_1 + 0x160),*(undefined8 *)(param_1 + 0x158));
  uVar5 = FUN_100969c91(0x3f733333,0x3da3d70a,0x3ca3d70a,0x3f23d70a,*(undefined8 *)(param_1 + 0x150)
                       );
  fVar14 = 0.64 - (float)local_208;
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  local_d0 = CONCAT44(fVar14 + 0.08,0x3cf5c28f);
  fVar14 = (float)local_208;
  if (0.64 <= (float)local_208) {
    fVar14 = 0.64;
  }
  local_168 = CONCAT44(fVar14,0x3f6a3d71);
  uVar5 = FUN_100969f86(*(undefined8 *)(param_1 + 0x160),&local_d0,&local_168,uVar5);
  *(undefined8 *)(param_1 + 0x168) = uVar5;
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))(*(long **)(param_1 + 0x150),uVar5);
  FUN_100ab16ee(&local_d0,"note_button_x");
  uVar15 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  local_208 = CONCAT44(local_208._4_4_,uVar15);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"note_button_y");
  local_210 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"note_button_h");
  local_20c = FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"note_button_x_a");
  fVar14 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  local_218._0_4_ = fVar14;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (DAT_101464ca8 == 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_200,"ui_game_log");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    lVar11 = FUN_100929b78((float)local_208,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                           &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    lVar7 = local_220;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(lVar7 + 0x178) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(lVar7 + 0x178);
    }
    *(undefined4 *)(lVar11 + 0x31c) = 1;
    uVar5 = *(undefined8 *)(lVar7 + 0x150);
    FUN_100ab16ee(local_200,"ui_recent_messages");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
    local_208 = CONCAT44(local_208._4_4_,(float)local_208 + (float)local_218);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    lVar11 = FUN_100929b78((float)local_208,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                           &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    lVar7 = local_220;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(lVar7 + 0x180) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(lVar7 + 0x180);
    }
    *(undefined4 *)(lVar11 + 0x31c) = 1;
    uVar5 = *(undefined8 *)(lVar7 + 0x150);
    FUN_100ab16ee(local_200,"ui_quests");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
    local_208 = CONCAT44(local_208._4_4_,(float)local_208 + (float)local_218);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    lVar11 = FUN_100929b78((float)local_208,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                           &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    lVar7 = local_220;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(lVar7 + 0x1a0) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(lVar7 + 0x1a0);
    }
    *(undefined4 *)(lVar11 + 0x31c) = 1;
    uVar5 = *(undefined8 *)(lVar7 + 0x150);
    FUN_100ab16ee(local_200,"ui_info_pages");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
    local_208 = CONCAT44(local_208._4_4_,(float)local_208 + (float)local_218);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    lVar11 = FUN_100929b78((float)local_208,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                           &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    lVar7 = local_220;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(lVar7 + 0x1a8) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(lVar7 + 0x1a8);
    }
    *(undefined4 *)(lVar11 + 0x31c) = 1;
    uVar5 = *(undefined8 *)(lVar7 + 0x150);
    FUN_100ab16ee(local_200,"ui_troops2");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
    local_208 = CONCAT44(local_208._4_4_,(float)local_208 + (float)local_218);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    lVar11 = FUN_100929b78((float)local_208,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                           &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    lVar7 = local_220;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(lVar7 + 0x188) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(lVar7 + 0x188);
    }
    *(undefined4 *)(lVar11 + 0x31c) = 1;
    uVar5 = *(undefined8 *)(lVar7 + 0x150);
    FUN_100ab16ee(local_200,"ui_locations");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
    local_208 = CONCAT44(local_208._4_4_,(float)local_208 + (float)local_218);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    lVar11 = FUN_100929b78((float)local_208,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                           &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    lVar7 = local_220;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(lVar7 + 400) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(lVar7 + 400);
    }
    *(undefined4 *)(lVar11 + 0x31c) = 1;
    uVar5 = *(undefined8 *)(lVar7 + 0x150);
    FUN_100ab16ee(local_200,"ui_factions");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
    local_208 = CONCAT44(local_208._4_4_,(float)local_208 + (float)local_218);
    FUN_100ab16ee(&local_d0,"short_button");
    FUN_100ab16ee(&local_168,"short_button_down");
    lVar11 = FUN_100929b78((float)local_208,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                           &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    param_1 = local_220;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(long *)(param_1 + 0x198) = lVar11;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
      lVar11 = *(long *)(param_1 + 0x198);
    }
    local_218 = CONCAT44(local_218._4_4_,(float)local_218 + (float)local_208);
    *(undefined4 *)(lVar11 + 0x31c) = 1;
    if ((char)local_224 == '\0') {
      (**(code **)(**(long **)(param_1 + 0x180) + 0x88))(*(long **)(param_1 + 0x180),1);
      plVar12 = *(long **)(param_1 + 0x180);
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x178) + 0x88))(*(long **)(param_1 + 0x178),1);
      plVar12 = *(long **)(param_1 + 0x178);
    }
    (**(code **)(*plVar12 + 0x1c8))();
  }
  else {
    local_218 = CONCAT44(local_218._4_4_,(float)local_218 * 7.0 + (float)local_208);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_200,"ui_return");
  uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
  FUN_100ab16ee(&local_d0,"short_button");
  FUN_100ab16ee(&local_168,"short_button_down");
  uVar5 = FUN_100929b78((float)local_218,local_210,local_20c,0x40400000,0x3d9374bc,uVar5,uVar8,
                        &local_d0,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  lVar11 = local_220;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(lVar11 + 0x170) = uVar5;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  FUN_100930c5a(0xcb189680,*(undefined8 *)(*(long *)(lVar11 + 0x168) + 0x820));
  plVar12 = *(long **)(*(long *)(lVar11 + 0x168) + 0x820);
  (**(code **)(*plVar12 + 0xc0))(plVar12,0x10000);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

