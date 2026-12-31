// Presentation_container::add_text_box_object()  Windows 0x557390

int __fastcall FUN_00557390(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piStack_c4;
  undefined4 uStack_b0;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [152];
  
  uStack_b0 = (undefined4 *)0x5573a4;
  iVar2 = FUN_00624936(0x2f8);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0045a980();
  }
  uStack_b0 = &local_a0;
  local_a0 = 0;
  local_9c = 0;
  FUN_00456bf0();
  local_a0 = 0;
  uStack_b0 = &local_a0;
  local_9c = 0x3c1374bc;
  (**(code **)(*piVar3 + 0x80))();
  local_a0 = 0x3ca3d70a;
  (**(code **)(*piVar3 + 0x7c))();
  FUN_00452e60();
  iVar2 = *piVar3;
  FUN_0043d1e0(auStack_98);
  FUN_0041c2b0();
  (**(code **)(iVar2 + 0x94))();
  FUN_00452ed0();
  uStack_b0 = (undefined4 *)0x3f000000;
  piStack_c4 = (int *)0x0;
  FUN_00444180(&uStack_b0);
  piStack_c4 = (int *)0x557480;
  FUN_00452e60();
  iVar2 = *piVar3;
  piStack_c4 = (int *)0x557491;
  FUN_0043d1e0(&local_a0);
  FUN_0041c2b0();
  piStack_c4 = (int *)0x3;
  (**(code **)(iVar2 + 0x94))();
  FUN_00452ed0();
  uStack_b0 = (undefined4 *)0x3f800000;
  FUN_00444180(auStack_98 + -0x20,0,0x3f800000);
  (**(code **)(*piVar3 + 0x20))();
  FUN_00452e60(&DAT_007c0dd8);
  (**(code **)(*piVar3 + 200))(auStack_98 + -0x20,auStack_98 + -0x10);
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar4 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar4 + 0xf0))(piVar3);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar1 - iVar2 >> 2) < uVar5) {
    *puVar1 = piVar3;
    *(undefined4 **)(param_1 + 8) = puVar1 + 1;
    return ((int)(puVar1 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  piStack_c4 = piVar3;
  FUN_00438900(puVar1,1,&piStack_c4);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

