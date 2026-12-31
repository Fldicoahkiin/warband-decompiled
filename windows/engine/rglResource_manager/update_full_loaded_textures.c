// rglResource_manager::update_full_loaded_textures()  Windows 0x4413c0

/* WARNING: Removing unreachable block (ram,0x004413ea) */

void __fastcall FUN_004413c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x680) != *(int *)(param_1 + 0x684)) {
    *(int *)(param_1 + 0x684) = *(int *)(param_1 + 0x680);
  }
  piVar2 = *(int **)(param_1 + 0x454);
  if (piVar2 != *(int **)(param_1 + 0x458)) {
    do {
      iVar1 = *piVar2;
      if (((*(int *)(iVar1 + 0xa8) == 0) && ((*(uint *)(iVar1 + 0xac) & 0x10000000) != 0)) &&
         (*(int *)(iVar1 + 0xe4) == 2)) {
        FUN_00441370(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x458));
  }
  return;
}

