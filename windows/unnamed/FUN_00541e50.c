// FUN_00541e50  Windows 0x541e50

void __fastcall FUN_00541e50(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)*param_1;
  if (*(char *)((int)piVar2 + 0x69) != '\0') {
    *param_1 = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x69) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x69);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x69);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *param_1 = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x69);
  while ((cVar1 == '\0' && (*param_1 == *piVar2))) {
    *param_1 = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x69);
  }
  if (*(char *)(*param_1 + 0x69) == '\0') {
    *param_1 = (int)piVar2;
  }
  return;
}

