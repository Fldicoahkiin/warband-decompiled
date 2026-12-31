// rglBone::add_particle_system(rglParticle_system*)  Windows 0x450440

void __thiscall FUN_00450440(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if ((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4) & 0xfffffffcU) == 0) {
    if ((*(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500) >> 2 != 0) &&
       (*(int *)(**(int **)(param_1 + 500) + 0x50) - *(int *)(**(int **)(param_1 + 500) + 0x4c) >> 2
        != 0)) {
      FUN_004526c0(&param_2);
    }
    return;
  }
  iVar1 = **(int **)(param_1 + 0x1e4);
  iVar2 = *(int *)(iVar1 + 500);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(iVar1 + 0x1fc) - iVar2 >> 2;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x1f8);
  if ((uint)((int)puVar3 - iVar2 >> 2) < uVar4) {
    *puVar3 = param_2;
    *(undefined4 **)(iVar1 + 0x1f8) = puVar3 + 1;
    return;
  }
  FUN_00438900(puVar3,1,&param_2);
  return;
}

