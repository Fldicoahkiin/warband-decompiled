// hkpCompressedMeshShape::Chunk::getTriangle(int, float, hkVector4f&, hkVector4f&, hkVector4f&) const  Linux 0x122bcf0

/* hkpCompressedMeshShape::Chunk::getTriangle(int, float, hkVector4f&, hkVector4f&, hkVector4f&)
   const */

void __thiscall
hkpCompressedMeshShape::Chunk::getTriangle
          (Chunk *this,int param_1,float param_2,hkVector4f *param_3,hkVector4f *param_4,
          hkVector4f *param_5)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x20);
  getTriangle(this,(uint)*(ushort *)(lVar1 + (long)param_1 * 2) * 3,
              (uint)*(ushort *)(lVar1 + (long)(param_1 + 1) * 2) * 3,
              (uint)*(ushort *)(lVar1 + (long)(param_1 + 2) * 2) * 3,param_2,param_3,param_4,param_5
             );
  return;
}

