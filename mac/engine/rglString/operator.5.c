// rglString::operator!=(char const*) const  macOS 0x100ab18ca

uint FUN_100ab18ca(long param_1,char *param_2)

{
  bool bVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  int iVar2;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  bVar1 = *param_2 == '\0' && *(int *)(param_1 + 0x14) == 0;
  if ((*(int *)(param_1 + 0x14) != 0) && (*param_2 != '\0')) {
    iVar2 = _strcmp(*(char **)(param_1 + 8),param_2);
    bVar1 = iVar2 == 0;
    uVar3 = (undefined3)((uint)iVar2 >> 8);
  }
  return CONCAT31(uVar3,bVar1) ^ 1;
}

