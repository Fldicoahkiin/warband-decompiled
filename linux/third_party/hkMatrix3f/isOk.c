// hkMatrix3f::isOk() const  Linux 0x110fb70

/* hkMatrix3f::isOk() const */

bool hkMatrix3f::isOk(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_EAX;
  uint uVar4;
  undefined4 in_ECX;
  uint uVar5;
  undefined4 in_EDX;
  uint uVar6;
  float *in_RDI;
  
  auVar1._4_4_ = -(uint)!NAN(in_RDI[1]);
  auVar1._0_4_ = -(uint)!NAN(*in_RDI);
  auVar1._8_4_ = -(uint)!NAN(in_RDI[2]);
  auVar1._12_4_ = -(uint)!NAN(in_RDI[3]);
  uVar5 = movmskps(in_ECX,auVar1);
  auVar2._4_4_ = -(uint)!NAN(in_RDI[5]);
  auVar2._0_4_ = -(uint)!NAN(in_RDI[4]);
  auVar2._8_4_ = -(uint)!NAN(in_RDI[6]);
  auVar2._12_4_ = -(uint)!NAN(in_RDI[7]);
  uVar4 = movmskps(in_EAX,auVar2);
  auVar3._4_4_ = -(uint)!NAN(in_RDI[9]);
  auVar3._0_4_ = -(uint)!NAN(in_RDI[8]);
  auVar3._8_4_ = -(uint)!NAN(in_RDI[10]);
  auVar3._12_4_ = -(uint)!NAN(in_RDI[0xb]);
  uVar6 = movmskps(in_EDX,auVar3);
  if (((uVar4 & 7) == 7) && ((uVar5 & 7) == 7)) {
    return (uVar6 & 7) == 7;
  }
  return false;
}

