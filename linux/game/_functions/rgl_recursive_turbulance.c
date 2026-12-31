// rgl_recursive_turbulance(float, float, int, int, rglVec3 const&, rglVec3&)  Linux 0xe625f0

/* rgl_recursive_turbulance(float, float, int, int, rglVec3 const&, rglVec3&) */

void rgl_recursive_turbulance
               (float param_1,float param_2,int param_3,int param_4,rglVec3 *param_5,
               rglVec3 *param_6)

{
  long lVar1;
  long in_FS_OFFSET;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_48;
  float local_44;
  float local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(param_6 + 8) = 0;
  *(undefined4 *)(param_6 + 4) = 0;
  *(undefined4 *)param_6 = 0;
  if (param_3 < 0) {
    fVar2 = 0.0;
    fVar3 = 0.0;
    fVar4 = 0.0;
    fVar6 = 0.0;
  }
  else {
    fVar5 = 1.0;
    fVar6 = 0.0;
    do {
      local_40 = 0.0;
      local_44 = 0.0;
      local_48 = 0.0;
      if (param_1 * fVar5 == 0.0) {
        fVar3 = 0.0;
        fVar4 = 0.0;
        fVar2 = 0.0;
        if (param_4 != 0) {
LAB_00e6266f:
          local_48 = fVar4;
          local_44 = fVar2;
          local_40 = fVar3;
        }
      }
      else {
        FUN_00e61f90(param_5,&local_48);
        if (param_4 != 0) {
          fVar2 = local_48 + local_44 + local_40;
          if (0.0 <= fVar2) {
            fVar2 = fVar2 + 2.0;
            fVar3 = fVar2 * local_40;
            fVar4 = local_48 * fVar2;
            fVar2 = local_44 * fVar2;
          }
          else {
            fVar2 = fVar2 - 2.0;
            fVar3 = fVar2 * local_40;
            fVar4 = local_48 * fVar2;
            fVar2 = local_44 * fVar2;
          }
          goto LAB_00e6266f;
        }
      }
      fVar4 = local_48 * fVar5;
      param_3 = param_3 + -1;
      fVar2 = local_40 * fVar5;
      fVar6 = fVar6 + fVar5;
      fVar3 = local_44 * fVar5;
      fVar5 = fVar5 * param_2;
      fVar4 = fVar4 + *(float *)param_6;
      fVar2 = fVar2 + *(float *)(param_6 + 8);
      fVar3 = fVar3 + *(float *)(param_6 + 4);
      *(float *)param_6 = fVar4;
      *(float *)(param_6 + 8) = fVar2;
      *(float *)(param_6 + 4) = fVar3;
      param_2 = 0.61;
    } while (param_3 != -1);
  }
  fVar6 = 1.0 / fVar6;
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)param_6 = fVar4 * fVar6;
  *(float *)(param_6 + 4) = fVar3 * fVar6;
  *(float *)(param_6 + 8) = fVar2 * fVar6;
  if (local_30 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

