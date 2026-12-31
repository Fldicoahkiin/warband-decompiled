// rglResource_manager::restore_hlsl_techniques_Imp(rglOpenGL_effect*)  Windows 0x43dbc0

void __thiscall FUN_0043dbc0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4d4);
  if (iVar1 != *(int *)(param_1 + 0x4d8)) {
    do {
      FUN_0043bc90(param_2);
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(param_1 + 0x4d8));
  }
  return;
}

