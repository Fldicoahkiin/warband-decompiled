// hkBinaryPackfileReader::hkBinaryPackfileReader()  Linux 0x11c5d00

/* hkBinaryPackfileReader::hkBinaryPackfileReader() */

void __thiscall hkBinaryPackfileReader::hkBinaryPackfileReader(hkBinaryPackfileReader *this)

{
  hkPackfileData *this_00;
  char *pcVar1;
  hkClassNameRegistry *phVar2;
  undefined8 *in_FS_OFFSET;
  
  hkPackfileReader::hkPackfileReader((hkPackfileReader *)this);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkBinaryPackfileReader_019bb8b0;
  SectionHeaderArray::SectionHeaderArray((SectionHeaderArray *)(this + 0x38));
  *(undefined4 *)(this + 0x50) = 0;
  *(hkBinaryPackfileReader **)(this + 0x48) = this + 0x58;
  *(undefined4 *)(this + 0x54) = 0x80000010;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0x80000000;
  this_00 = (hkPackfileData *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  hkPackfileData::hkPackfileData(this_00,(hkClassNameRegistry *)0x0);
  *(undefined ***)this_00 = &PTR__BinaryPackfileData_019bba50;
  *(hkPackfileData **)(this + 0x28) = this_00;
  pcVar1 = (char *)hkVersionUtil::getDeprecatedCurrentVersion();
  phVar2 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,pcVar1);
  hkPackfileData::setPackfileClassNameRegistry(*(hkPackfileData **)(this + 0x28),phVar2);
  return;
}

