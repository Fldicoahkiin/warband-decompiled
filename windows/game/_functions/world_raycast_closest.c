// world_raycast_closest(rglVec3 const&, rglVec3 const&, rglBody_part**, rglEntity**)  Windows 0x4b78b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

float10 FUN_004b78b0(float *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_8108;
  float local_8104;
  float fStack_8100;
  float fStack_80fc;
  float fStack_80f8;
  float fStack_80f0;
  undefined1 auStack_80ec [16];
  float fStack_80dc;
  float fStack_80d8;
  float fStack_80d4;
  undefined1 local_80c8 [136];
  undefined4 local_8040 [16];
  int local_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x4b78ba;
  FUN_00435660(0x38d1b717,param_1,param_2);
  uVar3 = FUN_004146c0(local_8040);
  FUN_004112e0(uVar3);
  local_8108 = 1e+09;
  FUN_00435fb0(param_1,param_2,&DAT_01208110,local_8000,&local_8104);
  fVar2 = local_8104;
  iVar6 = 0;
  if (0 < (int)local_8104) {
    do {
      piVar1 = (int *)local_8000[iVar6];
      iVar4 = (**(code **)(*piVar1 + 4))();
      if ((iVar4 == 2) && (iVar4 = FUN_00414470(piVar1,local_80c8,1,auStack_80ec), iVar4 != 0)) {
        fStack_8100 = fStack_80dc - *param_1;
        fStack_80fc = fStack_80d8 - param_1[1];
        fStack_80f8 = fStack_80d4 - param_1[2];
        local_8104 = fStack_80f8 * fStack_80f8 +
                     fStack_8100 * fStack_8100 + fStack_80fc * fStack_80fc;
        if (local_8104 < local_8108) {
          *param_3 = piVar1;
          local_8108 = local_8104;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)fVar2);
  }
  local_8108 = local_8108 + 0.25;
  FUN_004b56d0(9,local_8000,&local_8104);
  iVar6 = 0;
  if (0 < (int)local_8104) {
    do {
      iVar4 = local_8000[iVar6];
      if (((*(int *)(iVar4 + 0x10) == 0xc) && (*(int *)(iVar4 + 0x98) != 0)) &&
         (iVar5 = FUN_00414470(*(int *)(iVar4 + 0x98),local_80c8,1,auStack_80ec), iVar5 != 0)) {
        fStack_8100 = fStack_80dc - *param_1;
        fStack_80fc = fStack_80d8 - param_1[1];
        fStack_80f8 = fStack_80d4 - param_1[2];
        fStack_80f0 = fStack_80f8 * fStack_80f8 +
                      fStack_80fc * fStack_80fc + fStack_8100 * fStack_8100;
        if (fStack_80f0 <= local_8108) {
          *param_3 = 0;
          *param_4 = iVar4;
          local_8108 = fStack_80f0;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_8104);
  }
  return (float10)local_8108;
}

