// rglMesh::render(rglRender_context*, rglMatrix_frame const&)  Windows 0x419850

void __fastcall FUN_00419850(int param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2 != 0) {
    do {
      FUN_0040a580();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2));
  }
  return;
}

