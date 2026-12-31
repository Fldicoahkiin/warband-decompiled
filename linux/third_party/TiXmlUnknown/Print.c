// TiXmlUnknown::Print(_IO_FILE*, int) const  Linux 0x10e73b0

/* TiXmlUnknown::Print(_IO_FILE*, int) const */

void __thiscall TiXmlUnknown::Print(TiXmlUnknown *this,_IO_FILE *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      iVar1 = iVar1 + 1;
      __fprintf_chk(param_1,1,&DAT_01426877);
    } while (param_2 != iVar1);
  }
  __fprintf_chk(param_1,1,"<%s>",*(long *)(this + 0x38) + 0x10);
  return;
}

