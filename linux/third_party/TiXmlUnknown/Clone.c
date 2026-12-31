// TiXmlUnknown::Clone() const  Linux 0x10e7550

/* TiXmlUnknown::Clone() const */

undefined8 * __thiscall TiXmlUnknown::Clone(TiXmlUnknown *this)

{
  long lVar1;
  undefined8 *puVar2;
  size_t sVar3;
  
  puVar2 = ::operator_new(0x50);
  *(undefined4 *)((long)puVar2 + 0xc) = 0xffffffff;
  *(undefined4 *)(puVar2 + 1) = 0xffffffff;
  puVar2[2] = 0;
  puVar2[7] = &TiXmlString::nullrep_;
  puVar2[3] = 0;
  *(undefined4 *)(puVar2 + 4) = 3;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *puVar2 = &PTR__TiXmlUnknown_01441a38;
  lVar1 = *(long *)(this + 0x38);
  sVar3 = strlen((char *)(lVar1 + 0x10));
  TiXmlString::assign((TiXmlString *)(puVar2 + 7),(char *)(lVar1 + 0x10),sVar3);
  puVar2[2] = *(undefined8 *)(this + 0x10);
  puVar2[1] = *(undefined8 *)(this + 8);
  return puVar2;
}

