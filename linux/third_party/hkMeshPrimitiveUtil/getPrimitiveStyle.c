// hkMeshPrimitiveUtil::getPrimitiveStyle(hkMeshSection::PrimitiveType)  Linux 0x11d1b20

/* hkMeshPrimitiveUtil::getPrimitiveStyle(hkMeshSection::PrimitiveType) */

undefined4 hkMeshPrimitiveUtil::getPrimitiveStyle(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 - 1U < 4) {
    uVar1 = *(undefined4 *)(&DAT_014e33e0 + (ulong)(param_1 - 1U) * 4);
  }
  return uVar1;
}

