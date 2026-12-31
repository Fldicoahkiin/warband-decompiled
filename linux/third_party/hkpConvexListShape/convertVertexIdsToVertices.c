// hkpConvexListShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x122d880

/* hkpConvexListShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const */

void __thiscall
hkpConvexListShape::convertVertexIdsToVertices
          (hkpConvexListShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  ushort *puVar1;
  long *plVar2;
  byte bVar3;
  ushort local_2a;
  
  if (0 < param_2) {
    puVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      local_2a = *param_1;
      param_1 = param_1 + 1;
      bVar3 = (byte)(local_2a >> 8);
      local_2a = local_2a & 0xff;
      plVar2 = *(long **)(*(long *)(this + 0x58) + (long)(int)(uint)bVar3 * 8);
      (**(code **)(*plVar2 + 0x58))(plVar2,&local_2a,1,param_3);
      *(uint *)(param_3 + 0xc) = (uint)bVar3 * 0x100 + (uint)*(ushort *)(param_3 + 0xc) | 0x3f000000
      ;
      param_3 = param_3 + 0x10;
    } while (param_1 != puVar1);
  }
  return;
}

