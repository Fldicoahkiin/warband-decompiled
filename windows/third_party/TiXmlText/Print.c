// TiXmlText::Print(_IO_FILE*, int) const  Windows 0x467f60

void __thiscall FUN_00467f60(int param_1,FILE *param_2,int param_3)

{
  FILE *_File;
  int iVar1;
  
  _File = param_2;
  if (param_2 == (FILE *)0x0) {
    __wassert(L"cfile",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x538);
  }
  if (*(char *)(param_1 + 0x2c) == '\0') {
    param_2 = (FILE *)&DAT_0087c238;
    FUN_00466670(param_1 + 0x20,&param_2);
    _fprintf(_File,"%s",(undefined4 *)((int)param_2 + 8));
    if (param_2 != (FILE *)&DAT_0087c238) {
      FUN_00625b52(param_2);
    }
    return;
  }
  _fprintf(_File,"\n");
  iVar1 = param_3;
  if (0 < param_3) {
    do {
      _fprintf(_File,"    ");
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  _fprintf(_File,"<![CDATA[%s]]>\n",*(int *)(param_1 + 0x20) + 8);
  return;
}

