// TiXmlAttributeSet::Add(TiXmlAttribute*)  Linux 0x10ea690

/* TiXmlAttributeSet::Add(TiXmlAttribute*) */

void __thiscall TiXmlAttributeSet::Add(TiXmlAttributeSet *this,TiXmlAttribute *param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  TiXmlAttributeSet *pTVar4;
  
  pTVar4 = *(TiXmlAttributeSet **)(this + 0x38);
  lVar1 = *(long *)(param_1 + 0x20);
  if (pTVar4 != this) {
    do {
      iVar3 = strcmp((char *)(*(long *)(pTVar4 + 0x20) + 0x10),(char *)(lVar1 + 0x10));
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!Find( addMe->Name() )","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                      0x5f1,"void TiXmlAttributeSet::Add(TiXmlAttribute*)");
      }
      pTVar4 = *(TiXmlAttributeSet **)(pTVar4 + 0x38);
    } while (pTVar4 != this);
  }
  uVar2 = *(undefined8 *)(this + 0x30);
  *(TiXmlAttributeSet **)(param_1 + 0x38) = this;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(TiXmlAttribute **)(*(long *)(this + 0x30) + 0x38) = param_1;
  *(TiXmlAttribute **)(this + 0x30) = param_1;
  return;
}

