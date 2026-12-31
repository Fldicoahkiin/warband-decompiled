// hkXmlObjectWriter::writeObject(hkStreamWriter*, void const*, hkClass const&, hkRelocationInfo&)  Linux 0x1375590

/* hkXmlObjectWriter::writeObject(hkStreamWriter*, void const*, hkClass const&, hkRelocationInfo&)
    */

bool hkXmlObjectWriter::writeObject
               (hkStreamWriter *param_1,void *param_2,hkClass *param_3,hkRelocationInfo *param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  hkOstream ahStack_48 [32];
  
  hkOstream::hkOstream(ahStack_48,param_2);
  iVar4 = 0;
  while( true ) {
    iVar2 = hkClass::getNumMembers((hkClass *)param_4);
    if (iVar2 <= iVar4) break;
    uVar3 = hkClass::getMember((hkClass *)param_4,iVar4);
    FUN_013747f0(param_1 + 0x10,uVar3,param_3,ahStack_48,param_1);
    iVar4 = iVar4 + 1;
  }
  cVar1 = hkOstream::isOk(ahStack_48);
  hkOstream::~hkOstream(ahStack_48);
  return cVar1 == '\0';
}

