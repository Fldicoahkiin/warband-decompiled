// rglBone::get_particle_system_by_tag(int*, bool*, int)  Windows 0x450330

void __thiscall FUN_00450330(int param_1,uint *param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  *param_3 = 0;
  uVar4 = 0xffffffff;
  if ((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4) & 0xfffffffcU) != 0) {
    iVar1 = **(int **)(param_1 + 0x1e4);
    uVar2 = 0;
    if (*(int *)(iVar1 + 0x1f8) - *(int *)(iVar1 + 500) >> 2 != 0) {
      piVar3 = *(int **)(iVar1 + 500);
      do {
        if (*(int *)(*piVar3 + 0x1a8) == param_4) {
          uVar4 = uVar2;
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar2 < (uint)(*(int *)(iVar1 + 0x1f8) - *(int *)(iVar1 + 500) >> 2));
    }
  }
  if ((*(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500) & 0xfffffffcU) == 0) {
    *param_2 = uVar4;
    return;
  }
  iVar1 = **(int **)(param_1 + 500);
  if ((*(int *)(iVar1 + 0x50) - *(int *)(iVar1 + 0x4c) & 0xfffffffcU) != 0) {
    iVar1 = **(int **)(iVar1 + 0x4c);
    uVar2 = 0;
    if (*(int *)(iVar1 + 0x1f8) - *(int *)(iVar1 + 500) >> 2 == 0) {
      *param_2 = uVar4;
      return;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(iVar1 + 500) + uVar2 * 4) + 0x1a8) == param_4) {
        *param_3 = 1;
        uVar4 = uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(iVar1 + 0x1f8) - *(int *)(iVar1 + 500) >> 2));
  }
  *param_2 = uVar4;
  return;
}

