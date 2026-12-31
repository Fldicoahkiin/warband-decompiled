// TiXmlString::append(char const*, unsigned long)  Windows 0x466220

int * __thiscall FUN_00466220(int *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)*param_1;
  uVar2 = *piVar1 + param_3;
  if ((uint)piVar1[1] < uVar2) {
    FUN_00466110(piVar1[1] + uVar2);
  }
  _memmove((void *)(*(int *)*param_1 + 8 + *param_1),param_2,param_3);
  *(uint *)*param_1 = uVar2;
  *(undefined1 *)(*param_1 + 8 + uVar2) = 0;
  return param_1;
}

