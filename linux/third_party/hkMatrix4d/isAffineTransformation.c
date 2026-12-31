// hkMatrix4d::isAffineTransformation() const  Linux 0x1391dc0

/* hkMatrix4d::isAffineTransformation() const */

bool hkMatrix4d::isAffineTransformation(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 in_EDX;
  uint uVar4;
  long in_RDI;
  
  auVar1._8_8_ = -(ulong)(*(double *)(in_RDI + 0x78) == (double)0x3ff0000000000000);
  auVar1._0_8_ = -(ulong)(*(double *)(in_RDI + 0x58) == (double)0);
  iVar3 = movmskpd(0x1444210,auVar1);
  auVar2._8_8_ = -(ulong)(*(double *)(in_RDI + 0x38) == (double)0);
  auVar2._0_8_ = -(ulong)(*(double *)(in_RDI + 0x18) == (double)0);
  uVar4 = movmskpd(in_EDX,auVar2);
  return ((iVar3 << 2 | uVar4) & 7) == 7;
}

