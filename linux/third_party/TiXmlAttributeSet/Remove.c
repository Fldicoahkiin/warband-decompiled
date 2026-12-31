// TiXmlAttributeSet::Remove(TiXmlAttribute*)  Linux 0x10ea720

/* TiXmlAttributeSet::Remove(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Remove(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  TiXmlAttribute *pTVar1;
  long lVar2;
  
  pTVar1 = *(TiXmlAttribute **)(this + 0x38);
  while( true ) {
    if (pTVar1 == (TiXmlAttribute *)this) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x60a,
                    "void TiXmlAttributeSet::Remove(TiXmlAttribute*)");
    }
    if (pTVar1 == param_1) break;
    pTVar1 = *(TiXmlAttribute **)(pTVar1 + 0x38);
  }
  lVar2 = *(long *)(pTVar1 + 0x30);
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(pTVar1 + 0x38);
  *(long *)(*(long *)(pTVar1 + 0x38) + 0x30) = lVar2;
  *(undefined8 *)(pTVar1 + 0x38) = 0;
  *(undefined8 *)(pTVar1 + 0x30) = 0;
  return;
}

