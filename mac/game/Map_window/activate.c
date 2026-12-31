// Map_window::activate()  macOS 0x1009f3514

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009f3514(long param_1)

{
  undefined8 *puVar1;
  uint *puVar2;
  void *pvVar3;
  void *pvVar4;
  code *pcVar5;
  byte bVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  size_t sVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_1018450c8 != 0) {
    FUN_100a2d1a6();
  }
  FUN_100a6a320();
  lVar13 = DAT_101846bc8;
  lVar17 = DAT_1018450c0;
  lVar18 = *(long *)(DAT_1018450c0 + 0x818);
  lVar16 = *(long *)(DAT_1018450c0 + 0x820);
  if ((lVar16 - lVar18 == 0) || (*(int *)(lVar16 + -8) != 0xf)) {
    FUN_100a20e36(&DAT_10383a160);
    _DAT_10384a09c = 1;
    *(undefined4 *)(DAT_1018450c0 + 0x19634) = 0;
    FUN_100aad306(0);
    *(undefined1 *)(DAT_1018450c0 + 0x748) = 1;
    *(undefined1 *)(param_1 + 0x480) = 0;
    *(undefined4 *)(param_1 + 0x484) = 0xffffffff;
    plVar7 = operator_new(0x3d0);
    FUN_100ab16ee(&local_d0,"map");
    FUN_100929938(plVar7,&local_d0);
    *plVar7 = (long)&PTR_FUN_100dd2d88;
    *(undefined1 *)((long)plVar7 + 0x3cc) = 0;
    plVar12 = (long *)(param_1 + 0x150);
    *(long **)(param_1 + 0x150) = plVar7;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar7 = (long *)*plVar12;
    }
    *(undefined8 *)((long)plVar7 + 0x1ac) = 0;
    plVar11 = (long *)plVar7[0x5d];
    if (plVar11 == (long *)0x0) {
      *(undefined8 *)((long)plVar7 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar11 + 0xe0))(plVar11,plVar7);
    }
    (**(code **)(*plVar7 + 0xe8))(plVar7);
    local_d0 = 0x3f4000003f800000;
    (**(code **)(*(long *)*plVar12 + 0xf0))();
    FUN_100929ec4(&DAT_10383a160,*plVar12);
    plVar7 = operator_new(0x3d0);
    FUN_100ab16ee(&local_d0,"bar");
    FUN_100929938(plVar7,&local_d0);
    *plVar7 = (long)&PTR_FUN_100dd0680;
    puVar1 = (undefined8 *)(param_1 + 0x160);
    *(long **)(param_1 + 0x160) = plVar7;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar7 = (long *)*puVar1;
    }
    *(undefined8 *)((long)plVar7 + 0x1ac) = 0;
    plVar11 = (long *)plVar7[0x5d];
    if (plVar11 == (long *)0x0) {
      *(undefined8 *)((long)plVar7 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar11 + 0xe0))(plVar11,plVar7);
    }
    (**(code **)(*plVar7 + 0xe8))(plVar7);
    local_d0 = 0x3d4ccccd3f800000;
    (**(code **)(*(long *)*puVar1 + 0xf0))();
    FUN_100ab16ee(&local_d0,"map_bar");
    uVar8 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar8 = FUN_1008d7db0(uVar8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(**(long **)(param_1 + 0x160) + 0x120))(*(long **)(param_1 + 0x160),0,uVar8);
    *(undefined8 *)(param_1 + 0x30c) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    if (DAT_101465204 != 0) {
      uVar8 = *puVar1;
      FUN_100ab16ee(local_200,"ui_terrain");
      uVar9 = FUN_100919c3a(&DAT_1014652a0,local_200);
      FUN_100ab16ee(&local_d0,"short_button");
      FUN_100ab16ee(&local_168,"short_button_down");
      uVar8 = FUN_100929b78(0x3b03126f,0x3bc49ba6,0x3cf5c28f,0x40400000,0x3d9374bc,uVar8,uVar9,
                            &local_d0,&local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      *(undefined8 *)(param_1 + 0x188) = uVar8;
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
    }
    uVar8 = *puVar1;
    FUN_100ab16ee(local_200,"ui_camp");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_200);
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar8 = FUN_100929b78(0x3dcccccd,0x3bc49ba6,0x3cf5c28f,0x406ccccd,0x3d9374bc,uVar8,uVar9,
                          &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 400) = uVar8;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar8 = *puVar1;
    FUN_100ab16ee(local_200,"ui_reports");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_200);
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar8 = FUN_100929b78(0x3e5d2f1b,0x3bc49ba6,0x3cf5c28f,0x406ccccd,0x3d9374bc,uVar8,uVar9,
                          &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 0x168) = uVar8;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar8 = *puVar1;
    FUN_100ab16ee(local_200,"ui_quests");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_200);
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar8 = FUN_100929b78(0x3ea9fbe7,0x3bc49ba6,0x3cf5c28f,0x406ccccd,0x3d9374bc,uVar8,uVar9,
                          &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 0x198) = uVar8;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar8 = *puVar1;
    FUN_100ab16ee(local_200,"ui_inventory");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_200);
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar8 = FUN_100929b78(0x3ee56042,0x3bc49ba6,0x3cf5c28f,0x406ccccd,0x3d9374bc,uVar8,uVar9,
                          &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 0x178) = uVar8;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar8 = *puVar1;
    FUN_100ab16ee(local_200,"ui_character");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_200);
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar8 = FUN_100929b78(0x3f10624e,0x3bc49ba6,0x3cf5c28f,0x406ccccd,0x3d9374bc,uVar8,uVar9,
                          &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 0x180) = uVar8;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    uVar8 = *puVar1;
    FUN_100ab16ee(local_200,"ui_party");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_200);
    FUN_100ab16ee(&local_d0,"medium_button");
    FUN_100ab16ee(&local_168,"medium_button_down");
    uVar8 = FUN_100929b78(0x3f2e147b,0x3bc49ba6,0x3cf5c28f,0x406ccccd,0x3d9374bc,uVar8,uVar9,
                          &local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    *(undefined8 *)(param_1 + 0x170) = uVar8;
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    lVar18 = *plVar12;
    local_d0 = *puVar1;
    if (*(undefined8 **)(lVar18 + 0x3b8) < *(undefined8 **)(lVar18 + 0x3c0)) {
      **(undefined8 **)(lVar18 + 0x3b8) = local_d0;
      *(long *)(lVar18 + 0x3b8) = *(long *)(lVar18 + 0x3b8) + 8;
    }
    else {
      FUN_100934e50(lVar18 + 0x3b0,&local_d0);
    }
    plVar7 = (long *)*puVar1;
    FUN_100ab16ee(&local_d0,"");
    plVar10 = operator_new(0x318);
    FUN_1009299b8(plVar10);
    *(undefined8 *)((long)plVar10 + 0x1ac) = 0xbbc49ba63f4ccccd;
    plVar11 = (long *)plVar10[0x5d];
    if (plVar11 == (long *)0x0) {
      *(undefined8 *)((long)plVar10 + 0x1a4) = 0xbbc49ba63f4ccccd;
    }
    else {
      (**(code **)(*plVar11 + 0xe0))(plVar11,plVar10);
    }
    (**(code **)(*plVar10 + 0xe8))(plVar10);
    local_168 = 0x3cdd2f1b3e4ccccd;
    (**(code **)(*plVar10 + 0xf0))(plVar10);
    local_168 = 0x3c9ad42c3c9ad42c;
    (**(code **)(*plVar10 + 0x100))(plVar10);
    (**(code **)(*plVar10 + 0x198))(plVar10,&local_d0);
    (**(code **)(*plVar7 + 0x1e8))(plVar7,plVar10);
    *(long **)(param_1 + 0x1b0) = plVar10;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar10 = *(long **)(param_1 + 0x1b0);
    }
    local_d0 = CONCAT44(local_d0._4_4_,0x11);
    (**(code **)(*plVar10 + 0x110))(plVar10);
    *(undefined1 *)(*(long *)(param_1 + 0x1b0) + 0x223) = 1;
    plVar7 = *(long **)(param_1 + 0x160);
    FUN_100ab16ee(&local_d0,"");
    plVar10 = operator_new(0x318);
    FUN_1009299b8(plVar10);
    *(undefined8 *)((long)plVar10 + 0x1ac) = 0x3c75c28f3f4ccccd;
    plVar11 = (long *)plVar10[0x5d];
    if (plVar11 == (long *)0x0) {
      *(undefined8 *)((long)plVar10 + 0x1a4) = 0x3c75c28f3f4ccccd;
    }
    else {
      (**(code **)(*plVar11 + 0xe0))(plVar11,plVar10);
    }
    (**(code **)(*plVar10 + 0xe8))(plVar10);
    local_168 = 0x3cdd2f1b3e4ccccd;
    (**(code **)(*plVar10 + 0xf0))(plVar10);
    local_168 = 0x3c9ad42c3c9ad42c;
    (**(code **)(*plVar10 + 0x100))(plVar10);
    (**(code **)(*plVar10 + 0x198))(plVar10,&local_d0);
    (**(code **)(*plVar7 + 0x1e8))(plVar7,plVar10);
    *(long **)(param_1 + 0x1b8) = plVar10;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar10 = *(long **)(param_1 + 0x1b8);
    }
    local_d0 = CONCAT44(local_d0._4_4_,0x11);
    (**(code **)(*plVar10 + 0x110))(plVar10);
    *(undefined1 *)(*(long *)(param_1 + 0x1b8) + 0x223) = 1;
    *(undefined4 *)(param_1 + 0x308) = 0xffffffff;
    FUN_100ab186c(param_1 + 0x270,"");
    plVar11 = operator_new(0x648);
    FUN_100935b06(plVar11);
    *(long **)(param_1 + 0x158) = plVar11;
    plVar11[99] = DAT_101464b60;
    _memcpy(plVar11 + 0x7b,(void *)(param_1 + 0x314),0x128);
    *(undefined8 *)((long)plVar11 + 0x1ac) = 0;
    plVar7 = (long *)plVar11[0x5d];
    if (plVar7 == (long *)0x0) {
      *(undefined8 *)((long)plVar11 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar7 + 0xe0))(plVar7,plVar11);
    }
    (**(code **)(*plVar11 + 0xe8))(plVar11);
    local_d0 = 0x3f4000003f800000;
    (**(code **)(**(long **)(param_1 + 0x158) + 0xf0))(*(long **)(param_1 + 0x158),&local_d0);
    lVar18 = *(long *)(param_1 + 0x150);
    local_d0 = *(undefined8 *)(param_1 + 0x158);
    if (*(undefined8 **)(lVar18 + 0x3b8) < *(undefined8 **)(lVar18 + 0x3c0)) {
      **(undefined8 **)(lVar18 + 0x3b8) = local_d0;
      *(long *)(lVar18 + 0x3b8) = *(long *)(lVar18 + 0x3b8) + 8;
    }
    else {
      FUN_100934e50(lVar18 + 0x3b0,&local_d0);
    }
    lVar18 = *(long *)(param_1 + 0x158);
    puVar2 = (uint *)(lVar18 + 0x53c);
    *puVar2 = *puVar2 | 0x4100;
    *(undefined4 *)(lVar18 + 0x540) = 0;
    plVar11 = operator_new(0x318);
    FUN_1009299b8(plVar11);
    puVar1 = (undefined8 *)(param_1 + 0x1a0);
    *(long **)(param_1 + 0x1a0) = plVar11;
    *(undefined8 *)((long)plVar11 + 0x1ac) = 0x3d75c28f3ee3d70a;
    plVar7 = (long *)plVar11[0x5d];
    if (plVar7 == (long *)0x0) {
      *(undefined8 *)((long)plVar11 + 0x1a4) = 0x3d75c28f3ee3d70a;
    }
    else {
      (**(code **)(*plVar7 + 0xe0))(plVar7,plVar11);
    }
    (**(code **)(*plVar11 + 0xe8))(plVar11);
    local_d0 = 0x3d23d70a3db851ec;
    (**(code **)(*(long *)*puVar1 + 0xf0))((long *)*puVar1,&local_d0);
    local_d0 = CONCAT44(local_d0._4_4_,0xffffffff);
    (**(code **)(*(long *)*puVar1 + 0x180))((long *)*puVar1,&local_d0);
    local_d0 = 0x3cf5c28f3cf5c28f;
    (**(code **)(*(long *)*puVar1 + 0x100))((long *)*puVar1,&local_d0);
    plVar7 = (long *)*puVar1;
    pcVar5 = *(code **)(*plVar7 + 0x198);
    FUN_100ab16ee(&local_d0,"ui_paused");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    (*pcVar5)(plVar7,uVar8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar18 = *plVar12;
    if (*(undefined8 **)(lVar18 + 0x3b8) == *(undefined8 **)(lVar18 + 0x3c0)) {
      FUN_100937392(lVar18 + 0x3b0,puVar1);
    }
    else {
      **(undefined8 **)(lVar18 + 0x3b8) = *puVar1;
      *(long *)(lVar18 + 0x3b8) = *(long *)(lVar18 + 0x3b8) + 8;
    }
    plVar11 = operator_new(0x318);
    FUN_1009299b8(plVar11);
    puVar1 = (undefined8 *)(param_1 + 0x1a8);
    *(long **)(param_1 + 0x1a8) = plVar11;
    *(undefined8 *)((long)plVar11 + 0x1ac) = 0x3d3851ec3f3ae148;
    plVar7 = (long *)plVar11[0x5d];
    if (plVar7 == (long *)0x0) {
      *(undefined8 *)((long)plVar11 + 0x1a4) = 0x3d3851ec3f3ae148;
    }
    else {
      (**(code **)(*plVar7 + 0xe0))(plVar7,plVar11);
    }
    (**(code **)(*plVar11 + 0xe8))(plVar11);
    local_d0 = 0x3cf5c28f3e8a3d71;
    (**(code **)(*(long *)*puVar1 + 0xf0))((long *)*puVar1,&local_d0);
    local_d0 = CONCAT44(local_d0._4_4_,0xffffffff);
    (**(code **)(*(long *)*puVar1 + 0x180))((long *)*puVar1,&local_d0);
    local_d0 = 0x3c9374bc3c9374bc;
    (**(code **)(*(long *)*puVar1 + 0x100))((long *)*puVar1,&local_d0);
    plVar7 = (long *)*puVar1;
    pcVar5 = *(code **)(*plVar7 + 0x198);
    FUN_100ab16ee(&local_d0,"ui_click_left_button_to_cancel_wait");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    (*pcVar5)(plVar7,uVar8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar18 = *plVar12;
    if (*(undefined8 **)(lVar18 + 0x3b8) == *(undefined8 **)(lVar18 + 0x3c0)) {
      FUN_100937392(lVar18 + 0x3b0,puVar1);
    }
    else {
      **(undefined8 **)(lVar18 + 0x3b8) = *puVar1;
      *(long *)(lVar18 + 0x3b8) = *(long *)(lVar18 + 0x3b8) + 8;
    }
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    lVar18 = DAT_1018450c0;
    if (*(int *)(DAT_1018450c0 + 0x19630) != 0) {
      if (*(int *)(DAT_1018450c0 + 0x19630) == 3) {
        FUN_1009fb306(param_1);
        lVar18 = DAT_1018450c0;
      }
      else {
        *(undefined4 *)(DAT_1018450c0 + 0x19630) = 0;
      }
    }
    lVar18 = FUN_100909698(lVar18 + 0x870,*(undefined4 *)(lVar18 + 0x738));
    uVar8 = *(undefined8 *)(lVar18 + 0x148);
    *(undefined8 *)(param_1 + 0x444) = *(undefined8 *)(lVar18 + 0x150);
    *(undefined8 *)(param_1 + 0x43c) = uVar8;
    *(float *)(param_1 + 0x444) = *(float *)(param_1 + 0x444) + 1.0;
    *(undefined8 *)(param_1 + 0x470) = 0;
    *(undefined8 *)(param_1 + 0x468) = 0;
    FUN_1009fed2c(*(undefined4 *)(param_1 + 0x464));
    FUN_1009fb906(0,param_1);
    if ((DAT_101843d88 == DAT_101464b60) || ((DAT_102822d78 & 1) == 0)) {
      bVar6 = DAT_102822d78 & 1;
    }
    else {
      FUN_10097b682(&DAT_101843a48);
      plVar12 = *(long **)(DAT_101464b60 + 0x130);
      if (plVar12[1] != *plVar12) {
        lVar18 = 0;
        uVar15 = 0;
        do {
          FUN_100903436(&DAT_101843a48,*plVar12 + lVar18);
          uVar15 = uVar15 + 1;
          plVar12 = *(long **)(DAT_101464b60 + 0x130);
          lVar18 = lVar18 + 0x24;
        } while (uVar15 < (ulong)((plVar12[1] - *plVar12 >> 2) * -0x71c71c71c71c71c7));
      }
      FUN_100902b60(&DAT_101843a48);
      FUN_10094254c(&DAT_101843a48);
      bVar6 = DAT_102822d78;
    }
    if (bVar6 != 0) {
      FUN_100ab16ee(&local_d0,"pfx_map_params");
      FUN_1008f2822(&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    lVar18 = DAT_101464b60;
    *(undefined1 *)(DAT_101464b60 + 0x180) = 1;
    *(undefined8 *)(lVar18 + 0x188) = 0x42c80000c0a00000;
    *(undefined8 *)(lVar18 + 400) = 0xff334455;
    *(undefined4 *)(lVar18 + 0x198) = 0x3cf5c28f;
    FUN_100a478b8();
    lVar18 = DAT_1018450c0;
    if (0 < *(int *)(DAT_1018450c0 + 0x14190)) {
      lVar17 = 0;
      lVar16 = 0;
      do {
        FUN_100ae6ea2(*(long *)(lVar18 + 0x14198) + lVar17,0xffffffb5);
        lVar16 = lVar16 + 1;
        lVar17 = lVar17 + 0xc0;
      } while (lVar16 < *(int *)(lVar18 + 0x14190));
    }
    *(undefined1 *)(param_1 + 0x48c) = 1;
    if ((DAT_1014b255c != '\0') &&
       ((DAT_10383f000 == '\0' || ((DAT_10383f001 == '\0' && (0.5 < DAT_10384a018)))))) {
      DAT_10383ada8 = 0;
      _SDL_ShowCursor(0);
      _SDL_SetRelativeMouseMode(1);
      DAT_10383ada9 = 0;
    }
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
      return;
    }
  }
  else {
    *(undefined4 *)(DAT_101846bc8 + 0x1c) = 6;
    *(undefined4 *)(lVar13 + 8) = *(undefined4 *)(lVar16 + -4);
    lVar13 = lVar16 - lVar18 >> 3;
    if (lVar13 != 0) {
      pvVar3 = (void *)(lVar18 + lVar13 * 8);
      pvVar4 = (void *)(lVar18 + -8 + lVar13 * 8);
      sVar14 = lVar16 - (long)pvVar3;
      lVar18 = (long)sVar14 >> 3;
      if (lVar18 != 0) {
        _memmove(pvVar4,pvVar3,sVar14);
      }
      *(void **)(lVar17 + 0x820) = (void *)((long)pvVar4 + lVar18 * 8);
    }
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
      FUN_1009249b0(&DAT_101846b18,0x16);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

