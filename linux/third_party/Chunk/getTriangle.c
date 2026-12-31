// hkpCompressedMeshShape::Chunk::getTriangle(int, int, int, float, hkVector4f&, hkVector4f&, hkVector4f&) const  Linux 0x122b190

/* hkpCompressedMeshShape::Chunk::getTriangle(int, int, int, float, hkVector4f&, hkVector4f&,
   hkVector4f&) const */

void __thiscall
hkpCompressedMeshShape::Chunk::getTriangle
          (Chunk *this,int param_1,int param_2,int param_3,float param_4,hkVector4f *param_5,
          hkVector4f *param_6,hkVector4f *param_7)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  lVar3 = *(long *)(this + 0x10);
  uVar1 = *(ushort *)(lVar3 + (long)(param_1 + 1) * 2);
  uVar2 = *(ushort *)(lVar3 + (long)(param_1 + 2) * 2);
  fVar4 = *(float *)(this + 4);
  fVar5 = *(float *)(this + 8);
  fVar6 = *(float *)(this + 0xc);
  *(float *)param_5 = (float)*(ushort *)(lVar3 + (long)param_1 * 2) * param_4 + *(float *)this;
  *(float *)(param_5 + 4) = (float)uVar1 * param_4 + fVar4;
  *(float *)(param_5 + 8) = (float)uVar2 * param_4 + fVar5;
  *(float *)(param_5 + 0xc) = param_4 * 0.0 + fVar6;
  lVar3 = *(long *)(this + 0x10);
  uVar1 = *(ushort *)(lVar3 + (long)(param_2 + 1) * 2);
  uVar2 = *(ushort *)(lVar3 + (long)(param_2 + 2) * 2);
  fVar4 = *(float *)(this + 4);
  fVar5 = *(float *)(this + 8);
  fVar6 = *(float *)(this + 0xc);
  *(float *)param_6 = (float)*(ushort *)(lVar3 + (long)param_2 * 2) * param_4 + *(float *)this;
  *(float *)(param_6 + 4) = (float)uVar1 * param_4 + fVar4;
  *(float *)(param_6 + 8) = (float)uVar2 * param_4 + fVar5;
  *(float *)(param_6 + 0xc) = param_4 * 0.0 + fVar6;
  lVar3 = *(long *)(this + 0x10);
  uVar1 = *(ushort *)(lVar3 + (long)(param_3 + 1) * 2);
  uVar2 = *(ushort *)(lVar3 + (long)(param_3 + 2) * 2);
  fVar4 = *(float *)(this + 4);
  fVar5 = *(float *)(this + 8);
  fVar6 = *(float *)(this + 0xc);
  *(float *)param_7 = (float)*(ushort *)(lVar3 + (long)param_3 * 2) * param_4 + *(float *)this;
  *(float *)(param_7 + 4) = (float)uVar1 * param_4 + fVar4;
  *(float *)(param_7 + 8) = (float)uVar2 * param_4 + fVar5;
  *(float *)(param_7 + 0xc) = param_4 * 0.0 + fVar6;
  return;
}

