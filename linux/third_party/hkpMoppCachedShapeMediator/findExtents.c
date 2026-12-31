// hkpMoppCachedShapeMediator::findExtents(hkVector4f const&, int, hkpMoppCompilerPrimitive const*, int, float*, float*)  Linux 0x12c7930

/* hkpMoppCachedShapeMediator::findExtents(hkVector4f const&, int, hkpMoppCompilerPrimitive const*,
   int, float*, float*) */

void __thiscall
hkpMoppCachedShapeMediator::findExtents
          (hkpMoppCachedShapeMediator *this,hkVector4f *param_1,int param_2,
          hkpMoppCompilerPrimitive *param_3,int param_4,float *param_5,float *param_6)

{
  long lVar1;
  float fVar2;
  int iVar3;
  hkpMoppCompilerPrimitive *phVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  lVar5 = (long)param_2;
  lVar1 = *(long *)(this + 0x10) + (long)*(int *)(param_3 + 4) * 0x6c;
  fVar7 = *(float *)(lVar1 + 4 + lVar5 * 8);
  fVar6 = *(float *)(lVar1 + 8 + lVar5 * 8);
  if (1 < param_4) {
    phVar4 = param_3 + 0x18;
    do {
      iVar3 = *(int *)phVar4;
      phVar4 = phVar4 + 0x14;
      lVar1 = *(long *)(this + 0x10) + (long)iVar3 * 0x6c;
      fVar2 = *(float *)(lVar1 + 4 + lVar5 * 8);
      if (fVar2 <= fVar7) {
        fVar7 = fVar2;
      }
      fVar2 = *(float *)(lVar1 + 8 + lVar5 * 8);
      if (fVar6 <= fVar2) {
        fVar6 = fVar2;
      }
    } while (phVar4 != param_3 + (ulong)(param_4 - 2) * 0x14 + 0x2c);
  }
  *param_5 = fVar7;
  *param_6 = fVar6;
  return;
}

