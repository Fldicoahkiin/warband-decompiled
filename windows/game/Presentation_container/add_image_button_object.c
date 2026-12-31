// Presentation_container::add_image_button_object(int, int)  Windows 0x556680

int __fastcall FUN_00556680(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar3 = (int *)FUN_00624936(0x2e0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar3[0xb4] = 0;
    *(undefined1 *)((int)piVar3 + 0x1f2) = 0;
    *(undefined1 *)(piVar3 + 0xb6) = 0;
    piVar3[0xb7] = 0;
    *piVar3 = (int)rglImage_button_widget::vftable;
  }
  local_8 = 0;
  local_4 = 0;
  FUN_00456bf0(&local_8);
  local_8 = ~(*(uint *)(param_1 + 0x14) >> 7) & 0x100 | 0x200;
  (**(code **)(*piVar3 + 0x84))(&local_8);
  iVar1 = *piVar3;
  uVar4 = FUN_00555be0(unaff_retaddr);
  (**(code **)(iVar1 + 0x94))(4,uVar4);
  iVar1 = *piVar3;
  uVar4 = FUN_00555be0(local_4);
  (**(code **)(iVar1 + 0x94))(3,uVar4);
  (**(code **)(*piVar3 + 0x20))();
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar5 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar5 + 0xf0))(piVar3);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar6) {
    *puVar2 = piVar3;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return ((int)(puVar2 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  FUN_00438900(puVar2,1,(int)register0x00000010 + -0x14);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

