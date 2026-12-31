// Yes_no_window::activate()  macOS 0x1009f1cb8

void FUN_1009f1cb8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_100ab16ee(local_d0,"ui_ok");
    uVar5 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100ab1816(param_1 + 0x3b0,uVar5);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  plVar6 = operator_new(0x3d0);
  FUN_100ab16ee(local_d0,"yes_no");
  FUN_100929938(plVar6,local_d0);
  *plVar6 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar6 + 0x3cc) = 0;
  puVar1 = (undefined8 *)(param_1 + 0x150);
  *(long **)(param_1 + 0x150) = plVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
    plVar6 = (long *)*puVar1;
  }
  local_180 = 0x3ee147ae3f000000;
  *(undefined8 *)((long)plVar6 + 0x1ac) = 0x3e4ccccd3e800000;
  plVar4 = (long *)plVar6[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar6 + 0x1a4) = 0x3e4ccccd3e800000;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar6);
  }
  (**(code **)(*plVar6 + 0xe8))(plVar6);
  (**(code **)(*(long *)*puVar1 + 0xf0))((long *)*puVar1,&local_180);
  FUN_100ab16ee(local_d0,"message_window");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,uVar5);
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_d0,"text_title");
  local_168[0] = 0xbf800000;
  local_170 = 0xbf800000;
  local_16c = 0;
  uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x318);
  *(undefined8 *)(param_1 + 0x158) = uVar5;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  iVar3 = *(int *)(param_1 + 8);
  if (4 < iVar3 - 2U) {
    uVar5 = *puVar1;
    if (iVar3 == 1) {
      FUN_100ab16ee(local_d0,"text_question");
      local_168[0] = 0xbf800000;
      local_170 = 0xbf800000;
      local_16c = 0;
      uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x20);
      *(undefined8 *)(param_1 + 0x160) = uVar5;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar5 = *(undefined8 *)(param_1 + 0x150);
      FUN_100ab16ee(local_d0,"button1");
      uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x3b0);
      *(undefined8 *)(param_1 + 0x180) = uVar5;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar5 = *(undefined8 *)(param_1 + 0x150);
      FUN_100ab16ee(local_d0,"button2");
      uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x448);
      *(undefined8 *)(param_1 + 0x188) = uVar5;
    }
    else {
      FUN_100ab16ee(local_d0,"text_question");
      local_168[0] = 0xbf800000;
      local_170 = 0xbf800000;
      local_16c = 0;
      uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x20);
      *(undefined8 *)(param_1 + 0x160) = uVar5;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar5 = *(undefined8 *)(param_1 + 0x150);
      FUN_100ab16ee(local_d0,"button");
      uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x3b0);
      *(undefined8 *)(param_1 + 0x180) = uVar5;
    }
    if (local_c8 == local_b8) goto LAB_1009f2b02;
