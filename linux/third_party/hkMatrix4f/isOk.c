// hkMatrix4f::isOk() const  Linux 0x1388b10

/* hkMatrix4f::isOk() const */

bool hkMatrix4f::isOk(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 in_EAX;
  int iVar5;
  undefined4 in_ECX;
  int iVar6;
  undefined4 in_EDX;
  int iVar7;
  undefined4 in_ESI;
  int iVar8;
  float *in_RDI;
  
  auVar1._4_4_ = -(uint)!NAN(in_RDI[1]);
  auVar1._0_4_ = -(uint)!NAN(*in_RDI);
  auVar1._8_4_ = -(uint)!NAN(in_RDI[2]);
  auVar1._12_4_ = -(uint)!NAN(in_RDI[3]);
  iVar8 = movmskps(in_ESI,auVar1);
  auVar2._4_4_ = -(uint)!NAN(in_RDI[5]);
  auVar2._0_4_ = -(uint)!NAN(in_RDI[4]);
  auVar2._8_4_ = -(uint)!NAN(in_RDI[6]);
  auVar2._12_4_ = -(uint)!NAN(in_RDI[7]);
  iVar5 = movmskps(in_EAX,auVar2);
  auVar3._4_4_ = -(uint)!NAN(in_RDI[9]);
  auVar3._0_4_ = -(uint)!NAN(in_RDI[8]);
  auVar3._8_4_ = -(uint)!NAN(in_RDI[10]);
  auVar3._12_4_ = -(uint)!NAN(in_RDI[0xb]);
  iVar7 = movmskps(in_EDX,auVar3);
  auVar4._4_4_ = -(uint)!NAN(in_RDI[0xd]);
  auVar4._0_4_ = -(uint)!NAN(in_RDI[0xc]);
  auVar4._8_4_ = -(uint)!NAN(in_RDI[0xe]);
  auVar4._12_4_ = -(uint)!NAN(in_RDI[0xf]);
  iVar6 = movmskps(in_ECX,auVar4);
  if ((iVar5 == 0xf) && (iVar8 == 0xf)) {
    return iVar6 == 0xf && iVar7 == 0xf;
  }
  return false;
}

