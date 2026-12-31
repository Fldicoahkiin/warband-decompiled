// rglRenderer::add_mesh_to_render(rglRender_context*, rglMesh*)  Windows 0x4307e0

void __thiscall FUN_004307e0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  iVar2 = param_2;
  if (*(int *)(param_2 + 0x22c) == 0) {
    local_4 = param_1;
    FUN_0042f7f0(param_2);
  }
  iVar5 = *(int *)(param_1 + 0x18aee4) * 0x940 +
          *(int *)(*(int *)(param_1 + 0x18aed4) + *(int *)(param_1 + 0x18aee0) * 4);
  *(undefined4 *)(iVar5 + 0x92c) = param_3;
  *(int *)(param_1 + 0x18aee4) = *(int *)(param_1 + 0x18aee4) + 1;
  local_4 = iVar5;
  if (0xff < *(uint *)(param_1 + 0x18aee4)) {
    *(int *)(param_1 + 0x18aee0) = *(int *)(param_1 + 0x18aee0) + 1;
    if ((uint)(*(int *)(param_1 + 0x18aed8) - *(int *)(param_1 + 0x18aed4) >> 2) <=
        *(uint *)(param_1 + 0x18aee0)) {
      iVar3 = FUN_00624936(0x94000);
      if (iVar3 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_00439060();
      }
      FUN_004526c0(&param_2);
    }
    *(undefined4 *)(param_1 + 0x18aee4) = 0;
  }
  iVar3 = *(int *)(iVar2 + 0x208);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(iVar2 + 0x210) - iVar3 >> 2;
  }
  piVar1 = *(int **)(iVar2 + 0x20c);
  if ((uint)((int)piVar1 - iVar3 >> 2) < uVar4) {
    *piVar1 = iVar5;
    *(int **)(iVar2 + 0x20c) = piVar1 + 1;
    return;
  }
  FUN_00438900(piVar1,1,&local_4);
  return;
}

