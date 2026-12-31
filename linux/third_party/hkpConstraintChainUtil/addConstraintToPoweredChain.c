// hkpConstraintChainUtil::addConstraintToPoweredChain(hkpConstraintChainInstance*, hkpEntity*, hkVector4f const&, hkpConstraintMotor*, hkpConstraintMotor*, hkpConstraintMotor*)  Linux 0x13308a0

/* hkpConstraintChainUtil::addConstraintToPoweredChain(hkpConstraintChainInstance*, hkpEntity*,
   hkVector4f const&, hkpConstraintMotor*, hkpConstraintMotor*, hkpConstraintMotor*) */

void hkpConstraintChainUtil::addConstraintToPoweredChain
               (hkpConstraintChainInstance *param_1,hkpEntity *param_2,hkVector4f *param_3,
               hkpConstraintMotor *param_4,hkpConstraintMotor *param_5,hkpConstraintMotor *param_6)

{
  long lVar1;
  float fVar2;
  float fVar3;
  hkpEntity *phVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  hkpConstraintMotor *local_38;
  hkpConstraintMotor *local_30;
  hkpConstraintMotor *local_28;
  
  lVar5 = 0;
  lVar1 = *(long *)(*(long *)(param_1 + 0x70) + -8 + (long)*(int *)(param_1 + 0x78) * 8);
  if (*(char *)(lVar1 + 0x48) == '\x01') {
    lVar5 = lVar1 + 0x20 + (long)*(char *)(lVar1 + 0x40);
  }
  phVar4 = (hkpEntity *)0x0;
  if (param_2[0x48] == (hkpEntity)0x1) {
    phVar4 = param_2 + (long)(char)param_2[0x40] + 0x20;
  }
  fVar9 = *(float *)param_3 - *(float *)(lVar5 + 0x1a0);
  fVar10 = *(float *)(param_3 + 4) - *(float *)(lVar5 + 0x1a4);
  fVar11 = *(float *)(param_3 + 8) - *(float *)(lVar5 + 0x1a8);
  fVar6 = *(float *)param_3 - *(float *)(phVar4 + 0x1a0);
  fVar7 = *(float *)(param_3 + 4) - *(float *)(phVar4 + 0x1a4);
  fVar8 = *(float *)(param_3 + 8) - *(float *)(phVar4 + 0x1a8);
  local_78 = fVar9 * *(float *)(lVar5 + 0x170) + *(float *)(lVar5 + 0x174) * fVar10 +
             *(float *)(lVar5 + 0x178) * fVar11;
  fStack_74 = fVar9 * *(float *)(lVar5 + 0x180) + *(float *)(lVar5 + 0x184) * fVar10 +
              *(float *)(lVar5 + 0x188) * fVar11;
  fStack_70 = fVar9 * *(float *)(lVar5 + 400) + *(float *)(lVar5 + 0x194) * fVar10 +
              *(float *)(lVar5 + 0x198) * fVar11;
  fStack_6c = fVar9 * *(float *)(lVar5 + 0x194) + *(float *)(lVar5 + 0x19c) * fVar10 +
              *(float *)(lVar5 + 0x19c) * fVar11;
  fVar9 = *(float *)(lVar5 + 0x1e0);
  fVar10 = *(float *)(lVar5 + 0x1e4);
  fVar11 = *(float *)(lVar5 + 0x1e8);
  fVar2 = *(float *)(lVar5 + 0x1ec);
  local_68 = fVar6 * *(float *)(phVar4 + 0x170) + *(float *)(phVar4 + 0x174) * fVar7 +
             *(float *)(phVar4 + 0x178) * fVar8;
  fStack_64 = fVar6 * *(float *)(phVar4 + 0x180) + *(float *)(phVar4 + 0x184) * fVar7 +
              *(float *)(phVar4 + 0x188) * fVar8;
  fStack_60 = fVar6 * *(float *)(phVar4 + 400) + *(float *)(phVar4 + 0x194) * fVar7 +
              *(float *)(phVar4 + 0x198) * fVar8;
  fStack_5c = fVar6 * *(float *)(phVar4 + 0x194) + *(float *)(phVar4 + 0x19c) * fVar7 +
              *(float *)(phVar4 + 0x19c) * fVar8;
  fVar6 = *(float *)(phVar4 + 0x1e0);
  fVar7 = *(float *)(phVar4 + 0x1e4);
  fVar8 = *(float *)(phVar4 + 0x1e8);
  fVar3 = *(float *)(phVar4 + 0x1ec);
  local_58 = ((fVar8 * fVar10 - fVar11 * fVar7) - fVar3 * fVar9) + fVar2 * fVar6;
  fStack_54 = ((fVar6 * fVar11 - fVar9 * fVar8) - fVar3 * fVar10) + fVar2 * fVar7;
  fStack_50 = ((fVar7 * fVar9 - fVar10 * fVar6) - fVar3 * fVar11) + fVar2 * fVar8;
  fStack_4c = fVar9 * fVar6 + fVar11 * fVar8 + fVar10 * fVar7 + fVar2 * fVar3;
  local_38 = param_4;
  local_30 = param_5;
  local_28 = param_6;
  hkpPoweredChainData::addConstraintInfoInBodySpace
            (*(hkpPoweredChainData **)(param_1 + 0x18),(hkVector4f *)&local_78,
             (hkVector4f *)&local_68,(hkQuaternionf *)&local_58,param_4,param_5,param_6);
  hkpConstraintChainInstance::addEntity(param_1,param_2);
  return;
}

