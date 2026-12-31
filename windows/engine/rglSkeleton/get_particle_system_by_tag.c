// rglSkeleton::get_particle_system_by_tag(int const&, int const&)  Windows 0x541f50

undefined4 __thiscall FUN_00541f50(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  char unaff_DI;
  
  piVar1 = param_2;
  (**(code **)(*(int *)(*(int *)(param_1 + 4) + *param_2 * 0x21c) + 8))(&param_3,&param_2,*param_3);
  if (-1 < unaff_ESI) {
    if (unaff_DI == '\0') {
      iVar2 = *piVar1 * 0x21c + *(int *)(param_1 + 4);
      if ((*(int *)(iVar2 + 0x1e8) - *(int *)(iVar2 + 0x1e4) & 0xfffffffcU) != 0) {
        return *(undefined4 *)(*(int *)(**(int **)(iVar2 + 0x1e4) + 500) + unaff_ESI * 4);
      }
    }
    else {
      iVar2 = **(int **)(*piVar1 * 0x21c + 500 + *(int *)(param_1 + 4));
      if ((*(int *)(iVar2 + 0x50) - *(int *)(iVar2 + 0x4c) & 0xfffffffcU) != 0) {
        return *(undefined4 *)(*(int *)(**(int **)(iVar2 + 0x4c) + 500) + unaff_ESI * 4);
      }
    }
  }
  return 0;
}

