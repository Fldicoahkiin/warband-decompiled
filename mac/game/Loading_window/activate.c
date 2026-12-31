// Loading_window::activate()  macOS 0x1009d24b8

void FUN_1009d24b8(long param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  void *pvVar9;
  undefined8 local_338;
  long *local_330;
  float local_328;
  float local_324;
  undefined8 local_320;
  undefined1 local_318 [8];
  undefined1 *local_310;
  undefined1 local_300 [128];
  undefined8 local_280;
  undefined1 *local_278;
  undefined1 local_268 [128];
  undefined8 local_1e8 [16];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"loading");
  plVar3 = operator_new(0x3d0);
  FUN_100929938(plVar3,&local_d0);
  ppuVar4 = &PTR_FUN_100dd2d88;
  *plVar3 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar3 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar3 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar1 = (long *)plVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar3 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar3);
    ppuVar4 = (undefined **)*plVar3;
  }
  (*(code *)ppuVar4[0x1d])(plVar3);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar3 + 0xf0))(plVar3);
  FUN_100929ec4(&DAT_10383a160,plVar3);
  plVar1 = (long *)(param_1 + 0x150);
  *(long **)(param_1 + 0x150) = plVar3;
  local_330 = plVar1;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar3 = (long *)*plVar1;
  }
  FUN_100ab16ee(&local_d0,"game_logo");
  FUN_100ab16ee(&local_168,"warrider_logo");
  local_280 = CONCAT44(local_280._4_4_,0xbf800000);
  local_1e8[0] = CONCAT44(local_1e8[0]._4_4_,0xbf800000);
  local_320 = (ulong)local_320._4_4_ << 0x20;
  local_338 = (ulong)local_338._4_4_ << 0x20;
  uVar5 = FUN_1009956b9(plVar3,&local_d0,&local_168);
  *(undefined8 *)(param_1 + 0x168) = uVar5;
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar1 = local_330;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar3 = (long *)*plVar1;
  FUN_100ab16ee(&local_d0,"");
  plVar6 = operator_new(0x318);
  FUN_1009299b8(plVar6);
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0x3ccccccd00000000;
  plVar7 = (long *)plVar6[0x5d];
  if (plVar7 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0x3ccccccd00000000;
  }
  else {
    (**(code **)(*plVar7 + 0xe0))(plVar7,plVar6);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  local_168 = 0x3d23d70a3f800000;
  (**(code **)(*plVar6 + 0xf0))(plVar6);
  local_168 = 0x3ce560413ce56041;
  (**(code **)(*plVar6 + 0x100))(plVar6);
  (**(code **)(*plVar6 + 0x198))(plVar6,&local_d0);
  (**(code **)(*plVar3 + 0x1e8))(plVar3,plVar6);
  *(long **)(param_1 + 0x158) = plVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"hint_text_offset_x");
  local_328 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"hint_text_offset_y");
  local_324 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar1 = (long *)*plVar1;
  FUN_100ab16ee(&local_d0,"");
  plVar7 = operator_new(0x318);
  FUN_1009299b8(plVar7);
  *(float *)((long)plVar7 + 0x1ac) = local_328 + 0.61625;
  *(float *)(plVar7 + 0x36) = local_324 + 0.51125;
  plVar3 = (long *)plVar7[0x5d];
  if (plVar3 == (long *)0x0) {
    *(float *)((long)plVar7 + 0x1a4) = local_328 + 0.61625;
    *(float *)(plVar7 + 0x35) = local_324 + 0.51125;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar7);
  }
  (**(code **)(*plVar7 + 0xe8))(plVar7);
  local_168 = 0x3cf5c28f3eaccccd;
  (**(code **)(*plVar7 + 0xf0))(plVar7);
  local_168 = 0x3cac08313cac0831;
  (**(code **)(*plVar7 + 0x100))(plVar7);
  (**(code **)(*plVar7 + 0x198))(plVar7,&local_d0);
  (**(code **)(*plVar1 + 0x1e8))(plVar1,plVar7);
  *(long **)(param_1 + 0x160) = plVar7;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar7 = *(long **)(param_1 + 0x160);
  }
  local_d0 = CONCAT44(local_d0._4_4_,0x100);
  (**(code **)(*plVar7 + 0x110))(plVar7);
  *(undefined8 *)(param_1 + 0x170) = 0;
  if (DAT_1014b362c != 0) {
    DAT_1012c4b10 = _SDL_GetTicks();
    iVar2 = 0;
    if (1 < DAT_1014b362c) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      iVar2 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b362c);
    }
    FUN_100ab16ee(&local_d0,"hint_");
    _sprintf((char *)local_1e8,"%d",iVar2 + 1);
    FUN_100ab16ee(&local_168,local_1e8);
    FUN_100ab192e(&local_d0,&local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    FUN_100ab16ee(&local_280,"ui_hint");
    lVar8 = FUN_100919c3a(&DAT_1014652a0,&local_280);
    FUN_100ab1754((undefined4 *)&local_168,lVar8);
    if (local_278 != local_268) {
      _free(local_278);
    }
    FUN_100ab16ee(&local_280," #");
    FUN_100ab192e(&local_168,&local_280);
    if (local_278 != local_268) {
      _free(local_278);
    }
    FUN_100ab16ee(&local_280,local_1e8);
    FUN_100ab192e(&local_168,&local_280);
    if (local_278 != local_268) {
      _free(local_278);
    }
    FUN_100ab16ee(&local_280,": ");
    FUN_100ab192e(&local_168,&local_280);
    if (local_278 != local_268) {
      _free(local_278);
    }
    uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    FUN_100ab192e(&local_168,uVar5);
    (**(code **)(**(long **)(param_1 + 0x160) + 0x198))(*(long **)(param_1 + 0x160),&local_168);
    if (*(long *)(*(long *)(param_1 + 0x160) + 0x1f8) != 0) {
      FUN_1008dcff0();
      lVar8 = *(long *)(*(long *)(param_1 + 0x160) + 0x1f8);
      uVar5 = *(undefined8 *)(lVar8 + 0x394);
      local_320 = CONCAT44((float)((ulong)uVar5 >> 0x20) + -0.02,(float)uVar5 + -0.005);
      uVar5 = *(undefined8 *)(lVar8 + 0x3a4);
      local_338 = CONCAT44((float)((ulong)uVar5 >> 0x20) + 0.02,(float)uVar5 + 0.005);
      FUN_100ab16ee(&local_280,"white_plane");
      uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_280);
      uVar5 = FUN_1008d7db0(uVar5);
      if (local_278 != local_268) {
        _free(local_278);
      }
      FUN_1008d8058(uVar5);
      (**(code **)(**(long **)(param_1 + 0x160) + 0x120))(*(long **)(param_1 + 0x160),0,uVar5);
      FUN_100ab69b8(uVar5,&local_320,&local_338);
      FUN_1009b95d2(uVar5,0xaaffffff);
    }
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  local_168 = 0x3ba3d70a00000000;
  local_280 = 0x3d4ccccd3f800000;
  FUN_100ab16ee(&local_d0,"white_plane");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_1008d8058(uVar5);
  (**(code **)(**(long **)(param_1 + 0x158) + 0x120))(*(long **)(param_1 + 0x158),0,uVar5);
  FUN_100ab69b8(uVar5,&local_168,&local_280);
  FUN_1009b95d2(uVar5,0xaa000000);
  local_d0 = CONCAT44(local_d0._4_4_,0x10);
  (**(code **)(**(long **)(param_1 + 0x158) + 0x110))(*(long **)(param_1 + 0x158),&local_d0);
  local_d0 = 0x3cf5c28f3cf5c28f;
  (**(code **)(**(long **)(param_1 + 0x158) + 0x100))(*(long **)(param_1 + 0x158),&local_d0);
  local_d0._0_4_ = 0xfff3dde0;
  (**(code **)(**(long **)(param_1 + 0x158) + 0x180))(*(long **)(param_1 + 0x158),&local_d0);
  FUN_100ab16ee(local_318,"mesh_");
  FUN_100ab16ee(&local_168,"loading_background");
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = (ulong)local_d0._4_4_ << 0x20;
  local_c8 = local_b8;
  FUN_100ab1816(&local_d0,local_318);
  FUN_100ab192e(&local_d0,&local_168);
  iVar2 = FUN_1009ba61c(&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar1 = local_330;
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_310 != local_300) {
    _free(local_310);
  }
  if (iVar2 < 0) {
    FUN_100ab16ee(&local_d0,"load_screen_2");
    lVar8 = FUN_100a5d7f8(&DAT_10384ba20,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (lVar8 == 0) {
      if ((DAT_103839be0 & 1) == 0) {
        FUN_100a66fbe("This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!"
                      ,"loading_background","load_screen_2");
      }
      pvVar9 = operator_new(0x3d0);
      FUN_1008d6e5c(pvVar9);
      uVar5 = FUN_1009d22ba();
      *(undefined8 *)((long)pvVar9 + 0x150) = uVar5;
      local_d0 = 0;
      local_c8 = (undefined1 *)0x0;
      local_168 = 0x3f8000003f800000;
      local_280 = 0;
      local_1e8[0] = 0x3f8000003f800000;
      local_320 = CONCAT44(local_320._4_4_,0xffbbbbbb);
      FUN_1009bc036(pvVar9);
    }
    else {
      if ((DAT_103839be0 & 1) == 0) {
        plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                       "\nWARNING: This module does not have a valid \"");
        plVar3 = (long *)(**(code **)(*plVar3 + 0x20))(plVar3,"loading_background");
        plVar3 = (long *)(**(code **)(*plVar3 + 0x20))(plVar3,"\" mesh, loading default \"");
        plVar3 = (long *)(**(code **)(*plVar3 + 0x20))(plVar3,"load_screen_2");
        (**(code **)(*plVar3 + 0x20))(plVar3,"\" mesh!\n");
      }
      pvVar9 = (void *)FUN_1008d7db0(lVar8);
    }
    DAT_103839be0 = 1;
  }
  else {
    pvVar9 = (void *)FUN_1009498ae(&DAT_1037df810,iVar2);
  }
  if (pvVar9 != (void *)0x0) {
    plVar3 = (long *)*plVar1;
    (**(code **)(*plVar3 + 0x120))(plVar3,0,pvVar9);
  }
  if (*(long *)(*plVar1 + 0x1c8) != 0) {
    local_d0 = 0;
    local_168 = 0x3f4020c53f800000;
    FUN_100ab69b8();
  }
  *(undefined8 *)(param_1 + 0x178) = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

