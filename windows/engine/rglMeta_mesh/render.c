// rglMeta_mesh::render(rglRender_context*, rglMatrix_frame const&)  Windows 0x423c30

void __thiscall FUN_00423c30(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_40 [64];
  
  if (((*(uint *)(param_1 + 0xe0) & *(uint *)(param_2 + 0x1f8)) != 0) &&
     (*(int *)(param_1 + 0x9c) < *(int *)(param_1 + 0x98))) {
    uVar1 = FUN_00417920(local_40,param_1 + 0xa0);
    FUN_00423bf0(param_2,uVar1);
  }
  return;
}

