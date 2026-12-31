// Terrain_gen_window::activate()  macOS 0x10096f490

void FUN_10096f490(long param_1)

{
  uint *puVar1;
  code *pcVar2;
  undefined1 *puVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  void *pvVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  undefined4 *puVar16;
  float fVar17;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  ulong local_228;
  float local_21c;
  long local_218;
  long *local_210;
  long *local_208;
  undefined8 local_200;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined2 local_160;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined4 uStack_15c;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar13 = 0x5e;
  do {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + lVar13 * 4) = DAT_1012c4b10 >> 0x10 & 0x7fff;
    lVar13 = lVar13 + 1;
  } while (lVar13 != 0x61);
  FUN_10093e2c6(&DAT_102826728);
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0x43160000;
  *(undefined4 *)(param_1 + 0x164) = 0x43160000;
  *(undefined4 *)(param_1 + 0x168) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x16c) = 0x3f000000;
  *(undefined8 *)(param_1 + 0x170) = 0x1e3f4ccccd;
  *(undefined8 *)(param_1 + 0x184) = 3;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"terrain_gen");
  plVar4 = operator_new(0x3d0);
  FUN_100929938(plVar4,&local_d0);
  ppuVar5 = &PTR_FUN_100dd2d88;
  *plVar4 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar4 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar4 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar11 = (long *)plVar4[0x5d];
  if (plVar11 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar11 + 0xe0))(plVar11,plVar4);
    ppuVar5 = (undefined **)*plVar4;
  }
  (*(code *)ppuVar5[0x1d])(plVar4);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar4 + 0xf0))(plVar4);
  FUN_100929ec4(&DAT_10383a160,plVar4);
  plVar11 = (long *)(param_1 + 400);
  *(long **)(param_1 + 400) = plVar4;
  local_218 = param_1;
  local_210 = plVar11;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar4 = (long *)*plVar11;
  }
  puVar6 = operator_new(0x3d0);
  FUN_100ab16ee(&local_168,"_board");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = (ulong)local_d0._4_4_ << 0x20;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,plVar4 + 99);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar6,&local_d0);
  *puVar6 = &PTR_FUN_100dd0680;
  *(undefined8 **)(local_218 + 0x2f0) = puVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar13 = local_218;
  local_208 = (long *)(local_218 + 0x2f0);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  plVar11 = (long *)*local_208;
  *(undefined8 *)((long)plVar11 + 0x1ac) = 0x3f000000;
  plVar4 = (long *)plVar11[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar11 + 0x1a4) = 0x3f000000;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar11);
  }
  (**(code **)(*plVar11 + 0xe8))(plVar11);
  local_d0 = 0x3f4000003f000000;
  (**(code **)(*(long *)*local_208 + 0xf0))();
  FUN_100ab16ee(&local_d0,"facegen_board");
  uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar7 = FUN_1008d7db0(uVar7);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar11 = local_208;
  (**(code **)(*(long *)*local_208 + 0x120))((long *)*local_208,0,uVar7);
  plVar11 = (long *)*plVar11;
  pcVar2 = *(code **)(*plVar11 + 0x198);
  FUN_100ab16ee(&local_d0,"");
  (*pcVar2)(plVar11,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar11 = local_208;
  local_d0 = 0x3ca3d70a3ca3d70a;
  (**(code **)(*(long *)*local_208 + 0x100))((long *)*local_208,&local_d0);
  lVar8 = *local_210;
  local_d0 = *plVar11;
  if (*(long **)(lVar8 + 0x3b8) < *(long **)(lVar8 + 0x3c0)) {
    **(long **)(lVar8 + 0x3b8) = local_d0;
    *(long *)(lVar8 + 0x3b8) = *(long *)(lVar8 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar8 + 0x3b0,&local_d0);
  }
  plVar11 = (long *)*local_208;
  pcVar2 = *(code **)(*plVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Shade occluded:");
  local_168 = 0x3f1eb8523e75c28f;
  (*pcVar2)(plVar11,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar8 = *local_208;
  FUN_100ab16ee(&local_200,"disabled");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar8 = FUN_100929b78(0x3eb851ec,0x3f1eb852,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar8,&local_200,
                        &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(long *)(lVar13 + 0x3c0) = lVar8;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar8 = *(long *)(lVar13 + 0x3c0);
  }
  *(undefined4 *)(lVar8 + 0x31c) = 1;
  plVar11 = (long *)*local_208;
  pcVar2 = *(code **)(*plVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Place river:");
  local_168 = 0x3f1eb8523c23d70a;
  (*pcVar2)(plVar11,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar8 = *local_208;
  FUN_100ab16ee(&local_200,"place river");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar8 = FUN_100929b78(0x3dcccccd,0x3f1eb852,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar8,&local_200,
                        &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(long *)(lVar13 + 0x3d0) = lVar8;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar8 = *(long *)(lVar13 + 0x3d0);
  }
  *(undefined4 *)(lVar8 + 0x31c) = 1;
  plVar11 = (long *)*local_208;
  pcVar2 = *(code **)(*plVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Disable grass:");
  local_168 = 0x3f147ae13e75c28f;
  (*pcVar2)(plVar11,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar8 = *local_208;
  FUN_100ab16ee(&local_200,"3dgrass");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar8 = FUN_100929b78(0x3eb851ec,0x3f147ae1,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar8,&local_200,
                        &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(long *)(lVar13 + 0x3c8) = lVar8;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar8 = *(long *)(lVar13 + 0x3c8);
  }
  *(undefined4 *)(lVar8 + 0x31c) = 1;
  plVar11 = (long *)*local_208;
  pcVar2 = *(code **)(*plVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Deep water:");
  local_168 = 0x3f147ae13c23d70a;
  (*pcVar2)(plVar11,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar13 = *local_208;
  FUN_100ab16ee(&local_200,"deep water");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar13 = FUN_100929b78(0x3dcccccd,0x3f147ae1,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar13,&local_200,
                         &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar8 = local_218;
  *(long *)(local_218 + 0x3d8) = lVar13;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar13 = *(long *)(lVar8 + 0x3d8);
  }
  *(undefined4 *)(lVar13 + 0x31c) = 1;
  uVar15 = 0xffffffffffffffff;
  do {
    plVar11 = (long *)*local_208;
    pcVar2 = *(code **)(*plVar11 + 0x1b0);
    pcVar14 = "flora seed";
    if (uVar15 == 0) {
      pcVar14 = "river seed";
    }
    if (uVar15 == 0xffffffffffffffff) {
      pcVar14 = "terrain seed";
    }
    FUN_100ab16ee(&local_d0,pcVar14);
    fVar17 = (float)((int)uVar15 + 1) * 0.04;
    local_210 = (long *)CONCAT44(local_210._4_4_,fVar17);
    local_168 = CONCAT44(fVar17 + 0.07,0x3cf5c28f);
    (*pcVar2)(plVar11,&local_d0,&local_168);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar13 = *local_208;
    FUN_100ab16ee(&local_200,"randomize");
    local_210 = (long *)CONCAT44(local_210._4_4_,local_210._0_4_ + 0.06);
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar7 = FUN_100929b78(0x3ec28f5c,local_210._0_4_,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar13,
                          &local_200,&local_d0);
    puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
    if (puVar3 != local_150) {
      _free(puVar3);
    }
    lVar13 = local_218;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(lVar13 + 0x3b0 + uVar15 * 8) = uVar7;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    puVar6 = operator_new(0x338);
    FUN_1009299b8(puVar6);
    *(undefined8 *)((long)puVar6 + 0x314) = 0;
    *(undefined1 *)((long)puVar6 + 0x222) = 0;
    *puVar6 = &PTR_FUN_1012c3890;
    puVar6[100] = DAT_101843d90;
    *(undefined1 *)(puVar6 + 0x66) = 0;
    *(undefined2 *)(puVar6 + 0x65) = 0;
    *(undefined1 *)((long)puVar6 + 0x32a) = 0;
    *(undefined4 *)((long)puVar6 + 0x32c) = 0x1c;
    *(undefined8 **)(lVar13 + 0x398 + uVar15 * 8) = puVar6;
    *(undefined4 *)((long)puVar6 + 0x1ac) = 0x3dcccccd;
    *(float *)(puVar6 + 0x36) = local_210._0_4_;
    plVar11 = (long *)puVar6[0x5d];
    if (plVar11 == (long *)0x0) {
      *(undefined4 *)((long)puVar6 + 0x1a4) = 0x3dcccccd;
      *(float *)(puVar6 + 0x35) = local_210._0_4_;
      ppuVar5 = &PTR_FUN_1012c3890;
    }
    else {
      (**(code **)(*plVar11 + 0xe0))(plVar11,puVar6);
      ppuVar5 = (undefined **)*puVar6;
    }
    (*(code *)ppuVar5[0x1d])(puVar6);
    plVar11 = *(long **)(lVar13 + 0x398 + uVar15 * 8);
    local_d0 = 0x3ccccccd3e666666;
    (**(code **)(*plVar11 + 0xf0))(plVar11,&local_d0);
    FUN_100ab16ee(&local_d0,"party_button");
    uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar7 = FUN_1008d7db0(uVar7);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(&local_d0,"party_button_down");
    uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar9 = FUN_1008d7db0(uVar9);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_1008dcd7a(0x3ed55556,uVar7);
    FUN_1008dcd7a(0x3ed55556,uVar9);
    plVar11 = *(long **)(lVar13 + 0x398 + uVar15 * 8);
    (**(code **)(*plVar11 + 0x130))(plVar11,4,uVar7);
    plVar11 = *(long **)(lVar13 + 0x398 + uVar15 * 8);
    (**(code **)(*plVar11 + 0x130))(plVar11,3,uVar9);
    (**(code **)(**(long **)(lVar13 + 0x2f0) + 0x1e8))
              (*(long **)(lVar13 + 0x2f0),*(undefined8 *)(lVar13 + 0x398 + uVar15 * 8));
    uVar15 = uVar15 + 1;
  } while (uVar15 < 2);
  local_210 = (long *)0xffffffffffffffff;
  do {
    switch((long)local_210 + 1U & 0xffffffff) {
    case 0:
      local_168._6_2_ = (ushort)((ulong)local_168 >> 0x30) & 0xff00;
      local_168 = CONCAT26(local_168._6_2_,0x782000000000);
      goto LAB_100970161;
    case 1:
      local_168 = (ulong)local_168._7_1_ << 0x38;
      local_168 = CONCAT26(local_168._6_2_,0x792000000000);
LAB_100970161:
      local_168 = CONCAT44(local_168._4_4_,0x657a6953);
      break;
    case 2:
      local_168 = 0x696568206c6c6948;
      local_160 = 0x6867;
      uStack_15e = 0x74;
      uStack_15d = 0;
      break;
    case 3:
      local_168 = (ulong)local_168._7_1_ << 0x38;
      local_168 = CONCAT26(local_168._6_2_,0x796500000000);
      local_168 = CONCAT44(local_168._4_4_,0x6c6c6156);
      break;
    case 4:
      local_168 = 0x656e646567677552;
      uStack_15e = 0;
      local_160 = 0x7373;
      break;
    case 5:
      local_168 = 0x6974617465676556;
      uStack_15e = 0;
      local_160 = 0x6e6f;
      break;
    default:
      local_168 = 0x6e776f6e6b6e75;
    }
    plVar11 = (long *)*local_208;
    pcVar2 = *(code **)(*plVar11 + 0x1b0);
    local_228 = (ulong)local_210;
    local_210 = (long *)((long)local_210 + 1U);
    FUN_100ab16ee(&local_d0,&local_168);
    local_21c = (float)(int)local_210._0_4_ * 0.04;
    local_200 = CONCAT44(local_21c + 0.2,0x3d4ccccd);
    (*pcVar2)(plVar11,&local_d0,&local_200);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar11 = (long *)*local_208;
    plVar10 = operator_new(0x328);
    FUN_1009299b8(plVar10);
    ppuVar5 = &PTR_FUN_1012c2e60;
    *plVar10 = (long)&PTR_FUN_1012c2e60;
    *(undefined8 *)((long)plVar10 + 0x314) = 0x3c03126f00000000;
    *(undefined4 *)((long)plVar10 + 0x304) = 0x3f800000;
    *(undefined8 *)((long)plVar10 + 0x31c) = 0;
    *(undefined4 *)((long)plVar10 + 0x1ac) = 0x3e6b851f;
    *(float *)(plVar10 + 0x36) = local_21c + 0.19;
    plVar4 = (long *)plVar10[0x5d];
    if (plVar4 == (long *)0x0) {
      *(undefined4 *)((long)plVar10 + 0x1a4) = 0x3e6b851f;
      *(float *)(plVar10 + 0x35) = local_21c + 0.19;
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
      ppuVar5 = (undefined **)*plVar10;
    }
    (*(code *)ppuVar5[0x1d])(plVar10);
    local_d0 = 0x3cf5c28f3e800000;
    (**(code **)(*plVar10 + 0xf0))(plVar10,&local_d0);
    FUN_100ab16ee(&local_d0,"slider_hor");
    uVar7 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar7 = FUN_1008d7db0(uVar7);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(&local_d0,"handle_hor");
    uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar9 = FUN_1008d7db0(uVar9);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(*plVar10 + 0x130))(plVar10,0,uVar7);
    (**(code **)(*plVar10 + 0x130))(plVar10,4,uVar9);
    (**(code **)(*plVar11 + 0x1e8))(plVar11,plVar10);
    *(long **)(lVar13 + 0x318 + local_228 * 8) = plVar10;
  } while (local_210 < 5);
  lVar13 = *local_208;
  FUN_100ab16ee(&local_200,"Generate Terrain");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  uVar7 = FUN_100929b78(0x3d8f5c29,0x3ca3d70a,0x3d0f5c29,0x406ccccd,0x3d9374bc,lVar13,&local_200,
                        &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar13 = local_218;
  *(undefined8 *)(local_218 + 0x3f0) = uVar7;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  lVar8 = *local_208;
  FUN_100ab16ee(&local_200,"Close");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  uVar7 = FUN_100929b78(0x3ea8f5c3,0x3c23d70a,0x3ce56042,0x406ccccd,0x3d9374bc,lVar8,&local_200,
                        &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(lVar13 + 0x3f8) = uVar7;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  plVar11 = (long *)*local_208;
  FUN_100ab16ee(&local_d0,"key");
  plVar10 = operator_new(0x318);
  FUN_1009299b8(plVar10);
  *(undefined8 *)((long)plVar10 + 0x1ac) = 0x3f3851ec00000000;
  plVar4 = (long *)plVar10[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar10 + 0x1a4) = 0x3f3851ec00000000;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar10);
  }
  (**(code **)(*plVar10 + 0xe8))(plVar10);
  local_168 = 0x3ca3d70a3f000000;
  (**(code **)(*plVar10 + 0xf0))(plVar10);
  local_168 = 0x3c6560413c656041;
  (**(code **)(*plVar10 + 0x100))(plVar10);
  (**(code **)(*plVar10 + 0x198))(plVar10,&local_d0);
  (**(code **)(*plVar11 + 0x1e8))(plVar11,plVar10);
  *(long **)(lVar13 + 0x2f8) = plVar10;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar10 = *(long **)(lVar13 + 0x2f8);
  }
  local_d0 = 0x3ca3d70a3ca3d70a;
  (**(code **)(*plVar10 + 0x100))(plVar10);
  lVar13 = *local_208;
  FUN_100ab16ee(&local_200,"Copy");
  FUN_100ab16ee(&local_d0,"short_button");
  FUN_100ab16ee(&local_168,"short_button_down");
  uVar7 = FUN_100929b78(0x3dcccccd,0x3f2f5c29,0x3ccccccd,0x40400000,0x3d9374bc,lVar13,&local_200,
                        &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar13 = local_218;
  *(undefined8 *)(local_218 + 0x300) = uVar7;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  lVar8 = *local_208;
  FUN_100ab16ee(&local_200,"Paste");
  FUN_100ab16ee(&local_d0,"short_button");
  FUN_100ab16ee(&local_168,"short_button_down");
  uVar7 = FUN_100929b78(0x3e800000,0x3f2f5c29,0x3ccccccd,0x40400000,0x3d9374bc,lVar8,&local_200,
                        &local_d0,&local_168);
  puVar3 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar3 != local_150) {
    _free(puVar3);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(lVar13 + 0x308) = uVar7;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  plVar11 = (long *)*local_208;
  pcVar2 = *(code **)(*plVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Terrain:");
  local_168 = 0x3efae1483cf5c28f;
  (*pcVar2)(plVar11,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar11 = (long *)*local_208;
  pcVar2 = *(code **)(*plVar11 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Polygon Size:");
  local_168 = 0x3f0a3d713cf5c28f;
  (*pcVar2)(plVar11,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar8 = *local_208;
  FUN_100ab16ee(&local_d0,"region type");
  uVar7 = FUN_10097f32c(0x3efae148,lVar8,&local_d0);
  *(undefined8 *)(lVar13 + 0x3e0) = uVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar15 = 0xffffffffffffffff;
  puVar16 = &DAT_100b4f060;
  do {
    local_210 = (long *)uVar15;
    switch(*puVar16) {
    case 0:
      pcVar14 = "Water";
      break;
    case 1:
      pcVar14 = "Mountain";
      break;
    case 2:
      pcVar14 = "Steppe";
      break;
    case 3:
      pcVar14 = "Plain";
      break;
    case 4:
      pcVar14 = "Snow";
      break;
    case 5:
      pcVar14 = "Desert";
      break;
    default:
      goto switchD_1009709d2_caseD_6;
    case 8:
      pcVar14 = "River";
      break;
    case 9:
      pcVar14 = "Mountain Forest";
      break;
    case 10:
      pcVar14 = "Steppe Forest";
      break;
    case 0xb:
      pcVar14 = "Forest";
      break;
    case 0xc:
      pcVar14 = "Snow Forest";
    }
    FUN_1008ee48e(&local_168,0x40,pcVar14);
switchD_1009709d2_caseD_6:
    plVar11 = *(long **)(lVar13 + 0x3e0);
    pcVar2 = *(code **)(*plVar11 + 0x208);
    FUN_100ab16ee(&local_d0,&local_168);
    (*pcVar2)(plVar11,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar15 = (long)local_210 + 1;
    puVar16 = puVar16 + 1;
    if (6 < uVar15) {
      lVar8 = *local_208;
      FUN_100ab16ee(&local_d0,"region detail");
      plVar11 = (long *)FUN_10097f32c(0x3f0a3d71,lVar8,&local_d0);
      *(long **)(lVar13 + 1000) = plVar11;
      if (local_c8 != local_b8) {
        _free(local_c8);
        plVar11 = *(long **)(lVar13 + 1000);
      }
      pcVar2 = *(code **)(*plVar11 + 0x208);
      FUN_100ab16ee(&local_d0,"2 meters");
      (*pcVar2)(plVar11,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar11 = *(long **)(lVar13 + 1000);
      pcVar2 = *(code **)(*plVar11 + 0x208);
      FUN_100ab16ee(&local_d0,"3 meters");
      (*pcVar2)(plVar11,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar11 = *(long **)(lVar13 + 1000);
      pcVar2 = *(code **)(*plVar11 + 0x208);
      FUN_100ab16ee(&local_d0,"4 meters");
      (*pcVar2)(plVar11,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar11 = *(long **)(lVar13 + 1000);
      pcVar2 = *(code **)(*plVar11 + 0x208);
      FUN_100ab16ee(&local_d0,"5 meters");
      (*pcVar2)(plVar11,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      pvVar12 = operator_new(0x648);
      FUN_100935b06(pvVar12);
      *(void **)(lVar13 + 0x198) = pvVar12;
      pvVar12 = operator_new(0x3f8);
      local_d0 = 0xc3480000c3480000;
      local_200 = 0x4348000043480000;
      local_234 = 6;
      local_230 = 6;
      local_22c = 0;
      FUN_100935b7e((long)pvVar12,&local_d0,&local_200,&local_234,&local_230,&local_22c);
      *(void **)(lVar13 + 0x2e8) = pvVar12;
      *(undefined1 *)((long)pvVar12 + 0x180) = 1;
      *(undefined8 *)((long)pvVar12 + 0x174) = 0x447a000043fa0000;
      *(undefined4 *)((long)pvVar12 + 0x17c) = 0xff405060;
      *(undefined4 *)((long)pvVar12 + 0x184) = 0x3b449ba6;
      plVar11 = *(long **)(lVar13 + 0x198);
      plVar11[99] = (long)pvVar12;
      *(undefined8 *)((long)plVar11 + 0x1ac) = 0;
      plVar4 = (long *)plVar11[0x5d];
      if (plVar4 == (long *)0x0) {
        *(undefined8 *)((long)plVar11 + 0x1a4) = 0;
      }
      else {
        (**(code **)(*plVar4 + 0xe0))(plVar4,plVar11);
      }
      (**(code **)(*plVar11 + 0xe8))(plVar11);
      local_d0 = 0x3f4000003f000000;
      (**(code **)(**(long **)(lVar13 + 0x198) + 0xf0))(*(long **)(lVar13 + 0x198),&local_d0);
      lVar8 = *(long *)(lVar13 + 0x198);
      puVar1 = (uint *)(lVar8 + 0x53c);
      *puVar1 = *puVar1 | 0x100;
      *(undefined4 *)(lVar8 + 0x540) = 0xff111133;
      FUN_100931fde(0x3f32b8c3,0x3fc00000,0x40000000,0x447a0000,(void *)(lVar13 + 0x1a0));
      _memcpy((void *)(*(long *)(lVar13 + 0x198) + 0x3d8),(void *)(lVar13 + 0x1a0),0x128);
      lVar8 = *(long *)(lVar13 + 400);
      local_d0 = *(undefined8 *)(lVar13 + 0x198);
      if (*(undefined8 **)(lVar8 + 0x3b8) < *(undefined8 **)(lVar8 + 0x3c0)) {
        **(undefined8 **)(lVar8 + 0x3b8) = local_d0;
        *(long *)(lVar8 + 0x3b8) = *(long *)(lVar8 + 0x3b8) + 8;
      }
      else {
        FUN_100934e50(lVar8 + 0x3b0,&local_d0);
      }
      uVar7 = FUN_100a45afc(*(long *)(lVar13 + 0x2e8),9);
      FUN_100ab16ee(&local_d0,"prtcl_drop");
      uVar9 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
      uVar9 = FUN_1008d7db0(uVar9);
      FUN_1009018aa(uVar7,uVar9);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      *(undefined8 *)(lVar13 + 0x298) = 0;
      *(undefined4 *)(lVar13 + 0x2a0) = 0x41200000;
      *(undefined8 *)(lVar13 + 0x2c8) = 0;
      *(undefined4 *)(lVar13 + 0x2d0) = 0;
      *(undefined8 *)(lVar13 + 0x2d8) = 0x3f80000000000000;
      *(undefined4 *)(lVar13 + 0x2e0) = 0x437a0000;
      FUN_1009720b8(lVar13);
      FUN_100972496(lVar13);
      DAT_10384a09c = 1;
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