LAB_1009f2afd:
    _free(local_c8);
    goto LAB_1009f2b02;
  }
  puVar2 = (undefined8 *)(param_1 + 0x168);
  switch(iVar3) {
  case 2:
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"text_question");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x160) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button1_longer");
    uVar5 = FUN_100955fbc(uVar5,local_d0,param_1 + 0x3b0);
    *(undefined8 *)(param_1 + 0x180) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button2_longer");
    uVar5 = FUN_100955fbc(uVar5,local_d0,param_1 + 0x448);
    *(undefined8 *)(param_1 + 0x188) = uVar5;
    if (local_c8 == local_b8) goto LAB_1009f2b02;
    goto LAB_1009f2afd;
  case 3:
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"text_question_with_text_box");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x160) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button1");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x3b0);
    *(undefined8 *)(param_1 + 0x180) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button2");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x448);
    *(undefined8 *)(param_1 + 0x188) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"generic_text_box");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    plVar6 = (long *)FUN_1009f2dfe(uVar5,local_d0,param_1 + 0x1d8);
    *puVar2 = plVar6;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar6 = (long *)*puVar2;
    }
    break;
  case 4:
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"text_question_with_text_box");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x160) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button1");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x3b0);
    *(undefined8 *)(param_1 + 0x180) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button2");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x448);
    *(undefined8 *)(param_1 + 0x188) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"generic_text_box");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    plVar6 = (long *)FUN_1009f2dfe(uVar5,local_d0,param_1 + 0x1d8);
    *puVar2 = plVar6;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar6 = (long *)*puVar2;
    }
    (**(code **)(*plVar6 + 0x170))(plVar6);
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"text_generic_combo");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x270);
    *(undefined8 *)(param_1 + 0x170) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *puVar1;
    FUN_100ab16ee(local_d0,"generic_combo");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    plVar6 = (long *)FUN_100956aa7(uVar5,local_d0);
    *(long **)(param_1 + 0x178) = plVar6;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar6 = *(long **)(param_1 + 0x178);
    }
    if (0 < *(int *)(param_1 + 0x310)) {
      lVar8 = 0;
      lVar7 = 0;
      do {
        (**(code **)(*plVar6 + 0x208))(plVar6,*(long *)(param_1 + 0x308) + lVar8);
        lVar7 = lVar7 + 1;
        plVar6 = *(long **)(param_1 + 0x178);
        lVar8 = lVar8 + 0x98;
      } while (lVar7 < *(int *)(param_1 + 0x310));
    }
    (**(code **)(*plVar6 + 0x88))(plVar6,**(undefined4 **)(param_1 + 0x1d0));
    goto LAB_1009f2b02;
  case 5:
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"text_question_with_text_box");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x160) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button1");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x3b0);
    *(undefined8 *)(param_1 + 0x180) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button2");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x448);
    *(undefined8 *)(param_1 + 0x188) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"generic_text_box_simple_1");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    local_178 = 0;
    local_174 = 0;
    uVar5 = FUN_1009566bf(uVar5,local_d0,*(undefined8 *)(param_1 + 0x1c0));
    *(undefined8 *)(param_1 + 400) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *puVar1;
    FUN_100ab16ee(local_d0,"generic_text_box_simple_2");
    FUN_100ab16ee(local_168,"");
    local_170 = 0xbf800000;
    local_16c = 0xbf800000;
    local_178 = 0;
    local_174 = 0;
    uVar5 = FUN_1009566bf(uVar5,local_d0,local_168);
    *(undefined8 *)(param_1 + 0x198) = uVar5;
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    local_d0[0] = 1;
    (**(code **)(**(long **)(param_1 + 0x198) + 0x38))();
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"text_generic_label2");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0x170) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    (**(code **)(**(long **)(param_1 + 400) + 0x170))();
    goto LAB_1009f2b02;
  case 6:
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"text_question_with_text_box");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    uVar5 = FUN_100956383(uVar5,local_d0,param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x160) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button1");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x3b0);
    *(undefined8 *)(param_1 + 0x180) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"button2");
    uVar5 = FUN_100955acd(0xbf800000,0xbf800000,0,uVar5,local_d0,param_1 + 0x448);
    *(undefined8 *)(param_1 + 0x188) = uVar5;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x150);
    FUN_100ab16ee(local_d0,"generic_text_box_simple_1");
    local_168[0] = 0xbf800000;
    local_170 = 0xbf800000;
    local_16c = 0;
    local_178 = 0;
    local_174 = 0;
    plVar6 = (long *)FUN_1009566bf(uVar5,local_d0,*(undefined8 *)(param_1 + 0x1c0));
    *(long **)(param_1 + 400) = plVar6;
    if (local_c8 != local_b8) {
      _free(local_c8);
      plVar6 = *(long **)(param_1 + 400);
    }
  }
  (**(code **)(*plVar6 + 0x170))(plVar6);
LAB_1009f2b02:
  FUN_100929ec4(&DAT_10383a160,*(undefined8 *)(param_1 + 0x150));
  *(undefined1 *)(param_1 + 0x314) = DAT_10383ada8;
  DAT_101465049 = 1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

