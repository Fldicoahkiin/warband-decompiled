// hkpMoppCachedShapeMediator::projectPrimitives(hkVector4f const&, int, hkpMoppCompilerPrimitive*, int, float*, float*)  Linux 0x12c79c0

/* hkpMoppCachedShapeMediator::projectPrimitives(hkVector4f const&, int, hkpMoppCompilerPrimitive*,
   int, float*, float*) */

void __thiscall
hkpMoppCachedShapeMediator::projectPrimitives
          (hkpMoppCachedShapeMediator *this,hkVector4f *param_1,int param_2,
          hkpMoppCompilerPrimitive *param_3,int param_4,float *param_5,float *param_6)

{
  long lVar1;
  hkpMoppCompilerPrimitive *phVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  lVar5 = (long)param_2;
  lVar1 = *(long *)(this + 0x10) + (long)*(int *)(param_3 + 4) * 0x6c;
  fVar7 = *(float *)(lVar1 + 4 + lVar5 * 8);
  fVar6 = *(float *)(lVar1 + 8 + lVar5 * 8);
  *(float *)(param_3 + 8) = fVar7;
  *(float *)(param_3 + 0xc) = fVar6;
  if (1 < param_4) {
    phVar2 = param_3 + (ulong)(param_4 - 2) * 0x14 + 0x14;
    do {
      lVar1 = *(long *)(this + 0x10) + (long)*(int *)(param_3 + 0x18) * 0x6c;
      fVar3 = *(float *)(lVar1 + 4 + lVar5 * 8);
      fVar4 = *(float *)(lVar1 + 8 + lVar5 * 8);
      *(float *)(param_3 + 0x1c) = fVar3;
      *(float *)(param_3 + 0x20) = fVar4;
      param_3 = param_3 + 0x14;
      if (fVar3 <= fVar7) {
        fVar7 = fVar3;
      }
      if (fVar6 <= fVar4) {
        fVar6 = fVar4;
      }
    } while (param_3 != phVar2);
  }
  *param_5 = fVar7;
  *param_6 = fVar6;
  return;
}

