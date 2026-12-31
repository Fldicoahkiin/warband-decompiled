// leave_edit_mode(bool)  Windows 0x5b1930

void FUN_005b1930(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  *(undefined4 *)(DAT_008b82a0 + 0x19394) = 0;
  *(undefined4 *)(DAT_008b82a0 + 0x193b4) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x193b8) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x193bc) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x193c0) = 0xffffffff;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc664) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc670) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc678) + 0x134) = 0;
  if (*(int *)(DAT_008b829c + 0xc824) != 0) {
    *(undefined1 *)(*(int *)(DAT_008b829c + 0xc824) + 0x134) = 0;
  }
  if (*(int *)(DAT_008b829c + 0xc82c) != 0) {
    *(undefined1 *)(*(int *)(DAT_008b829c + 0xc82c) + 0x134) = 0;
  }
  if (*(int *)(DAT_008b82a0 + 0x194fc) != 0) {
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 0;
    DAT_00861520 = 0xffffffff;
    FUN_00452e60("ui_no_discard_changes");
    FUN_00452e60("ui_yes_save");
    FUN_00452e60("ui_question_save_changes");
    puVar4 = &DAT_00861520;
    uVar1 = FUN_0045b0b0(local_90);
    uVar2 = FUN_0045b0b0(local_1b0);
    uVar3 = FUN_0045b0b0(local_120);
    FUN_00541890(uVar3,uVar2,uVar1,puVar4);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_0054f830(0);
    *(undefined4 *)(DAT_008b82a0 + 0x1938c) = 0;
  }
  *(undefined4 *)(DAT_008b82a0 + 0x19538) = 0;
  if (param_1 == '\0') {
    return;
  }
  FUN_00504050();
  return;
}

