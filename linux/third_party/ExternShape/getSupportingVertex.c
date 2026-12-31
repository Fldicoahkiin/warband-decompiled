// hkgpMesh::ExternShape::getSupportingVertex(hkVector4f const&, hkVector4f&) const  Linux 0x13ea480

/* hkgpMesh::ExternShape::getSupportingVertex(hkVector4f const&, hkVector4f&) const */

void __thiscall
hkgpMesh::ExternShape::getSupportingVertex
          (ExternShape *this,hkVector4f *param_1,hkVector4f *param_2)

{
  float *pfVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  pfVar1 = *(float **)(this + 8);
  fVar8 = pfVar1[2] * *(float *)(param_1 + 8) +
          pfVar1[1] * *(float *)(param_1 + 4) + *pfVar1 * *(float *)param_1;
  if ((int)*(uint *)(this + 0x10) < 2) {
    uVar3 = 0x3f000000;
    lVar4 = 0;
  }
  else {
    uVar3 = 1;
    uVar5 = 0;
    pfVar6 = pfVar1;
    do {
      fVar7 = pfVar6[6] * *(float *)(param_1 + 8) +
              pfVar6[5] * *(float *)(param_1 + 4) + pfVar6[4] * *(float *)param_1;
      if (fVar8 < fVar7) {
        fVar8 = fVar7;
        uVar5 = uVar3;
      }
      uVar3 = uVar3 + 1;
      pfVar6 = pfVar6 + 4;
    } while (uVar3 != *(uint *)(this + 0x10));
    uVar3 = uVar5 | 0x3f000000;
    lVar4 = (long)(int)uVar5 << 4;
  }
  uVar2 = ((undefined8 *)((long)pfVar1 + lVar4))[1];
  *(undefined8 *)param_2 = *(undefined8 *)((long)pfVar1 + lVar4);
  *(undefined8 *)(param_2 + 8) = uVar2;
  *(uint *)(param_2 + 0xc) = uVar3;
  return;
}

