// hkLs_areVelocitiesOk(float, hkpConstraintSchemaInfo const&, float const*, int, hkpProcessCollisionInput const&)  Linux 0x124e360

/* hkLs_areVelocitiesOk(float, hkpConstraintSchemaInfo const&, float const*, int,
   hkpProcessCollisionInput const&) */

ulong hkLs_areVelocitiesOk
                (float param_1,hkpConstraintSchemaInfo *param_2,float *param_3,int param_4,
                hkpProcessCollisionInput *param_5)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = 0xffffffff;
  fVar5 = *(float *)(*(long *)param_5 + 0x2754 + (long)*(char *)(*(long *)param_2 + 0x38) * 0x40) *
          *(float *)(param_2 + 0x10);
  if (0 < param_4) {
    uVar3 = 0;
    do {
      fVar4 = ABS(param_3[uVar3]) * param_1;
      bVar1 = fVar5 < fVar4;
      if (fVar5 <= fVar4) {
        fVar5 = fVar4;
      }
      if (bVar1) {
        uVar2 = uVar3 & 0xffffffff;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < param_4);
  }
  return uVar2;
}

