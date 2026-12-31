// hkpMoppShapeMediator::projectPrimitives(hkVector4f const&, int, hkpMoppCompilerPrimitive*, int, float*, float*)  Linux 0x12d9bc0

/* hkpMoppShapeMediator::projectPrimitives(hkVector4f const&, int, hkpMoppCompilerPrimitive*, int,
   float*, float*) */

void __thiscall
hkpMoppShapeMediator::projectPrimitives
          (hkpMoppShapeMediator *this,hkVector4f *param_1,int param_2,
          hkpMoppCompilerPrimitive *param_3,int param_4,float *param_5,float *param_6)

{
  hkpMoppCompilerPrimitive *phVar1;
  float fVar2;
  float fVar3;
  float local_40;
  float local_3c [3];
  
  projectPrimitive(this,param_3,param_1,param_2,local_3c,&local_40);
  *(float *)(param_3 + 8) = local_3c[0];
  *(float *)(param_3 + 0xc) = local_40;
  fVar2 = local_40;
  fVar3 = local_3c[0];
  if (1 < param_4) {
    phVar1 = param_3 + 0x14;
    do {
      projectPrimitive(this,phVar1,param_1,param_2,local_3c,&local_40);
      *(float *)(phVar1 + 8) = local_3c[0];
      *(float *)(phVar1 + 0xc) = local_40;
      phVar1 = phVar1 + 0x14;
      if (local_3c[0] <= fVar3) {
        fVar3 = local_3c[0];
      }
      if (fVar2 <= local_40) {
        fVar2 = local_40;
      }
    } while (phVar1 != param_3 + (ulong)(param_4 - 2) * 0x14 + 0x28);
  }
  *param_5 = fVar3;
  *param_6 = fVar2;
  return;
}

