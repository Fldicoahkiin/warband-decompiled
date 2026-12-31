// Presentation_container::add_fill_slider_object(int, int)  Windows 0x556a10

int __fastcall FUN_00556a10(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int *piStack_bc;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98 [2];
  undefined1 local_90 [128];
  int iStack_10;
  int iStack_c;
  
  iVar3 = FUN_00624936(0x308);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00542590();
  }
  local_a0 = 0;
  local_9c = 0;
  FUN_00456bf0();
  local_a0 = 0x3ec7607f;
  local_9c = 0x3f800000;
  local_98[0] = 0x3f800000;
  FUN_00452e60();
  iVar3 = *piVar4;
  FUN_0043d1e0(local_90);
  iVar5 = FUN_0041c2b0();
  (**(code **)(iVar3 + 0x94))();
  FUN_00452ed0();
  piStack_bc = (int *)0x0;
  FUN_00444180(local_98 + -4);
  piStack_bc = (int *)0x556ac5;
  FUN_00452e60();
  iVar3 = *piVar4;
  piStack_bc = (int *)0x556ad6;
  FUN_0043d1e0(local_98);
  FUN_0041c2b0();
  piStack_bc = (int *)0x4;
  (**(code **)(iVar3 + 0x94))();
  FUN_00452ed0();
  FUN_00452e60("progressbar_handle");
  iVar3 = FUN_0043d1e0(&local_a0);
  piVar4[0xb9] = iVar3;
  FUN_00452ed0();
  piVar4[0xbc] = iVar5;
  piVar4[0xbd] = unaff_EBX;
  piVar4[0xbe] = unaff_EDI;
  pcVar1 = *(code **)(*piVar4 + 0x20);
  piVar4[0xbf] = unaff_ESI;
  (*pcVar1)();
  (**(code **)(*piVar4 + 0x74))(local_98 + -6);
  pcVar1 = *(code **)(*piVar4 + 0x48);
  piVar4[0xb0] = (int)(float)iStack_10;
  piVar4[0xb1] = (int)(float)iStack_c;
  (*pcVar1)((float)iStack_10);
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar6 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar6 + 0xf0))(piVar4);
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar3 >> 2) < uVar7) {
    *puVar2 = piVar4;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
  }
  else {
    piStack_bc = piVar4;
    FUN_00438900(puVar2,1,&piStack_bc);
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

