// hkXmlObjectReader::hkXmlObjectReader(hkXmlParser*, hkStringMap<void*, hkContainerHeapAllocator>*)  Linux 0x136f3e0

/* hkXmlObjectReader::hkXmlObjectReader(hkXmlParser*, hkStringMap<void*, hkContainerHeapAllocator>*)
    */

undefined ** __thiscall
hkXmlObjectReader::hkXmlObjectReader
          (hkXmlObjectReader *this,hkXmlParser *param_1,hkStringMap *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined **ppuVar3;
  hkXmlParser *this_00;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkXmlParser **)(this + 0x10) = param_1;
  *(hkStringMap **)(this + 0x18) = param_2;
  ppuVar3 = &PTR__hkXmlObjectReader_019d8bd0;
  *(undefined ***)this = &PTR__hkXmlObjectReader_019d8bd0;
  if (param_1 == (hkXmlParser *)0x0) {
    this_00 = (hkXmlParser *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
    ppuVar3 = (undefined **)hkXmlParser::hkXmlParser(this_00);
    *(hkXmlParser **)(this + 0x10) = this_00;
    return ppuVar3;
  }
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar4 = uVar2 == uVar1;
      if (bVar4) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      ppuVar3 = (undefined **)(ulong)uVar1;
      UNLOCK();
    } while (!bVar4);
  }
  return ppuVar3;
}

