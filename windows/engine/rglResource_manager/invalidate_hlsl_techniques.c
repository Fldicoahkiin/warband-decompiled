// rglResource_manager::invalidate_hlsl_techniques()  Windows 0x43db60

void __fastcall FUN_0043db60(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((DAT_008b8270 != 0) &&
     (piVar2 = *(int **)(param_1 + 0x4d4), piVar2 != *(int **)(param_1 + 0x4d8))) {
    do {
      iVar1 = *piVar2;
      *(undefined4 *)(iVar1 + 0xa8) = 0;
      *(undefined4 *)(iVar1 + 0xac) = 0;
      *(undefined4 *)(iVar1 + 0xb0) = 0;
      *(undefined4 *)(iVar1 + 0xb4) = 0;
      *(undefined4 *)(iVar1 + 0xb8) = 0;
      piVar2 = piVar2 + 1;
      *(undefined1 *)(iVar1 + 0xa0) = 0;
    } while (piVar2 != *(int **)(param_1 + 0x4d8));
  }
  return;
}

