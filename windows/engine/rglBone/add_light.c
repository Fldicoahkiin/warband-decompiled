// rglBone::add_light(rglLight*)  Windows 0x450290

void __thiscall FUN_00450290(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4) & 0xfffffffcU) != 0) {
    iVar1 = **(int **)(param_1 + 0x1e4);
    iVar2 = *(int *)(iVar1 + 0x200);
    if (iVar2 != 0) {
      FUN_0041ea30();
      FUN_00624159(iVar2);
    }
    *(int *)(iVar1 + 0x200) = param_2;
    return;
  }
  if ((*(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500) >> 2 != 0) &&
     (*(int *)(**(int **)(param_1 + 500) + 0x50) - *(int *)(**(int **)(param_1 + 500) + 0x4c) >> 2
      != 0)) {
    FUN_00450250();
    return;
  }
  if (param_2 != 0) {
    FUN_0041ea30();
    FUN_00624159(param_2);
  }
  return;
}

