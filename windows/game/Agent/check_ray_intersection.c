// Agent::check_ray_intersection(rglCapsule&, rglVec3&, int) const  Windows 0x4a6f00

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_004a6f00(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_8028;
  undefined4 uStack_8024;
  undefined4 uStack_8020;
  undefined4 uStack_801c;
  undefined4 uStack_8018;
  int aiStack_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x4a6f0a;
  uVar1 = (**(code **)(*param_1 + 0x28))();
  uVar2 = (**(code **)(*param_1 + 0x2c))();
  FUN_00449460(uVar1,uVar2,param_3,aiStack_8000,&iStack_8028);
  iVar3 = 0;
  iVar4 = 0;
  if (0 < iStack_8028) {
    do {
      if (iVar3 != 0) {
        return iVar3;
      }
      if (((*(uint *)(aiStack_8000[iVar4] + 8) & 0x8002) == 0) &&
         (iVar3 = FUN_00414470(param_1,aiStack_8000[iVar4],1,&uStack_8024), iVar3 != 0)) {
        *param_2 = uStack_8024;
        param_2[1] = uStack_8020;
        param_2[2] = uStack_801c;
        param_2[3] = uStack_8018;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_8028);
  }
  return iVar3;
}

