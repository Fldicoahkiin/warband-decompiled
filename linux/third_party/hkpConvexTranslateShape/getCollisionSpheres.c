// hkpConvexTranslateShape::getCollisionSpheres(hkSphere*) const  Linux 0x1203c60

/* hkpConvexTranslateShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall
hkpConvexTranslateShape::getCollisionSpheres(hkpConvexTranslateShape *this,hkSphere *param_1)

{
  float *pfVar1;
  hkSphere *phVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = (**(code **)(**(long **)(this + 0x28) + 0x70))();
  iVar9 = (**(code **)(**(long **)(this + 0x28) + 0x68))();
  if (0 < iVar9) {
    lVar11 = 0;
    do {
      pfVar1 = (float *)(lVar10 + lVar11);
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      fVar5 = pfVar1[3];
      fVar6 = *(float *)(this + 0x44);
      fVar7 = *(float *)(this + 0x48);
      fVar8 = *(float *)(this + 0x4c);
      phVar2 = param_1 + lVar11;
      *(float *)phVar2 = *pfVar1 + *(float *)(this + 0x40);
      *(float *)(phVar2 + 4) = fVar3 + fVar6;
      *(float *)(phVar2 + 8) = fVar4 + fVar7;
      *(float *)(phVar2 + 0xc) = fVar5 + fVar8;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != ((ulong)(iVar9 - 1) + 1) * 0x10);
  }
  return param_1;
}

