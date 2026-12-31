// TiXmlElement::Print(_IO_FILE*, int) const  Windows 0x467970

void __thiscall FUN_00467970(int param_1,FILE *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (FILE *)0x0) {
    __wassert(L"cfile",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x325);
  }
  if (0 < param_3) {
    iVar1 = param_3;
    do {
      _fprintf(param_2,"    ");
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  _fprintf(param_2,(char *)&PTR_PTR_007c5b80,*(int *)(param_1 + 0x20) + 8);
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)(param_1 + 0x2c)) {
    do {
      if (piVar2 == (int *)0x0) break;
      _fprintf(param_2," ");
      (**(code **)(*piVar2 + 4))(param_2,param_3);
      piVar2 = (int *)piVar2[8];
    } while ((*(int *)piVar2[6] != 0) || (*(int *)piVar2[5] != 0));
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    _fprintf(param_2," />");
    return;
  }
  if ((piVar2 == *(int **)(param_1 + 0x1c)) && (iVar1 = (**(code **)(*piVar2 + 0x2c))(), iVar1 != 0)
     ) {
    _fprintf(param_2,">");
    (**(code **)(**(int **)(param_1 + 0x18) + 4))(param_2,param_3 + 1);
    iVar1 = *(int *)(param_1 + 0x20);
  }
  else {
    _fprintf(param_2,">");
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      do {
        iVar1 = (**(code **)(*piVar2 + 0x2c))();
        if (iVar1 == 0) {
          _fprintf(param_2,"\n");
        }
        (**(code **)(*piVar2 + 4))(param_2,param_3 + 1);
        piVar2 = (int *)piVar2[10];
      } while (piVar2 != (int *)0x0);
    }
    _fprintf(param_2,"\n");
    if (0 < param_3) {
      do {
        _fprintf(param_2,"    ");
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    iVar1 = *(int *)(param_1 + 0x20);
  }
  _fprintf(param_2,"</%s>",iVar1 + 8);
  return;
}

