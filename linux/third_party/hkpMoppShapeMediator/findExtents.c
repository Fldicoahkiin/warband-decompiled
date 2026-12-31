// hkpMoppShapeMediator::findExtents(hkVector4f const&, int, hkpMoppCompilerPrimitive const*, int, float*, float*)  Linux 0x12d9af0

/* hkpMoppShapeMediator::findExtents(hkVector4f const&, int, hkpMoppCompilerPrimitive const*, int,
   float*, float*) */

void __thiscall
hkpMoppShapeMediator::findExtents
          (hkpMoppShapeMediator *this,hkVector4f *param_1,int param_2,
          hkpMoppCompilerPrimitive *param_3,int param_4,float *param_5,float *param_6)

{
  hkpMoppCompilerPrimitive *phVar1;
  hkpMoppCompilerPrimitive *phVar2;
  float fVar3;
  float fVar4;
  float local_40;
  float local_3c [3];
  
  projectPrimitive(this,param_3,param_1,param_2,local_3c,&local_40);
  fVar3 = local_40;
  fVar4 = local_3c[0];
  if (1 < param_4) {
    phVar1 = param_3 + 0x14;
    do {
      phVar2 = phVar1 + 0x14;
      projectPrimitive(this,phVar1,param_1,param_2,local_3c,&local_40);
      if (local_3c[0] <= fVar4) {
        fVar4 = local_3c[0];
      }
      if (fVar3 <= local_40) {
        fVar3 = local_40;
      }
      phVar1 = phVar2;
    } while (phVar2 != param_3 + (ulong)(param_4 - 2) * 0x14 + 0x28);
  }
  *param_5 = fVar4;
  *param_6 = fVar3;
  return;
}

