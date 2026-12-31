// TiXmlDeclaration::Print(_IO_FILE*, int, TiXmlString*) const  Linux 0x10e7820

/* TiXmlDeclaration::Print(_IO_FILE*, int, TiXmlString*) const */

void __thiscall
TiXmlDeclaration::Print(TiXmlDeclaration *this,_IO_FILE *param_1,int param_2,TiXmlString *param_3)

{
  if (param_1 != (_IO_FILE *)0x0) {
    __fprintf_chk(param_1,1,"<?xml ");
  }
  if (param_3 != (TiXmlString *)0x0) {
    TiXmlString::append(param_3,"<?xml ",6);
  }
  if (**(long **)(this + 0x50) != 0) {
    if (param_1 != (_IO_FILE *)0x0) {
      __fprintf_chk(param_1,1,"version=\"%s\" ",*(long **)(this + 0x50) + 2);
    }
    if (param_3 != (TiXmlString *)0x0) {
      TiXmlString::append(param_3,"version=\"",9);
      TiXmlString::append(param_3,(char *)(*(ulong **)(this + 0x50) + 2),**(ulong **)(this + 0x50));
      TiXmlString::append(param_3,"\" ",2);
    }
  }
  if (**(long **)(this + 0x58) != 0) {
    if (param_1 != (_IO_FILE *)0x0) {
      __fprintf_chk(param_1,1,"encoding=\"%s\" ",*(long **)(this + 0x58) + 2);
    }
    if (param_3 != (TiXmlString *)0x0) {
      TiXmlString::append(param_3,"encoding=\"",10);
      TiXmlString::append(param_3,(char *)(*(ulong **)(this + 0x58) + 2),**(ulong **)(this + 0x58));
      TiXmlString::append(param_3,"\" ",2);
    }
  }
  if (**(long **)(this + 0x60) == 0) {
    if (param_1 != (_IO_FILE *)0x0) goto LAB_010e799d;
  }
  else {
    if (param_1 == (_IO_FILE *)0x0) {
      if (param_3 == (TiXmlString *)0x0) {
        return;
      }
      TiXmlString::append(param_3,"standalone=\"",0xc);
      TiXmlString::append(param_3,(char *)(*(ulong **)(this + 0x60) + 2),**(ulong **)(this + 0x60));
      TiXmlString::append(param_3,"\" ",2);
      goto LAB_010e79b6;
    }
    __fprintf_chk(param_1,1,"standalone=\"%s\" ",*(long **)(this + 0x60) + 2);
    if (param_3 != (TiXmlString *)0x0) {
      TiXmlString::append(param_3,"standalone=\"",0xc);
      TiXmlString::append(param_3,(char *)(*(ulong **)(this + 0x60) + 2),**(ulong **)(this + 0x60));
      TiXmlString::append(param_3,"\" ",2);
    }
LAB_010e799d:
    __fprintf_chk(param_1,1,&DAT_01440f1a);
  }
  if (param_3 == (TiXmlString *)0x0) {
    return;
  }
LAB_010e79b6:
  TiXmlString::append(param_3,"?>",2);
  return;
}

