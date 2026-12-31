// Quests_window::activate()  macOS 0x1009bab24

void FUN_1009bab24(long param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  undefined **ppuVar9;
  int iVar10;
  undefined8 ****ppppuVar11;
  uint *puVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  undefined4 local_37c;
  code *local_378;
  float local_36c;
  undefined8 local_368;
  undefined1 *local_360;
  undefined8 local_358;
  undefined1 local_350 [488];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined8 ****local_c8 [2];
  undefined8 ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  puVar2 = operator_new(0x3d0);
  FUN_100ab16ee(&local_368,"quests");
  FUN_100929938(puVar2,&local_368);
  *puVar2 = &PTR_FUN_100dd2d88;
  *(undefined1 *)((long)puVar2 + 0x3cc) = 0;
  *(undefined8 **)(param_1 + 0x150) = puVar2;
  if (local_360 != local_350) {
    _free(local_360);
  }
  FUN_100ab16ee(&local_368,"quests_window");
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,&local_368);
  uVar3 = FUN_1008d7db0(uVar3);
  if (local_360 != local_350) {
    _free(local_360);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,uVar3);
  plVar4 = operator_new(0x318);
  FUN_1009299b8(plVar4);
  *(long **)(param_1 + 0x180) = plVar4;
  *(undefined8 *)((long)plVar4 + 0x1ac) = 0x3e6000003f147ae1;
  plVar6 = (long *)plVar4[0x5d];
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = 0x3e6000003f147ae1;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar4);
  }
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  local_368 = 0x3e99999a3ec7ae14;
  (**(code **)(**(long **)(param_1 + 0x180) + 0xf0))(*(long **)(param_1 + 0x180),&local_368);
  local_368 = CONCAT44(local_368._4_4_,0x101);
  (**(code **)(**(long **)(param_1 + 0x180) + 0x110))(*(long **)(param_1 + 0x180),&local_368);
  local_368 = 0x3ccccccd3ccccccd;
  (**(code **)(**(long **)(param_1 + 0x180) + 0x100))(*(long **)(param_1 + 0x180),&local_368);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x180));
  plVar4 = operator_new(0x318);
  FUN_1009299b8(plVar4);
  *(long **)(param_1 + 0x188) = plVar4;
  *(undefined8 *)((long)plVar4 + 0x1ac) = 0x3e6000003f147ae1;
  plVar6 = (long *)plVar4[0x5d];
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = 0x3e6000003f147ae1;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar4);
  }
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  local_368 = 0x3e99999a3ec7ae14;
  (**(code **)(**(long **)(param_1 + 0x188) + 0xf0))(*(long **)(param_1 + 0x188),&local_368);
  local_368 = CONCAT44(local_368._4_4_,0x10);
  (**(code **)(**(long **)(param_1 + 0x188) + 0x110))(*(long **)(param_1 + 0x188),&local_368);
  local_368 = 0x3ccccccd3ccccccd;
  (**(code **)(**(long **)(param_1 + 0x188) + 0x100))(*(long **)(param_1 + 0x188),&local_368);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x188));
  uVar3 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"ui_done");
  uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  FUN_100ab16ee(&local_368,"medium_button");
  FUN_100ab16ee(&local_d0,"medium_button_down");
  uVar3 = FUN_100929b78(0x3f333333,0x3db851ec,0x3d23d70a,0x406ccccd,0x3d9374bc,uVar3,uVar5,
                        &local_368,&local_d0);
  if (local_c8[0] != local_b8) {
    _free(local_c8[0]);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  *(undefined8 *)(param_1 + 0x158) = uVar3;
  if (local_160 != local_150) {
    _free(local_160);
  }
  uVar3 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"ui_active_quests");
  uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  FUN_100ab16ee(&local_368,"medium_button");
  FUN_100ab16ee(&local_d0,"medium_button_down");
  uVar3 = FUN_100929b78(0x3dcccccd,0x3d23d70a,0x3d23d70a,0x406ccccd,0x3d9374bc,uVar3,uVar5,
                        &local_368,&local_d0);
  if (local_c8[0] != local_b8) {
    _free(local_c8[0]);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  *(undefined8 *)(param_1 + 0x160) = uVar3;
  if (local_160 != local_150) {
    _free(local_160);
  }
  uVar3 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"ui_finished_quests");
  uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_168);
  FUN_100ab16ee(&local_368,"medium_button");
  FUN_100ab16ee(&local_d0,"medium_button_down");
  plVar6 = (long *)FUN_100929b78(0x3e8f5c29,0x3d23d70a,0x3d23d70a,0x406ccccd,0x3d9374bc,uVar3,uVar5,
                                 &local_368,&local_d0);
  if (local_c8[0] != local_b8) {
    _free(local_c8[0]);
  }
  if (local_360 != local_350) {
    _free(local_360);
  }
  *(long **)(param_1 + 0x168) = plVar6;
  if (local_160 != local_150) {
    _free(local_160);
    plVar6 = *(long **)(param_1 + 0x168);
  }
  plVar4 = *(long **)(param_1 + 0x160);
  *(undefined4 *)((long)plVar4 + 0x31c) = 1;
  *(undefined4 *)((long)plVar6 + 0x31c) = 1;
  if (*(int *)(param_1 + 8) == 0) {
    lVar16 = *plVar4;
  }
  else {
    lVar16 = *plVar6;
    plVar4 = plVar6;
  }
  (**(code **)(lVar16 + 0x88))(plVar4);
  *(undefined4 *)(param_1 + 0x394) = 0xffffffff;
  lVar16 = DAT_1018450c0;
  iVar10 = *(int *)(DAT_1018450c0 + 0x14220);
  if (0x80 < iVar10) {
    FUN_100ab16ee(&local_368,"ui_too_many_quests");
    lVar7 = FUN_100919c3a(&DAT_1014652a0,&local_368);
    lVar16 = lVar7 + 8;
    if (*(long *)(lVar7 + 8) != 0) {
      lVar16 = *(long *)(lVar7 + 8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(lVar16);
  }
  iVar15 = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  if (0 < iVar10) {
    puVar12 = (uint *)(*(long *)(lVar16 + 0x14218) + 0x398);
    iVar15 = 0;
    uVar14 = 0;
    do {
      if ((*puVar12 & 0x100) != 0) {
        uVar13 = *puVar12 & 0x200;
        if ((*(int *)(param_1 + 8) == 0 && uVar13 == 0) ||
           ((uVar13 != 0 && (*(int *)(param_1 + 8) == 1)))) {
          *(int *)(param_1 + 400 + (long)iVar15 * 4) = (int)uVar14;
          iVar15 = *(int *)(param_1 + 0x390) + 1;
          *(int *)(param_1 + 0x390) = iVar15;
          iVar10 = *(int *)(lVar16 + 0x14220);
        }
      }
      if (0x7e < uVar14) break;
      uVar14 = uVar14 + 1;
      puVar12 = puVar12 + 0x368;
    } while ((long)uVar14 < (long)iVar10);
  }
  pvVar8 = operator_new(0x3d0);
  lVar16 = *(long *)(param_1 + 0x150);
  FUN_100ab16ee(&local_d0,"_quests");
  local_360 = local_350;
  local_358 = 0x80;
  local_350[0] = 0;
  local_368 = local_368 & 0xffffffff00000000;
  FUN_100ab1816(&local_368,lVar16 + 0x318);
  FUN_100ab192e(&local_368,&local_d0);
  FUN_100929938(pvVar8,&local_368);
  *(void **)(param_1 + 0x178) = pvVar8;
  fVar17 = (float)iVar15 * 0.04;
  if (local_360 != local_350) {
    local_378 = (code *)CONCAT44(local_378._4_4_,(float)iVar15 * 0.04);
    _free(local_360);
    fVar17 = local_378._0_4_;
  }
  local_36c = 0.56;
  fVar18 = fVar17 + 0.09;
  if (local_c8[0] != local_b8) {
    local_378 = (code *)CONCAT44(local_378._4_4_,fVar17 + 0.09);
    _free(local_c8[0]);
    fVar18 = local_378._0_4_;
  }
  if (local_36c <= fVar18) {
    local_36c = fVar18;
  }
  plVar6 = *(long **)(param_1 + 0x178);
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0;
  plVar4 = (long *)plVar6[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar6);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  local_368 = CONCAT44(local_36c,0x3ea3d70a);
  (**(code **)(**(long **)(param_1 + 0x178) + 0xf0))();
  plVar6 = *(long **)(param_1 + 0x178);
  pcVar1 = *(code **)(*plVar6 + 0x120);
  local_37c = 0xff000000;
  pvVar8 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar8);
  local_378 = pcVar1;
  FUN_100ab16ee(&local_368,"background");
  uVar3 = FUN_100a5d506(&DAT_10384ba20,&local_368);
  *(undefined8 *)((long)pvVar8 + 0x150) = uVar3;
  if (local_360 != local_350) {
    _free(local_360);
  }
  local_368 = 0;
  local_360 = (undefined1 *)((ulong)local_360 & 0xffffffff00000000);
  local_d0 = 0;
  local_168 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar6 + 0x1b4) >> 0x20) * -2.0,
                       (float)*(undefined8 *)((long)plVar6 + 0x1b4) * 2.0);
  FUN_1009bc036(pvVar8,&local_368,(long)plVar6 + 0x1b4,&local_d0,&local_168,&local_37c);
  (*local_378)(plVar6,0,pvVar8);
  if (0 < *(int *)(param_1 + 0x390)) {
    local_36c = local_36c + -0.05;
    lVar16 = 0;
    do {
      FUN_100ab1754(&local_d0,
                    *(long *)(DAT_1018450c0 + 0x14218) + 0x260 +
                    (long)*(int *)(param_1 + 400 + lVar16 * 4) * 0xda0);
      lVar7 = (long)*(int *)(param_1 + 400 + lVar16 * 4) * 0xda0;
      ppppuVar11 = local_c8[0];
      if (local_c8[0] == (undefined8 ****)0x0) {
        ppppuVar11 = local_c8;
      }
      if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14218) + 0x2f8 + lVar7) & 1) == 0) {
        FUN_1008ee48e(&local_368,0x200,"%s",ppppuVar11);
      }
      else {
        FUN_1008ee48e(&local_368,0x200,"%s (%d%%)",ppppuVar11,
                      *(undefined1 *)(*(long *)(DAT_1018450c0 + 0x14218) + 0x398 + lVar7));
      }
      puVar2 = operator_new(800);
      FUN_1009299b8(puVar2);
      *(undefined4 *)((long)puVar2 + 0x314) = 0;
      *(undefined1 *)((long)puVar2 + 0x222) = 0;
      *puVar2 = &PTR_FUN_1012c2950;
      *(undefined1 *)(puVar2 + 99) = 0;
      *(undefined4 *)((long)puVar2 + 0x31c) = 0;
      *(undefined8 **)(param_1 + 0x398 + lVar16 * 8) = puVar2;
      fVar17 = (float)(int)lVar16 * -0.04 + local_36c;
      *(undefined4 *)((long)puVar2 + 0x1ac) = 0x3c23d70a;
      *(float *)(puVar2 + 0x36) = fVar17;
      plVar6 = (long *)puVar2[0x5d];
      if (plVar6 == (long *)0x0) {
        *(undefined4 *)((long)puVar2 + 0x1a4) = 0x3c23d70a;
        *(float *)(puVar2 + 0x35) = fVar17;
        ppuVar9 = &PTR_FUN_1012c2950;
      }
      else {
        (**(code **)(*plVar6 + 0xe0))(plVar6,puVar2);
        ppuVar9 = (undefined **)*puVar2;
      }
      (*(code *)ppuVar9[0x1d])(puVar2);
      plVar6 = *(long **)(param_1 + 0x398 + lVar16 * 8);
      local_168 = 0x3d23d70a3e99999a;
      (**(code **)(*plVar6 + 0xf0))(plVar6,&local_168);
      plVar6 = *(long **)(param_1 + 0x398 + lVar16 * 8);
      local_378 = *(code **)(*plVar6 + 0x198);
      FUN_100ab16ee(&local_168,&local_368);
      (*local_378)(plVar6,&local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      plVar6 = *(long **)(param_1 + 0x398 + lVar16 * 8);
      local_168._0_4_ = 0xffffffff;
      (**(code **)(*plVar6 + 0x180))(plVar6,&local_168);
      plVar6 = *(long **)(param_1 + 0x398 + lVar16 * 8);
      local_168 = CONCAT44(local_168._4_4_,0xfffff09b);
      (**(code **)(*plVar6 + 0x188))(plVar6,&local_168);
      (**(code **)(**(long **)(param_1 + 0x178) + 0x1e8))
                (*(long **)(param_1 + 0x178),*(undefined8 *)(param_1 + 0x398 + lVar16 * 8));
      if (local_c8[0] != local_b8) {
        _free(local_c8[0]);
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 < *(int *)(param_1 + 0x390));
  }
  uVar3 = FUN_100969c91(0x3ef5c28f,0x3dcccccd,0x3ca3d70a,0x3f19999a,*(undefined8 *)(param_1 + 0x150)
                       );
  local_368 = 0x3de147ae3dcccccd;
  local_d0 = 0x3f147ae13ea3d70a;
  uVar3 = FUN_100969f86(*(undefined8 *)(param_1 + 0x178),&local_368,&local_d0,uVar3);
  *(undefined8 *)(param_1 + 0x170) = uVar3;
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))(*(long **)(param_1 + 0x150),uVar3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

