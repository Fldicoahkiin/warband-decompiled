// rglMesh::tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&)  Windows 0x41f470

void __thiscall FUN_0041f470(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  int *piVar3;
  undefined1 local_40 [64];
  
  piVar3 = *(int **)(param_1 + 500);
  if (piVar3 != *(int **)(param_1 + 0x1f8)) {
    do {
      uVar1 = FUN_00417920(local_40,param_1 + 0x218);
      FUN_00424a70(param_3,uVar1);
      pfVar2 = (float *)(**(code **)(*param_2 + 0x14))();
      if (*pfVar2 < *(float *)(*piVar3 + 0x1ac)) {
        (**(code **)(*param_2 + 0x18))(*piVar3 + 0x1ac,1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x1f8));
  }
  return;
}

