// TiXmlDocument::Print(_IO_FILE*, int) const  Windows 0x4671b0

void __thiscall FUN_004671b0(int param_1,FILE *param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_2 == (FILE *)0x0) {
    __wassert(L"cfile",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x47d);
  }
  for (piVar1 = *(int **)(param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[10]) {
    (**(code **)(*piVar1 + 4))(param_2,param_3);
    _fprintf(param_2,"\n");
  }
  return;
}

