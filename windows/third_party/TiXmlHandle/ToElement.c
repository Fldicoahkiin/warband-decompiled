// TiXmlHandle::ToElement() const  Windows 0x468450

int * __thiscall FUN_00468450(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    for (piVar1 = *(int **)(*param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[10]) {
      iVar2 = (**(code **)(*piVar1 + 0x18))();
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*piVar1 + 0x18))();
        if (iVar2 != 0) {
          *param_2 = iVar2;
          return param_2;
        }
        break;
      }
    }
  }
  *param_2 = 0;
  return param_2;
}

