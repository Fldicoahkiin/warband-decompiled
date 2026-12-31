// hkUFloat8::operator=(float const&)  Linux 0x1380310

/* hkUFloat8::TEMPNAMEPLACEHOLDERVALUE(float const&) */

hkUFloat8 * __thiscall hkUFloat8::operator=(hkUFloat8 *this,float *param_1)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = getEncodedFloat('\x01');
  fVar3 = 0.0;
  if (uVar2 != 0) {
    fVar3 = (float)((uVar2 + 0x3b800) * 0x1000);
  }
  fVar4 = *param_1;
  if (fVar3 <= fVar4) {
    uVar2 = getEncodedFloat(0x80);
    fVar3 = 0.0;
    if (uVar2 != 0) {
      fVar3 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    fVar1 = *param_1;
    iVar7 = 0x100;
    if (fVar4 <= fVar3) {
      iVar7 = 0x80;
    }
    iVar5 = 0;
    if (fVar3 < fVar4) {
      iVar5 = 0x80;
    }
    iVar6 = iVar5 + iVar7 >> 1;
    uVar2 = getEncodedFloat((uchar)iVar6);
    fVar3 = 0.0;
    if (uVar2 != 0) {
      fVar3 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    if (fVar3 < fVar1) {
      iVar5 = iVar6;
      iVar6 = iVar7;
    }
    fVar3 = *param_1;
    iVar7 = iVar5 + iVar6 >> 1;
    uVar2 = getEncodedFloat((uchar)iVar7);
    fVar4 = 0.0;
    if (uVar2 != 0) {
      fVar4 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    if (fVar4 < fVar3) {
      iVar5 = iVar7;
      iVar7 = iVar6;
    }
    fVar3 = *param_1;
    iVar6 = iVar5 + iVar7 >> 1;
    uVar2 = getEncodedFloat((uchar)iVar6);
    fVar4 = 0.0;
    if (uVar2 != 0) {
      fVar4 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    if (fVar4 < fVar3) {
      iVar5 = iVar6;
      iVar6 = iVar7;
    }
    fVar3 = *param_1;
    iVar7 = iVar5 + iVar6 >> 1;
    uVar2 = getEncodedFloat((uchar)iVar7);
    fVar4 = 0.0;
    if (uVar2 != 0) {
      fVar4 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    if (fVar4 < fVar3) {
      iVar5 = iVar7;
      iVar7 = iVar6;
    }
    fVar3 = *param_1;
    iVar6 = iVar5 + iVar7 >> 1;
    uVar2 = getEncodedFloat((uchar)iVar6);
    fVar4 = 0.0;
    if (uVar2 != 0) {
      fVar4 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    if (fVar4 < fVar3) {
      iVar5 = iVar6;
      iVar6 = iVar7;
    }
    fVar3 = *param_1;
    iVar7 = iVar5 + iVar6 >> 1;
    uVar2 = getEncodedFloat((uchar)iVar7);
    fVar4 = 0.0;
    if (uVar2 != 0) {
      fVar4 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    if (fVar4 < fVar3) {
      iVar5 = iVar7;
      iVar7 = iVar6;
    }
    fVar3 = *param_1;
    iVar7 = iVar5 + iVar7 >> 1;
    uVar2 = getEncodedFloat((uchar)iVar7);
    fVar4 = 0.0;
    if (uVar2 != 0) {
      fVar4 = (float)((uVar2 + 0x3b800) * 0x1000);
    }
    if (fVar4 < fVar3) {
      iVar7 = iVar7 + (uint)(iVar7 != 0xff);
    }
    *this = SUB41(iVar7,0);
    return this;
  }
  *this = (hkUFloat8)0x0;
  return this;
}

