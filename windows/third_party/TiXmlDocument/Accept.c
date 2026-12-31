// TiXmlDocument::Accept(TiXmlVisitor*) const  Windows 0x467210

void __thiscall FUN_00467210(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_2 + 8))(param_1);
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_1 + 0x18);
    while ((piVar1 != (int *)0x0 && (cVar2 = (**(code **)(*piVar1 + 0x40))(param_2), cVar2 != '\0'))
          ) {
      piVar1 = (int *)piVar1[10];
    }
  }
  (**(code **)(*param_2 + 0x10))(param_1);
  return;
}

