// TiXmlDocument::SaveFile(char const*) const  Linux 0x10e9460

/* TiXmlDocument::SaveFile(char const*) const */

undefined4 __thiscall TiXmlDocument::SaveFile(TiXmlDocument *this,char *param_1)

{
  undefined4 uVar1;
  FILE *__stream;
  
  __stream = fopen(param_1,"w");
  uVar1 = 0;
  if (__stream != (FILE *)0x0) {
    uVar1 = SaveFile(this,__stream);
    fclose(__stream);
  }
  return uVar1;
}

