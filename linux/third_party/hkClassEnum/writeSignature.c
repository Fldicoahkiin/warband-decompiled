// hkClassEnum::writeSignature(hkStreamWriter*) const  Linux 0x10f4bf0

/* hkClassEnum::writeSignature(hkStreamWriter*) const */

void __thiscall hkClassEnum::writeSignature(hkClassEnum *this,hkStreamWriter *param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  hkOArchive ahStack_48 [32];
  
  hkOArchive::hkOArchive(ahStack_48,param_1,0);
  hkString::strLen(*(char **)this);
  hkOArchive::writeRaw(ahStack_48,(int)*(undefined8 *)this);
  iVar1 = *(int *)(this + 0x10);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      piVar3 = (int *)(*(long *)(this + 8) + lVar2);
      lVar2 = lVar2 + 0x10;
      hkString::strLen(*(char **)(piVar3 + 2));
      hkOArchive::writeRaw(ahStack_48,(int)*(undefined8 *)(piVar3 + 2));
      hkOArchive::write32(ahStack_48,*piVar3);
    } while (lVar2 != ((ulong)(iVar1 - 1) + 1) * 0x10);
  }
  hkOArchive::write32(ahStack_48,iVar1);
  hkOArchive::~hkOArchive(ahStack_48);
  return;
}

