// Presentation_container::add_mesh_object_with_item_id(int)  Windows 0x564090

int __fastcall FUN_00564090(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  int *local_4;
  
  local_20 = param_1;
  piVar2 = (int *)FUN_00624936(0x2d0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    *piVar2 = (int)rglImage_widget::vftable;
  }
  local_1c = 0;
  local_18 = 0;
  FUN_00456bf0(&local_1c);
  local_24 = ~(*(uint *)(param_1 + 0x14) >> 7) & 0x100 | 0x200;
  (**(code **)(*piVar2 + 0x84))(&local_24);
  local_14 = 0;
  iVar3 = FUN_004e1990(0x3db43958,*(undefined4 *)(DAT_008b82a0 + 0x6e0));
  if (iVar3 != 0) {
    uVar6 = 0;
    iVar5 = 0;
    do {
      if ((uint)(*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2) <= uVar6) break;
      local_20 = *(uint *)(iVar5 + *(int *)(iVar3 + 0x4c));
      local_10 = 0;
      local_c = 0;
      local_8 = (float)(int)uVar6 * -1.0;
      FUN_004444d0(&local_10);
      iVar4 = 0;
      if ((3 < (int)uVar6) && (iVar4 = 2, 4 < (int)uVar6)) {
        iVar4 = 3;
      }
      iVar4 = iVar4 + uVar6;
      (**(code **)(*piVar2 + 0x94))(iVar4 + 1,local_20);
      *(undefined1 *)((int)piVar2 + iVar4 + 0x1e9) = 1;
      uVar6 = uVar6 + 1;
      *(float *)(piVar2[iVar4 + 0x71] + 0x250) = *(float *)(piVar2[iVar4 + 0x71] + 0x250) + 2.0;
      *(undefined4 *)(iVar5 + *(int *)(iVar3 + 0x4c)) = 0;
      iVar5 = iVar5 + 4;
      param_1 = local_24;
    } while ((int)uVar6 < 6);
    FUN_0043ea00();
    FUN_00624159(iVar3);
  }
  (**(code **)(*piVar2 + 0x20))();
  *(undefined1 *)(piVar2 + 100) = 0;
  if (*(int *)(param_1 + 0x30) < 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
  }
  else {
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760)
                + 0xf0))(piVar2);
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar1 - iVar3 >> 2) < uVar6) {
    *puVar1 = piVar2;
    *(undefined4 **)(param_1 + 8) = puVar1 + 1;
    return ((int)(puVar1 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  local_4 = piVar2;
  FUN_00438900(puVar1,1,&local_4);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

