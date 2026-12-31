// hkQuaternionf::isOk(float) const  Linux 0x111e2b0

/* hkQuaternionf::isOk(float) const */

bool hkQuaternionf::isOk(float param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 in_EDX;
  int iVar6;
  float *in_RDI;
  
  fVar2 = *in_RDI;
  fVar3 = in_RDI[1];
  fVar4 = in_RDI[2];
  fVar5 = in_RDI[3];
  auVar1._4_4_ = -(uint)!NAN(fVar3);
  auVar1._0_4_ = -(uint)!NAN(fVar2);
  auVar1._8_4_ = -(uint)!NAN(fVar4);
  auVar1._12_4_ = -(uint)!NAN(fVar5);
  iVar6 = movmskps(in_EDX,auVar1);
  if (iVar6 == 0xf) {
    return ABS((fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2) - (float)0x3f800000)
           < param_1;
  }
  return false;
}

