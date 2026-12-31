// Yes_no_window::activate()  Windows 0x5c69a0

void __fastcall FUN_005c69a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_142 [2];
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  uint local_134 [38];
  undefined1 auStack_9c [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  local_134[0] = 0;
  if (*(int *)(param_1 + 4) == 0) {
    FUN_00452e60("ui_ok");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_90);
    FUN_00452fb0((void *)(param_1 + 0x33c),puVar1);
    FUN_00452ed0();
  }
  iVar2 = FUN_00624936(0x380);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00452e60("yes_no");
    local_134[0] = 1;
    uVar3 = FUN_0054d270(local_90,0);
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar3;
  if ((local_134[0] & 1) != 0) {
    FUN_00452ed0();
  }
  local_13c = 0x3e800000;
  local_138 = 0x3e4ccccd;
  local_98 = 0x3f000000;
  local_94 = 0x3ee147ae;
  FUN_00456bf0(&local_13c);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))(&local_98);
  FUN_00452e60("message_window");
  FUN_0043d1e0(&local_94);
  uVar3 = FUN_0041c2b0();
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))(0,uVar3);
  uStack_140 = 0;
  local_13c = 0xbf800000;
  FUN_00452e60("text_title");
  uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),auStack_9c,param_1 + 0x2ac,
                       auStack_142 + -0xe,&local_13c,&uStack_140);
  *(undefined4 *)(param_1 + 0x140) = uVar3;
  FUN_00452ed0();
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  if (iVar2 == 6) {
    local_13c = 0xbf800000;
    uStack_140 = 0xbf800000;
    FUN_00452e60("text_question_with_text_box");
    uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),auStack_9c,param_1 + 0x1c,&uStack_140,
                         &local_13c,auStack_142 + -0xe);
    *(undefined4 *)(param_1 + 0x144) = uVar3;
    FUN_00452ed0();
    FUN_00452e60("button1");
    uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_9c,param_1 + 0x33c,0xbf800000,
                         0xbf800000,0);
    *(undefined4 *)(param_1 + 0x154) = uVar3;
    FUN_00452ed0();
    FUN_00452e60("button2");
    uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_9c,param_1 + 0x3cc,0xbf800000,
                         0xbf800000,0);
    *(undefined4 *)(param_1 + 0x158) = uVar3;
    FUN_00452ed0();
    local_13c = 0;
    uStack_140 = 0;
    FUN_00452e60("generic_text_box_simple_1");
    uVar3 = FUN_0045b2e0(*(undefined4 *)(param_1 + 0x13c),auStack_9c,
                         *(undefined4 *)(param_1 + 0x174),auStack_142 + -6,auStack_142 + -10,
                         &uStack_140,&local_13c,auStack_142 + -0xe);
    *(undefined4 *)(param_1 + 0x15c) = uVar3;
  }
  else {
    if (iVar2 != 5) {
      if (iVar2 == 4) {
        FUN_00452e60("text_question_with_text_box");
        uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x1c,
                             auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
        *(undefined4 *)(param_1 + 0x144) = uVar3;
        FUN_00452ed0();
        FUN_00452e60("button1");
        uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x33c,0xbf800000,
                             0xbf800000,0);
        *(undefined4 *)(param_1 + 0x154) = uVar3;
        FUN_00452ed0();
        FUN_00452e60("button2");
        uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x3cc,0xbf800000,
                             0xbf800000,0);
        *(undefined4 *)(param_1 + 0x158) = uVar3;
        FUN_00452ed0();
        FUN_00452e60("generic_text_box");
        uVar3 = FUN_005befb0(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x180,
                             auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
        *(undefined4 *)(param_1 + 0x148) = uVar3;
        FUN_00452ed0();
        (**(code **)(**(int **)(param_1 + 0x148) + 0xb4))();
        FUN_00452e60("text_generic_combo");
        uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x210,
                             auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
        *(undefined4 *)(param_1 + 0x14c) = uVar3;
        FUN_00452ed0();
        FUN_00452e60("generic_combo");
        uVar3 = FUN_005c4db0(*(undefined4 *)(param_1 + 0x13c),local_134,auStack_142 + -0xe,
                             auStack_142 + -10,auStack_142 + -6);
        *(undefined4 *)(param_1 + 0x150) = uVar3;
        FUN_00452ed0();
        iVar2 = 0;
        if (0 < *(int *)(param_1 + 0x2a4)) {
          iVar5 = 0;
          do {
            (**(code **)(**(int **)(param_1 + 0x150) + 0x100))(*(int *)(param_1 + 0x2a0) + iVar5);
            iVar2 = iVar2 + 1;
            iVar5 = iVar5 + 0x90;
          } while (iVar2 < *(int *)(param_1 + 0x2a4));
        }
        (**(code **)(**(int **)(param_1 + 0x150) + 0x40))(**(undefined4 **)(param_1 + 0x17c));
      }
      else if (iVar2 == 3) {
        FUN_00452e60("text_question_with_text_box");
        uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x1c,
                             auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
        *(undefined4 *)(param_1 + 0x144) = uVar3;
        FUN_00452ed0();
        FUN_00452e60("button1");
        uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x33c,0xbf800000,
                             0xbf800000,0);
        *(undefined4 *)(param_1 + 0x154) = uVar3;
        FUN_00452ed0();
        FUN_00452e60("button2");
        uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x3cc,0xbf800000,
                             0xbf800000,0);
        *(undefined4 *)(param_1 + 0x158) = uVar3;
        FUN_00452ed0();
        FUN_00452e60("generic_text_box");
        uVar3 = FUN_005befb0(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x180,
                             auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
        *(undefined4 *)(param_1 + 0x148) = uVar3;
        FUN_00452ed0();
        (**(code **)(**(int **)(param_1 + 0x148) + 0xb4))();
      }
      else {
        if (iVar2 == 2) {
          FUN_00452e60("text_question");
          uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x1c,
                               auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
          *(undefined4 *)(param_1 + 0x144) = uVar3;
          FUN_00452ed0();
          FUN_00452e60("button1_longer");
          uVar3 = FUN_005c4170(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x33c,0xbf800000
                               ,0xbf800000,0);
          *(undefined4 *)(param_1 + 0x154) = uVar3;
          FUN_00452ed0();
          FUN_00452e60("button2_longer");
          uVar3 = FUN_005c4170(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x3cc,0xbf800000
                               ,0xbf800000,0);
          *(undefined4 *)(param_1 + 0x158) = uVar3;
        }
        else if (iVar2 == 1) {
          FUN_00452e60("text_question");
          uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x1c,
                               auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
          *(undefined4 *)(param_1 + 0x144) = uVar3;
          FUN_00452ed0();
          FUN_00452e60("button1");
          uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x33c,0xbf800000
                               ,0xbf800000,0);
          *(undefined4 *)(param_1 + 0x154) = uVar3;
          FUN_00452ed0();
          FUN_00452e60("button2");
          uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x3cc,0xbf800000
                               ,0xbf800000,0);
          *(undefined4 *)(param_1 + 0x158) = uVar3;
        }
        else {
          FUN_00452e60("text_question");
          uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x1c,
                               auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
          *(undefined4 *)(param_1 + 0x144) = uVar3;
          FUN_00452ed0();
          FUN_00452e60("button");
          uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0x33c,0xbf800000
                               ,0xbf800000,0);
          *(undefined4 *)(param_1 + 0x154) = uVar3;
        }
        FUN_00452ed0();
      }
      goto LAB_005c7596;
    }
    FUN_00452e60("text_question_with_text_box");
    uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),auStack_9c,param_1 + 0x1c,
                         auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
    *(undefined4 *)(param_1 + 0x144) = uVar3;
    FUN_00452ed0();
    FUN_00452e60("button1");
    uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_9c,param_1 + 0x33c,0xbf800000,
                         0xbf800000,0);
    *(undefined4 *)(param_1 + 0x154) = uVar3;
    FUN_00452ed0();
    FUN_00452e60("button2");
    uVar3 = FUN_005c4430(*(undefined4 *)(param_1 + 0x13c),auStack_9c,param_1 + 0x3cc,0xbf800000,
                         0xbf800000,0);
    *(undefined4 *)(param_1 + 0x158) = uVar3;
    FUN_00452ed0();
    local_13c = 0xbf800000;
    uStack_140 = 0xbf800000;
    FUN_00452e60("generic_text_box_simple_1");
    uVar3 = FUN_0045b2e0(*(undefined4 *)(param_1 + 0x13c),auStack_9c,
                         *(undefined4 *)(param_1 + 0x174),&uStack_140,&local_13c,auStack_142 + -0xe,
                         auStack_142 + -10,auStack_142 + -6);
    *(undefined4 *)(param_1 + 0x15c) = uVar3;
    FUN_00452ed0();
    local_13c = 0xbf800000;
    uStack_140 = 0xbf800000;
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00452e60("generic_text_box_simple_2");
    uVar3 = FUN_0045b2e0(*(undefined4 *)(param_1 + 0x13c),auStack_9c,local_134,&uStack_140,
                         &local_13c,auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
    *(undefined4 *)(param_1 + 0x160) = uVar3;
    FUN_00452ed0();
    FUN_00452ed0();
    local_138 = CONCAT13(1,(undefined3)local_138);
    (**(code **)(**(int **)(param_1 + 0x160) + 0x18))((int)&local_138 + 3);
    FUN_00452e60("text_generic_label2");
    uVar3 = FUN_0045b150(*(undefined4 *)(param_1 + 0x13c),local_134,param_1 + 0xac,
                         auStack_142 + -0xe,auStack_142 + -10,auStack_142 + -6);
    *(undefined4 *)(param_1 + 0x14c) = uVar3;
  }
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x15c) + 0xb4))();
LAB_005c7596:
  DAT_00870be0 = 1;
  if (DAT_0086c2ac == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = DAT_0086c2b4 - DAT_0086c2ac >> 2;
  }
  if ((uint)((int)DAT_0086c2b0 - DAT_0086c2ac >> 2) < uVar4) {
    *DAT_0086c2b0 = *(undefined4 *)(param_1 + 0x13c);
    DAT_0086c2b0 = DAT_0086c2b0 + 1;
    *(undefined1 *)(param_1 + 0x2a8) = DAT_0086cd90;
    DAT_00dd83c1 = 1;
    return;
  }
  FUN_00438900(DAT_0086c2b0,1,auStack_142 + -6);
  *(undefined1 *)(param_1 + 0x2a8) = DAT_0086cd90;
  DAT_00dd83c1 = 1;
  return;
}

