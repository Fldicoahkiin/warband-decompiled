// rglRenderer::add_render_context_to_this_frame(rglRender_context*)  Windows 0x42f7f0

void __thiscall FUN_0042f7f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  if ((*(char *)(param_2 + 500) == '\0') && (*(char *)(param_2 + 0x1fc) != '\0')) {
    if ((*(uint *)(param_2 + 0x1dc) & 0x1000) != 0) {
      FUN_004526c0(&param_2);
      *(undefined1 *)(iVar2 + 500) = 1;
      return;
    }
    FUN_00438ce0((*(int *)(param_1 + 0x18aef0) - *(int *)(param_1 + 0x18aeec) >> 2) + 1);
    iVar3 = *(int *)(param_1 + 0x18aef0) - *(int *)(param_1 + 0x18aeec) >> 2;
    while (iVar3 = iVar3 + -1, 0 < iVar3) {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18aeec) + iVar3 * 4);
      *puVar1 = puVar1[-1];
    }
    **(int **)(param_1 + 0x18aeec) = iVar2;
    *(undefined1 *)(iVar2 + 500) = 1;
  }
  return;
}

