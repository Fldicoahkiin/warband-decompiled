// rglCombo_label_widget::create_controls()  Windows 0x45d5a0

void __fastcall FUN_0045d5a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *pfStack_144;
  float *pfStack_140;
  undefined4 uStack_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  local_124 = 0.0;
  local_128 = 0.0;
  pfStack_140 = &local_130;
  pfStack_144 = &local_124;
  local_130 = *(float *)(param_1 + 0x194) * 1.1 * 0.04;
  local_12c = *(float *)(param_1 + 0x198) * 0.04;
  uStack_134 = (float)CONCAT13(1,(undefined3)uStack_134);
  uVar2 = FUN_0045d420(param_1,(int)&uStack_134 + 3,&local_128);
  pfStack_140 = &local_130;
  local_128 = 0.0;
  pfStack_144 = &local_128;
  *(undefined4 *)(param_1 + 0x378) = uVar2;
  local_124 = *(float *)(param_1 + 0x194) * 7.1 * 0.04;
  uStack_134 = (float)((uint)uStack_134 & 0xffffff);
  local_130 = *(float *)(param_1 + 0x194) * 1.1 * 0.04;
  local_12c = *(float *)(param_1 + 0x198) * 0.04;
  uVar2 = FUN_0045d420(param_1,(int)&uStack_134 + 3,&local_124);
  pfStack_140 = (float *)&DAT_007c0dd8;
  local_128 = *(float *)(param_1 + 0x198) * 0.02;
  *(undefined4 *)(param_1 + 0x37c) = uVar2;
  local_124 = 0.0;
  local_130 = *(float *)(param_1 + 0x194) * 1.1 * 0.04;
  pfStack_144 = (float *)0x45d69c;
  FUN_00452e60();
  pfStack_140 = (float *)&DAT_007c0dd8;
  pfStack_144 = (float *)0x45d6ad;
  FUN_00452e60();
  pfStack_140 = &local_128;
  pfStack_144 = &local_124;
  uVar2 = FUN_0045b150(param_1,local_90,local_120,&local_130);
  *(undefined4 *)(param_1 + 0x380) = uVar2;
  pfStack_140 = (float *)0x45d6e4;
  FUN_00452ed0();
  pfStack_140 = (float *)0x45d6ed;
  FUN_00452ed0();
  local_130 = 2.24208e-44;
  pfStack_140 = &local_130;
  pfStack_144 = (float *)0x45d70a;
  (**(code **)(**(int **)(param_1 + 0x380) + 0x84))();
  pfStack_144 = (float *)&uStack_134;
  uStack_134 = *(float *)(param_1 + 0x194) * 6.0 * 0.04;
  local_130 = *(float *)(param_1 + 0x198) * 0.04;
  (**(code **)(**(int **)(param_1 + 0x380) + 0x74))();
  FUN_00452e60("cb_ui_title_panel");
  iVar1 = **(int **)(param_1 + 0x380);
  FUN_0043d1e0(&local_128);
  uVar2 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(4,uVar2);
  FUN_00452ed0();
  pfStack_140 = (float *)(*(float *)(param_1 + 0x194) * 0.472 * 0.04);
  (**(code **)(**(int **)(param_1 + 0x380) + 0x80))(&pfStack_140);
  pfStack_144 = (float *)(*(float *)(param_1 + 0x194) * 5.528 * 0.04);
  pfStack_140 = (float *)(*(float *)(param_1 + 0x198) * 0.707 * 0.04);
  (**(code **)(**(int **)(param_1 + 0x380) + 0x74))(&pfStack_144);
  return;
}

