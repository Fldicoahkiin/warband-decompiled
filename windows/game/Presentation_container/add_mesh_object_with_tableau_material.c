// Presentation_container::add_mesh_object_with_tableau_material(int, int, int)  Windows 0x5562e0

int __thiscall FUN_005562e0(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_retaddr;
  uint local_8;
  int *local_4;
  
  piVar2 = (int *)FUN_00624936(0x2d0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    *piVar2 = (int)rglImage_widget::vftable;
  }
  local_8 = 0;
  local_4 = (int *)0x0;
  FUN_00456bf0(&local_8);
  local_8 = ~(*(uint *)(param_1 + 0x14) >> 7) & 0x100 | 0x200;
  (**(code **)(*piVar2 + 0x84))(&local_8);
  if (unaff_retaddr < 0) {
    iVar3 = *piVar2;
    uVar4 = FUN_00555dc0(&param_2,&param_3);
    (**(code **)(iVar3 + 0x94))(0,uVar4);
  }
  else {
    this = (void *)FUN_00555be0(unaff_retaddr);
    FUN_0050ea30();
    uVar4 = param_2;
    iVar3 = FUN_0050e8a0(&param_3);
    *(undefined4 *)(iVar3 + 0x164) = uVar4;
    FUN_00419c10(this,iVar3);
    (**(code **)(*piVar2 + 0x94))(0,this);
  }
  (**(code **)(*piVar2 + 0x20))();
  if (*(int *)(param_1 + 0x30) < 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
  }
  else {
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760)
                + 0xf0))(piVar2);
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar1 - iVar3 >> 2) < uVar5) {
    *puVar1 = piVar2;
    *(undefined4 **)(param_1 + 8) = puVar1 + 1;
    return ((int)(puVar1 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  local_4 = piVar2;
  FUN_00438900(puVar1,1,&local_4);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

