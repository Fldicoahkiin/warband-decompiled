// hkCompat_hk403r1_hk410b1::calcQuantizedSize(unsigned int, hkCompat_hk403r1_hk410b1::DummyQuantizeDesc const&)  Linux 0x118bc20

/* hkCompat_hk403r1_hk410b1::calcQuantizedSize(unsigned int,
   hkCompat_hk403r1_hk410b1::DummyQuantizeDesc const&) */

int hkCompat_hk403r1_hk410b1::calcQuantizedSize(uint param_1,DummyQuantizeDesc *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 - (byte)param_2[1]) * (uint)(byte)*param_2;
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return (iVar2 >> 3) + (uint)(byte)param_2[1] * 4;
}

