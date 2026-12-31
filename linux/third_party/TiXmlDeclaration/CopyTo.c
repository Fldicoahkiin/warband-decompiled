// TiXmlDeclaration::CopyTo(TiXmlDeclaration*) const  Linux 0x10ea250

/* TiXmlDeclaration::CopyTo(TiXmlDeclaration*) const */

void __thiscall TiXmlDeclaration::CopyTo(TiXmlDeclaration *this,TiXmlDeclaration *param_1)

{
  long lVar1;
  size_t sVar2;
  
  lVar1 = *(long *)(this + 0x38);
  sVar2 = strlen((char *)(lVar1 + 0x10));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x38),(char *)(lVar1 + 0x10),sVar2);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  TiXmlString::assign((TiXmlString *)(param_1 + 0x50),(char *)(*(ulong **)(this + 0x50) + 2),
                      **(ulong **)(this + 0x50));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x58),(char *)(*(ulong **)(this + 0x58) + 2),
                      **(ulong **)(this + 0x58));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x60),(char *)(*(ulong **)(this + 0x60) + 2),
                      **(ulong **)(this + 0x60));
  return;
}

