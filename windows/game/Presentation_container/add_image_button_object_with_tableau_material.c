// Presentation_container::add_image_button_object_with_tableau_material(int, int, int)  Windows 0x5567d0

int __thiscall FUN_005567d0(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int unaff_EDI;
  undefined1 uStack00000000;
  int *local_c;
  undefined4 local_8;
  int local_4;
  
  local_4 = param_1;
  piVar2 = (int *)FUN_00624936(0x2e0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar2[0xb4] = 0;
    *(undefined1 *)((int)piVar2 + 0x1f2) = 0;
    *(undefined1 *)(piVar2 + 0xb6) = 0;
    piVar2[0xb7] = 0;
    *piVar2 = (int)rglImage_button_widget::vftable;
  }
  local_c = (int *)0x0;
  local_8 = 0;
  FUN_00456bf0(&local_c);
  local_c = (int *)(~(*(uint *)(param_1 + 0x14) >> 7) & 0x100 | 0x200);
  (**(code **)(*piVar2 + 0x84))(&local_c);
  if (_uStack00000000 < 0) {
    iVar4 = *piVar2;
    uVar5 = FUN_00555dc0(&param_2,&param_3);
    (**(code **)(iVar4 + 0x94))(4,uVar5);
    iVar4 = *piVar2;
    uVar5 = FUN_00555dc0(&local_4,&uStack00000000);
    (**(code **)(iVar4 + 0x94))(3,uVar5);
  }
  else {
    pvVar3 = (void *)FUN_00555be0(_uStack00000000);
    FUN_0050ea30();
    uVar5 = param_2;
    iVar4 = FUN_0050e8a0(&param_3);
    *(undefined4 *)(iVar4 + 0x164) = uVar5;
    FUN_00419c10(pvVar3,iVar4);
    (**(code **)(*piVar2 + 0x94))(4,pvVar3);
    pvVar3 = (void *)FUN_00555be0(local_8);
    FUN_0050ea30();
    iVar4 = FUN_0050e8a0(&uStack00000000);
    *(undefined4 *)(iVar4 + 0x164) = uVar5;
    FUN_00419c10(pvVar3,iVar4);
    (**(code **)(*piVar2 + 0x94))(3,pvVar3);
    param_1 = unaff_EDI;
  }
  (**(code **)(*piVar2 + 0x20))();
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar6 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar6 + 0xf0))(piVar2);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar4 >> 2;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar1 - iVar4 >> 2) < uVar7) {
    *puVar1 = piVar2;
    *(undefined4 **)(param_1 + 8) = puVar1 + 1;
    return ((int)(puVar1 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  local_c = piVar2;
  FUN_00438900(puVar1,1,&local_c);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

