// TiXmlComment::Print(_IO_FILE*, int) const  Windows 0x4673d0

void __thiscall FUN_004673d0(int param_1,FILE *param_2,int param_3)

{
  if (param_2 == (FILE *)0x0) {
    __wassert(L"cfile",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x515);
  }
  if (0 < param_3) {
    do {
      _fprintf(param_2,"    ");
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  _fprintf(param_2,"<!--%s-->",*(int *)(param_1 + 0x20) + 8);
  return;
}

