// rglResource_manager::garbage_collect_render_target_textures(bool)  Windows 0x43e2f0

int __thiscall FUN_0043e2f0(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x464);
  iVar3 = 0;
  if (piVar2 != *(int **)(param_1 + 0x468)) {
    do {
      iVar1 = *piVar2;
      if ((((*(int *)(iVar1 + 0xa8) == 1) || (*(int *)(iVar1 + 0xa8) == 2)) &&
          (*(int *)(iVar1 + 0x94) == 0)) &&
         ((param_2 != '\0' || ((*(int *)(iVar1 + 0xc0) != 0x71 && (*(int *)(iVar1 + 0xc0) != 0x24)))
          ))) {
        FUN_0043e1c0(iVar1);
        piVar2 = *(int **)(param_1 + 0x464);
        iVar3 = iVar3 + 1;
      }
      else {
        piVar2 = piVar2 + 1;
      }
    } while (piVar2 != *(int **)(param_1 + 0x468));
  }
  return iVar3;
}

