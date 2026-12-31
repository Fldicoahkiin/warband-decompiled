// TiXmlElement::Accept(TiXmlVisitor*) const  Windows 0x466f30

void __thiscall FUN_00466f30(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_2 + 4))
                    (param_1,-(uint)(*(uint *)(param_1 + 0x4c) != param_1 + 0x2cU) &
                             *(uint *)(param_1 + 0x4c));
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_1 + 0x18);
    while ((piVar1 != (int *)0x0 && (cVar2 = (**(code **)(*piVar1 + 0x40))(param_2), cVar2 != '\0'))
          ) {
      piVar1 = (int *)piVar1[10];
    }
  }
  (**(code **)(*param_2 + 0xc))(param_1);
  return;
}

