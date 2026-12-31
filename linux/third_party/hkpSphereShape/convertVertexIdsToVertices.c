// hkpSphereShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x1219420

/* hkpSphereShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const */

void __thiscall
hkpSphereShape::convertVertexIdsToVertices
          (hkpSphereShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  hkcdVertex *phVar1;
  int iVar2;
  
  iVar2 = param_2 + -1;
  phVar1 = param_3 + (long)iVar2 * 0x10;
  if (-1 < iVar2) {
    do {
      iVar2 = iVar2 + -1;
      *(undefined8 *)phVar1 = 0;
      *(undefined8 *)(phVar1 + 8) = 0;
      phVar1 = phVar1 + -0x10;
    } while (iVar2 != -1);
  }
  return;
}

