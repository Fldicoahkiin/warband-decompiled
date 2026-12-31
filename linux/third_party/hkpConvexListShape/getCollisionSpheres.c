// hkpConvexListShape::getCollisionSpheres(hkSphere*) const  Linux 0x122d980

/* hkpConvexListShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall
hkpConvexListShape::getCollisionSpheres(hkpConvexListShape *this,hkSphere *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  hkSphere *phVar5;
  
  lVar4 = 0;
  iVar3 = 0;
  phVar5 = param_1;
  if (0 < *(int *)(this + 0x60)) {
    do {
      iVar3 = iVar3 + 1;
      plVar1 = *(long **)(*(long *)(this + 0x58) + lVar4);
      lVar4 = lVar4 + 8;
      (**(code **)(*plVar1 + 0x70))(plVar1,phVar5);
      iVar2 = (**(code **)(*plVar1 + 0x68))(plVar1);
      phVar5 = phVar5 + (long)iVar2 * 0x10;
    } while (iVar3 < *(int *)(this + 0x60));
  }
  return param_1;
}

