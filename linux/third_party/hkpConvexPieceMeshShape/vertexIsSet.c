// hkpConvexPieceMeshShape::vertexIsSet(unsigned int const*, int) const  Linux 0x122e700

/* hkpConvexPieceMeshShape::vertexIsSet(unsigned int const*, int) const */

undefined4 __thiscall
hkpConvexPieceMeshShape::vertexIsSet(hkpConvexPieceMeshShape *this,uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 1 << ((char)param_2 + (char)((ulong)(long)param_2 / 0x1f) * -0x1f & 0x1fU);
  return CONCAT31((int3)(uVar1 >> 8),
                  (param_1[(ulong)(long)param_2 / 0x1f + (ulong)*param_1 + 1] & uVar1) != 0);
}

