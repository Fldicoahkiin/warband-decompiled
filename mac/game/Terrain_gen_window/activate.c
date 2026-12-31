// Terrain_gen_window::activate()  macOS 0x10096f490

void FUN_10096f490(long param_1)

{
  ulong uVar1;
  uint *puVar2;
  long *plVar3;
  code *pcVar4;
  undefined1 *puVar5;
  long *plVar6;
  undefined **ppuVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  void *pvVar13;
  long lVar14;
  char *pcVar15;
  ulong uVar16;
  undefined4 *puVar17;
  float fVar18;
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
  lVar14 = 0x5e;
  do {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + lVar14 * 4) = DAT_1012c4b10 >> 0x10 & 0x7fff;
    lVar14 = lVar14 + 1;
  } while (lVar14 != 0x61);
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
  plVar6 = operator_new(0x3d0);
  FUN_100929938(plVar6,&local_d0);
  ppuVar7 = &PTR_FUN_100dd2d88;
  *plVar6 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar6 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar12 = (long *)plVar6[0x5d];
  if (plVar12 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar12 + 0xe0))(plVar12,plVar6);
    ppuVar7 = (undefined **)*plVar6;
  }
  (*(code *)ppuVar7[0x1d])(plVar6);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar6 + 0xf0))(plVar6);
  FUN_100929ec4(&DAT_10383a160,plVar6);
  *(long **)(param_1 + 400) = plVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar6 = *(long **)(param_1 + 400);
  }
  puVar8 = operator_new(0x3d0);
  FUN_100ab16ee(&local_168,"_board");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = (ulong)local_d0._4_4_ << 0x20;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,plVar6 + 99);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar8,&local_d0);
  *puVar8 = &PTR_FUN_100dd0680;
  *(undefined8 **)(param_1 + 0x2f0) = puVar8;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar12 = (long *)(param_1 + 0x2f0);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  plVar6 = (long *)*plVar12;
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0x3f000000;
  plVar3 = (long *)plVar6[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0x3f000000;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar6);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  local_d0 = 0x3f4000003f000000;
  (**(code **)(*(long *)*plVar12 + 0xf0))();
  FUN_100ab16ee(&local_d0,"facegen_board");
  uVar9 = FUN_100a5d7b0(&DAT_10384ba20,&local_d0);
  uVar9 = FUN_1008d7db0(uVar9);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(*(long *)*plVar12 + 0x120))((long *)*plVar12,0,uVar9);
  plVar6 = (long *)*plVar12;
  pcVar4 = *(code **)(*plVar6 + 0x198);
  FUN_100ab16ee(&local_d0,"");
  (*pcVar4)(plVar6,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_d0 = 0x3ca3d70a3ca3d70a;
  (**(code **)(*(long *)*plVar12 + 0x100))((long *)*plVar12,&local_d0);
  lVar14 = *(long *)(param_1 + 400);
  local_d0 = *plVar12;
  if (*(long **)(lVar14 + 0x3b8) < *(long **)(lVar14 + 0x3c0)) {
    **(long **)(lVar14 + 0x3b8) = local_d0;
    *(long *)(lVar14 + 0x3b8) = *(long *)(lVar14 + 0x3b8) + 8;
  }
  else {
    FUN_100934e50(lVar14 + 0x3b0,&local_d0);
  }
  plVar6 = (long *)*plVar12;
  pcVar4 = *(code **)(*plVar6 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Shade occluded:");
  local_168 = 0x3f1eb8523e75c28f;
  (*pcVar4)(plVar6,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"disabled");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar14 = FUN_100929b78(0x3eb851ec,0x3f1eb852,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar14,&local_200,
                         &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(long *)(param_1 + 0x3c0) = lVar14;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar14 = *(long *)(param_1 + 0x3c0);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  plVar6 = (long *)*plVar12;
  pcVar4 = *(code **)(*plVar6 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Place river:");
  local_168 = 0x3f1eb8523c23d70a;
  (*pcVar4)(plVar6,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"place river");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar14 = FUN_100929b78(0x3dcccccd,0x3f1eb852,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar14,&local_200,
                         &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(long *)(param_1 + 0x3d0) = lVar14;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar14 = *(long *)(param_1 + 0x3d0);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  plVar6 = (long *)*plVar12;
  pcVar4 = *(code **)(*plVar6 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Disable grass:");
  local_168 = 0x3f147ae13e75c28f;
  (*pcVar4)(plVar6,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"3dgrass");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar14 = FUN_100929b78(0x3eb851ec,0x3f147ae1,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar14,&local_200,
                         &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(long *)(param_1 + 0x3c8) = lVar14;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar14 = *(long *)(param_1 + 0x3c8);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  plVar6 = (long *)*plVar12;
  pcVar4 = *(code **)(*plVar6 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Deep water:");
  local_168 = 0x3f147ae13c23d70a;
  (*pcVar4)(plVar6,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"deep water");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  lVar14 = FUN_100929b78(0x3dcccccd,0x3f147ae1,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar14,&local_200,
                         &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(long *)(param_1 + 0x3d8) = lVar14;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
    lVar14 = *(long *)(param_1 + 0x3d8);
  }
  *(undefined4 *)(lVar14 + 0x31c) = 1;
  uVar16 = 0xffffffffffffffff;
  do {
    plVar6 = (long *)*plVar12;
    pcVar4 = *(code **)(*plVar6 + 0x1b0);
    pcVar15 = "flora seed";
    if (uVar16 == 0) {
      pcVar15 = "river seed";
    }
    if (uVar16 == 0xffffffffffffffff) {
      pcVar15 = "terrain seed";
    }
    FUN_100ab16ee(&local_d0,pcVar15);
    fVar18 = (float)((int)uVar16 + 1) * 0.04;
    local_168 = CONCAT44(fVar18 + 0.07,0x3cf5c28f);
    (*pcVar4)(plVar6,&local_d0,&local_168);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar14 = *plVar12;
    FUN_100ab16ee(&local_200,"randomize");
    fVar18 = fVar18 + 0.06;
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar9 = FUN_100929b78(0x3ec28f5c,fVar18,0x3cf5c28f,0x406ccccd,0x3d9374bc,lVar14,&local_200,
                          &local_d0);
    puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
    if (puVar5 != local_150) {
      _free(puVar5);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 0x3b0 + uVar16 * 8) = uVar9;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    puVar8 = operator_new(0x338);
    FUN_1009299b8(puVar8);
    *(undefined8 *)((long)puVar8 + 0x314) = 0;
    *(undefined1 *)((long)puVar8 + 0x222) = 0;
    *puVar8 = &PTR_FUN_1012c3890;
    puVar8[100] = DAT_101843d90;
    *(undefined1 *)(puVar8 + 0x66) = 0;
    *(undefined2 *)(puVar8 + 0x65) = 0;
    *(undefined1 *)((long)puVar8 + 0x32a) = 0;
    *(undefined4 *)((long)puVar8 + 0x32c) = 0x1c;
    *(undefined8 **)(param_1 + 0x398 + uVar16 * 8) = puVar8;
    *(undefined4 *)((long)puVar8 + 0x1ac) = 0x3dcccccd;
    *(float *)(puVar8 + 0x36) = fVar18;
    plVar6 = (long *)puVar8[0x5d];
    if (plVar6 == (long *)0x0) {
      *(undefined4 *)((long)puVar8 + 0x1a4) = 0x3dcccccd;
      *(float *)(puVar8 + 0x35) = fVar18;
      ppuVar7 = &PTR_FUN_1012c3890;
    }
    else {
      (**(code **)(*plVar6 + 0xe0))(plVar6,puVar8);
      ppuVar7 = (undefined **)*puVar8;
    }
    (*(code *)ppuVar7[0x1d])(puVar8);
    plVar6 = *(long **)(param_1 + 0x398 + uVar16 * 8);
    local_d0 = 0x3ccccccd3e666666;
    (**(code **)(*plVar6 + 0xf0))(plVar6,&local_d0);
    FUN_100ab16ee(&local_d0,"party_button");
    uVar9 = FUN_100a5d7b0(&DAT_10384ba20,&local_d0);
    uVar9 = FUN_1008d7db0(uVar9);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(&local_d0,"party_button_down");
    uVar10 = FUN_100a5d7b0(&DAT_10384ba20,&local_d0);
    uVar10 = FUN_1008d7db0(uVar10);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_1008dcd7a(0x3ed55556,uVar9);
    FUN_1008dcd7a(0x3ed55556,uVar10);
    plVar6 = *(long **)(param_1 + 0x398 + uVar16 * 8);
    (**(code **)(*plVar6 + 0x130))(plVar6,4,uVar9);
    plVar6 = *(long **)(param_1 + 0x398 + uVar16 * 8);
    (**(code **)(*plVar6 + 0x130))(plVar6,3,uVar10);
    (**(code **)(**(long **)(param_1 + 0x2f0) + 0x1e8))
              (*(long **)(param_1 + 0x2f0),*(undefined8 *)(param_1 + 0x398 + uVar16 * 8));
    uVar16 = uVar16 + 1;
  } while (uVar16 < 2);
  uVar16 = 0xffffffffffffffff;
  do {
    uVar1 = uVar16 + 1;
    switch(uVar1 & 0xffffffff) {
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
    plVar6 = (long *)*plVar12;
    pcVar4 = *(code **)(*plVar6 + 0x1b0);
    FUN_100ab16ee(&local_d0,&local_168);
    fVar18 = (float)(int)uVar1 * 0.04;
    local_200 = CONCAT44(fVar18 + 0.2,0x3d4ccccd);
    (*pcVar4)(plVar6,&local_d0,&local_200);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    plVar6 = (long *)*plVar12;
    plVar11 = operator_new(0x328);
    FUN_1009299b8(plVar11);
    fVar18 = fVar18 + 0.19;
    ppuVar7 = &PTR_FUN_1012c2e60;
    *plVar11 = (long)&PTR_FUN_1012c2e60;
    *(undefined8 *)((long)plVar11 + 0x314) = 0x3c03126f00000000;
    *(undefined4 *)((long)plVar11 + 0x304) = 0x3f800000;
    *(undefined8 *)((long)plVar11 + 0x31c) = 0;
    *(undefined4 *)((long)plVar11 + 0x1ac) = 0x3e6b851f;
    *(float *)(plVar11 + 0x36) = fVar18;
    plVar3 = (long *)plVar11[0x5d];
    if (plVar3 == (long *)0x0) {
      *(undefined4 *)((long)plVar11 + 0x1a4) = 0x3e6b851f;
      *(float *)(plVar11 + 0x35) = fVar18;
    }
    else {
      (**(code **)(*plVar3 + 0xe0))(plVar3,plVar11);
      ppuVar7 = (undefined **)*plVar11;
    }
    (*(code *)ppuVar7[0x1d])(plVar11);
    local_d0 = 0x3cf5c28f3e800000;
    (**(code **)(*plVar11 + 0xf0))(plVar11,&local_d0);
    FUN_100ab16ee(&local_d0,"slider_hor");
    uVar9 = FUN_100a5d7b0(&DAT_10384ba20,&local_d0);
    uVar9 = FUN_1008d7db0(uVar9);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(&local_d0,"handle_hor");
    uVar10 = FUN_100a5d7b0(&DAT_10384ba20,&local_d0);
    uVar10 = FUN_1008d7db0(uVar10);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(*plVar11 + 0x130))(plVar11,0,uVar9);
    (**(code **)(*plVar11 + 0x130))(plVar11,4,uVar10);
    (**(code **)(*plVar6 + 0x1e8))(plVar6,plVar11);
    *(long **)(param_1 + 0x318 + uVar16 * 8) = plVar11;
    uVar16 = uVar1;
  } while (uVar1 < 5);
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"Generate Terrain");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  uVar9 = FUN_100929b78(0x3d8f5c29,0x3ca3d70a,0x3d0f5c29,0x406ccccd,0x3d9374bc,lVar14,&local_200,
                        &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x3f0) = uVar9;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"Close");
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  uVar9 = FUN_100929b78(0x3ea8f5c3,0x3c23d70a,0x3ce56042,0x406ccccd,0x3d9374bc,lVar14,&local_200,
                        &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x3f8) = uVar9;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  plVar6 = (long *)*plVar12;
  FUN_100ab16ee(&local_d0,"key");
  plVar11 = operator_new(0x318);
  FUN_1009299b8(plVar11);
  *(undefined8 *)((long)plVar11 + 0x1ac) = 0x3f3851ec00000000;
  plVar3 = (long *)plVar11[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar11 + 0x1a4) = 0x3f3851ec00000000;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar11);
  }
  (**(code **)(*plVar11 + 0xe8))(plVar11);
  local_168 = 0x3ca3d70a3f000000;
  (**(code **)(*plVar11 + 0xf0))(plVar11);
  local_168 = 0x3c6560413c656041;
  (**(code **)(*plVar11 + 0x100))(plVar11);
  (**(code **)(*plVar11 + 0x198))(plVar11,&local_d0);
  (**(code **)(*plVar6 + 0x1e8))(plVar6,plVar11);
  *(long **)(param_1 + 0x2f8) = plVar11;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar11 = *(long **)(param_1 + 0x2f8);
  }
  local_d0 = 0x3ca3d70a3ca3d70a;
  (**(code **)(*plVar11 + 0x100))(plVar11);
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"Copy");
  FUN_100ab16ee(&local_d0,"short_button");
  FUN_100ab16ee(&local_168,"short_button_down");
  uVar9 = FUN_100929b78(0x3dcccccd,0x3f2f5c29,0x3ccccccd,0x40400000,0x3d9374bc,lVar14,&local_200,
                        &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x300) = uVar9;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_200,"Paste");
  FUN_100ab16ee(&local_d0,"short_button");
  FUN_100ab16ee(&local_168,"short_button_down");
  uVar9 = FUN_100929b78(0x3e800000,0x3f2f5c29,0x3ccccccd,0x40400000,0x3d9374bc,lVar14,&local_200,
                        &local_d0,&local_168);
  puVar5 = (undefined1 *)CONCAT44(uStack_15c,CONCAT13(uStack_15d,CONCAT12(uStack_15e,local_160)));
  if (puVar5 != local_150) {
    _free(puVar5);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x308) = uVar9;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  plVar6 = (long *)*plVar12;
  pcVar4 = *(code **)(*plVar6 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Terrain:");
  local_168 = 0x3efae1483cf5c28f;
  (*pcVar4)(plVar6,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar6 = (long *)*plVar12;
  pcVar4 = *(code **)(*plVar6 + 0x1b0);
  FUN_100ab16ee(&local_d0,"Polygon Size:");
  local_168 = 0x3f0a3d713cf5c28f;
  (*pcVar4)(plVar6,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  lVar14 = *plVar12;
  FUN_100ab16ee(&local_d0,"region type");
  uVar9 = FUN_10097f32c(0x3efae148,lVar14,&local_d0);
  *(undefined8 *)(param_1 + 0x3e0) = uVar9;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  uVar16 = 0xffffffffffffffff;
  puVar17 = &DAT_100b4f060;
  do {
    switch(*puVar17) {
    case 0:
      pcVar15 = "Water";
      break;
    case 1:
      pcVar15 = "Mountain";
      break;
    case 2:
      pcVar15 = "Steppe";
      break;
    case 3:
      pcVar15 = "Plain";
      break;
    case 4:
      pcVar15 = "Snow";
      break;
    case 5:
      pcVar15 = "Desert";
      break;
    default:
      goto switchD_1009709d2_caseD_6;
    case 8:
      pcVar15 = "River";
      break;
    case 9:
      pcVar15 = "Mountain Forest";
      break;
    case 10:
      pcVar15 = "Steppe Forest";
      break;
    case 0xb:
      pcVar15 = "Forest";
      break;
    case 0xc:
      pcVar15 = "Snow Forest";
    }
    FUN_1008ee48e(&local_168,0x40,pcVar15);
switchD_1009709d2_caseD_6:
    plVar6 = *(long **)(param_1 + 0x3e0);
    pcVar4 = *(code **)(*plVar6 + 0x208);
    FUN_100ab16ee(&local_d0,&local_168);
    (*pcVar4)(plVar6,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar16 = uVar16 + 1;
    puVar17 = puVar17 + 1;
    if (6 < uVar16) {
      lVar14 = *plVar12;
      FUN_100ab16ee(&local_d0,"region detail");
      plVar12 = (long *)FUN_10097f32c(0x3f0a3d71,lVar14,&local_d0);
      *(long **)(param_1 + 1000) = plVar12;
      if (local_c8 != local_b8) {
        _free(local_c8);
        plVar12 = *(long **)(param_1 + 1000);
      }
      pcVar4 = *(code **)(*plVar12 + 0x208);
      FUN_100ab16ee(&local_d0,"2 meters");
      (*pcVar4)(plVar12,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar12 = *(long **)(param_1 + 1000);
      pcVar4 = *(code **)(*plVar12 + 0x208);
      FUN_100ab16ee(&local_d0,"3 meters");
      (*pcVar4)(plVar12,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar12 = *(long **)(param_1 + 1000);
      pcVar4 = *(code **)(*plVar12 + 0x208);
      FUN_100ab16ee(&local_d0,"4 meters");
      (*pcVar4)(plVar12,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      plVar12 = *(long **)(param_1 + 1000);
      pcVar4 = *(code **)(*plVar12 + 0x208);
      FUN_100ab16ee(&local_d0,"5 meters");
      (*pcVar4)(plVar12,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      pvVar13 = operator_new(0x648);
      FUN_100935b06(pvVar13);
      *(void **)(param_1 + 0x198) = pvVar13;
      pvVar13 = operator_new(0x3f8);
      local_d0 = 0xc3480000c3480000;
      local_200 = 0x4348000043480000;
      FUN_100935b7e(pvVar13);
      *(void **)(param_1 + 0x2e8) = pvVar13;
      *(undefined1 *)((long)pvVar13 + 0x180) = 1;
      *(undefined8 *)((long)pvVar13 + 0x174) = 0x447a000043fa0000;
      *(undefined4 *)((long)pvVar13 + 0x17c) = 0xff405060;
      *(undefined4 *)((long)pvVar13 + 0x184) = 0x3b449ba6;
      plVar12 = *(long **)(param_1 + 0x198);
      plVar12[99] = (long)pvVar13;
      *(undefined8 *)((long)plVar12 + 0x1ac) = 0;
      plVar6 = (long *)plVar12[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined8 *)((long)plVar12 + 0x1a4) = 0;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,plVar12);
      }
      (**(code **)(*plVar12 + 0xe8))(plVar12);
      local_d0 = 0x3f4000003f000000;
      (**(code **)(**(long **)(param_1 + 0x198) + 0xf0))(*(long **)(param_1 + 0x198),&local_d0);
      lVar14 = *(long *)(param_1 + 0x198);
      puVar2 = (uint *)(lVar14 + 0x53c);
      *puVar2 = *puVar2 | 0x100;
      *(undefined4 *)(lVar14 + 0x540) = 0xff111133;
      FUN_100931fde(0x3f32b8c3,0x3fc00000,0x40000000,0x447a0000,(void *)(param_1 + 0x1a0));
      _memcpy((void *)(*(long *)(param_1 + 0x198) + 0x3d8),(void *)(param_1 + 0x1a0),0x128);
      lVar14 = *(long *)(param_1 + 400);
      local_d0 = *(undefined8 *)(param_1 + 0x198);
      if (*(undefined8 **)(lVar14 + 0x3b8) < *(undefined8 **)(lVar14 + 0x3c0)) {
        **(undefined8 **)(lVar14 + 0x3b8) = local_d0;
        *(long *)(lVar14 + 0x3b8) = *(long *)(lVar14 + 0x3b8) + 8;
      }
      else {
        FUN_100934e50(lVar14 + 0x3b0,&local_d0);
      }
      uVar9 = FUN_100a45afc(*(undefined8 *)(param_1 + 0x2e8),9);
      FUN_100ab16ee(&local_d0,"prtcl_drop");
      uVar10 = FUN_100a5d7b0(&DAT_10384ba20,&local_d0);
      uVar10 = FUN_1008d7db0(uVar10);
      FUN_1009018aa(uVar9,uVar10);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      *(undefined8 *)(param_1 + 0x298) = 0;
      *(undefined4 *)(param_1 + 0x2a0) = 0x41200000;
      *(undefined8 *)(param_1 + 0x2c8) = 0;
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      *(undefined8 *)(param_1 + 0x2d8) = 0x3f80000000000000;
      *(undefined4 *)(param_1 + 0x2e0) = 0x437a0000;
      FUN_1009720b8(param_1);
      FUN_100972496(param_1);
      DAT_10384a09c = 1;
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

