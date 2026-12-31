// rglMesh_lod::render(rglRender_context*, rglMatrix_frame const&)  Windows 0x423bf0

void __thiscall FUN_00423bf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 < *(int **)(param_1 + 8)) {
    do {
      if (*piVar1 != 0) {
        FUN_00422b00(param_2,param_3);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 < *(int **)(param_1 + 8));
  }
  return;
}

