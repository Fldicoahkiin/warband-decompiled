// hkpConstraintChainUtil::addConstraintToBallSocketChain(hkpConstraintChainInstance*, hkpEntity*, hkVector4f const&)  Linux 0x1330760

/* hkpConstraintChainUtil::addConstraintToBallSocketChain(hkpConstraintChainInstance*, hkpEntity*,
   hkVector4f const&) */

void hkpConstraintChainUtil::addConstraintToBallSocketChain
               (hkpConstraintChainInstance *param_1,hkpEntity *param_2,hkVector4f *param_3)

{
  long lVar1;
  hkpEntity *phVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x70) + -8 + (long)*(int *)(param_1 + 0x78) * 8);
  lVar3 = 0;
  if (*(char *)(lVar1 + 0x48) == '\x01') {
    lVar3 = lVar1 + 0x20 + (long)*(char *)(lVar1 + 0x40);
  }
  phVar2 = (hkpEntity *)0x0;
  if (param_2[0x48] == (hkpEntity)0x1) {
    phVar2 = param_2 + (long)(char)param_2[0x40] + 0x20;
  }
  fVar7 = *(float *)param_3 - *(float *)(lVar3 + 0x1a0);
  fVar8 = *(float *)(param_3 + 4) - *(float *)(lVar3 + 0x1a4);
  fVar9 = *(float *)(param_3 + 8) - *(float *)(lVar3 + 0x1a8);
  fVar4 = *(float *)param_3 - *(float *)(phVar2 + 0x1a0);
  fVar5 = *(float *)(param_3 + 4) - *(float *)(phVar2 + 0x1a4);
  fVar6 = *(float *)(param_3 + 8) - *(float *)(phVar2 + 0x1a8);
  local_48 = fVar7 * *(float *)(lVar3 + 0x170) + *(float *)(lVar3 + 0x174) * fVar8 +
             *(float *)(lVar3 + 0x178) * fVar9;
  fStack_44 = fVar7 * *(float *)(lVar3 + 0x180) + *(float *)(lVar3 + 0x184) * fVar8 +
              *(float *)(lVar3 + 0x188) * fVar9;
  fStack_40 = fVar7 * *(float *)(lVar3 + 400) + *(float *)(lVar3 + 0x194) * fVar8 +
              *(float *)(lVar3 + 0x198) * fVar9;
  fStack_3c = fVar7 * *(float *)(lVar3 + 0x194) + *(float *)(lVar3 + 0x19c) * fVar8 +
              *(float *)(lVar3 + 0x19c) * fVar9;
  local_38 = fVar4 * *(float *)(phVar2 + 0x170) + *(float *)(phVar2 + 0x174) * fVar5 +
             *(float *)(phVar2 + 0x178) * fVar6;
  fStack_34 = fVar4 * *(float *)(phVar2 + 0x180) + *(float *)(phVar2 + 0x184) * fVar5 +
              *(float *)(phVar2 + 0x188) * fVar6;
  fStack_30 = fVar4 * *(float *)(phVar2 + 400) + *(float *)(phVar2 + 0x194) * fVar5 +
              *(float *)(phVar2 + 0x198) * fVar6;
  fStack_2c = fVar4 * *(float *)(phVar2 + 0x194) + *(float *)(phVar2 + 0x19c) * fVar5 +
              *(float *)(phVar2 + 0x19c) * fVar6;
  hkpBallSocketChainData::addConstraintInfoInBodySpace
            (*(hkpBallSocketChainData **)(param_1 + 0x18),(hkVector4f *)&local_48,
             (hkVector4f *)&local_38,-1);
  hkpConstraintChainInstance::addEntity(param_1,param_2);
  return;
}

