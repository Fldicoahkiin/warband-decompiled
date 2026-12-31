// Presentation_container::add_slider_object(int, int)  Windows 0x552ad0

int __fastcall FUN_00552ad0(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_ae [2];
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [128];
  int iStack_10;
  int iStack_c;
  
  piVar4 = (int *)FUN_00624936(0x2e0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar4[0xb5] = 0x3c03126f;
    *piVar4 = (int)rglSlider_widget::vftable;
    piVar4[0xb4] = 0;
    piVar4[0xaf] = 0x3f800000;
    piVar4[0xb6] = 0;
    piVar4[0xb7] = 0;
  }
  local_98 = 0;
  local_94 = 0;
  FUN_00456bf0();
  FUN_00452e60();
  iVar1 = *piVar4;
  FUN_0043d1e0(local_90);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  FUN_00452e60();
  iVar1 = *piVar4;
  FUN_0043d1e0(&local_98);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))(4);
  FUN_00452ed0();
  (**(code **)(*piVar4 + 0x20))();
  (**(code **)(*piVar4 + 0x74))(auStack_ae + 6);
  pcVar2 = *(code **)(*piVar4 + 0x48);
  piVar4[0xb0] = (int)(float)iStack_10;
  piVar4[0xb1] = (int)(float)iStack_c;
  (*pcVar2)((float)iStack_10);
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar5 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar5 + 0xf0))(piVar4);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar3 - iVar1 >> 2) < uVar6) {
    *puVar3 = piVar4;
    *(undefined4 **)(param_1 + 8) = puVar3 + 1;
  }
  else {
    FUN_00438900(puVar3,1,auStack_ae + -6);
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

