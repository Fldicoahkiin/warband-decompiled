// TiXmlDocument::SaveFile(_IO_FILE*) const  Linux 0x10e9400

/* TiXmlDocument::SaveFile(_IO_FILE*) const */

undefined8 __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this,_IO_FILE *param_1)

{
  int iVar1;
  undefined4 extraout_var;
  
  if (this[0x6c] != (TiXmlDocument)0x0) {
    fputc(0xef,param_1);
    fputc(0xbb,param_1);
    fputc(0xbf,param_1);
  }
  (**(code **)(*(long *)this + 0x10))(this,param_1,0);
  iVar1 = ferror(param_1);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
}

