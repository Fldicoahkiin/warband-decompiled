// Presentation_container::set_object_mesh_rotation(int, rglMat3 const&)  Windows 0x543a60

void __thiscall FUN_00543a60(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [16];
  
  FUN_004146c0(local_40);
  puVar3 = local_40;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  if (*(int *)(iVar1 + 0x1c0) != 0) {
    puVar3 = local_40;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x1c0) + 0x218);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  if (*(int *)(iVar1 + 0x1d0) != 0) {
    puVar3 = local_40;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x1d0) + 0x218);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  if (*(int *)(iVar1 + 0x1cc) != 0) {
    puVar3 = local_40;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x1cc) + 0x218);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  if (*(int *)(iVar1 + 0x1d4) != 0) {
    puVar3 = local_40;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x1d4) + 0x218);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  if (*(int *)(iVar1 + 0x1d8) != 0) {
    puVar3 = local_40;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x1d8) + 0x218);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

