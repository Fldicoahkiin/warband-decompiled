// Presentation_container::add_fill_slider_object(int, int)  Windows 0x556a10

int __fastcall FUN_00556a10(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int *piStack_bc;
  char *pcStack_b8;
  float fStack_b4;
  char *pcStack_b0;
  char local_a0 [8];
  undefined4 local_98 [2];
  char local_90 [128];
  int iStack_10;
  int iStack_c;
  
  pcStack_b0 = (char *)0x556a24;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00542590();
  }
  pcStack_b0 = local_a0;
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
  fStack_b4 = 7.844154e-39;
  FUN_00456bf0();
  local_a0[0] = '\x7f';
  local_a0[1] = '`';
  local_a0[2] = -0x39;
  local_a0[3] = '>';
  pcStack_b0 = "progressbar";
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = -0x80;
  local_a0[7] = '?';
  local_98[0] = 0x3f800000;
  fStack_b4 = 7.844201e-39;
  FUN_00452e60();
  iVar3 = *piVar4;
  pcStack_b0 = local_90;
  fStack_b4 = 7.844225e-39;
  FUN_0043d1e0();
  pcStack_b0 = (char *)0x556a89;
  pcStack_b0 = (char *)FUN_0041c2b0();
  fStack_b4 = 0.0;
  pcStack_b8 = (char *)0x556a96;
  (**(code **)(iVar3 + 0x94))();
  pcStack_b8 = (char *)0x556a9f;
  FUN_00452ed0();
  pcStack_b8 = (char *)0x3f800000;
  piStack_bc = (int *)0x0;
  FUN_00444180(local_98 + -4);
  pcStack_b8 = "handle_hor";
  piStack_bc = (int *)0x556ac5;
  FUN_00452e60();
  iVar3 = *piVar4;
  pcStack_b8 = (char *)local_98;
  piStack_bc = (int *)0x556ad6;
  FUN_0043d1e0();
  pcStack_b8 = (char *)0x556add;
  pcStack_b8 = (char *)FUN_0041c2b0();
  piStack_bc = (int *)0x4;
  (**(code **)(iVar3 + 0x94))();
  FUN_00452ed0();
  FUN_00452e60("progressbar_handle");
  iVar3 = FUN_0043d1e0(local_a0);
  piVar4[0xb9] = iVar3;
  FUN_00452ed0();
  piVar4[0xbc] = (int)pcStack_b0;
  piVar4[0xbd] = unaff_EBX;
  piVar4[0xbe] = unaff_EDI;
  pcVar1 = *(code **)(*piVar4 + 0x20);
  piVar4[0xbf] = unaff_ESI;
  (*pcVar1)();
  pcStack_b0 = (char *)0x3e800000;
  (**(code **)(*piVar4 + 0x74))(&pcStack_b0);
  fStack_b4 = (float)iStack_10;
  pcVar1 = *(code **)(*piVar4 + 0x48);
  piVar4[0xb0] = (int)fStack_b4;
  piVar4[0xb1] = (int)(float)iStack_c;
  (*pcVar1)(fStack_b4);
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar5 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar5 + 0xf0))(piVar4);
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar3 >> 2) < uVar6) {
    *puVar2 = piVar4;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
  }
  else {
    piStack_bc = piVar4;
    FUN_00438900(puVar2,1,&piStack_bc);
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

