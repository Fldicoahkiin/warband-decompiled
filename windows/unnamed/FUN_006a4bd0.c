// FUN_006a4bd0  Windows 0x6a4bd0

void FUN_006a4bd0(void)

{
  int *piVar1;
  char *pcVar2;
  int unaff_ESI;
  int *unaff_EDI;
  char cStack_18;
  char cStack_15;
  int iStack_10;
  undefined4 uStack_4;
  
  iStack_10 = (int)&uStack_4 + 3;
  (**(code **)(*unaff_EDI + 0x20))();
  piVar1 = unaff_EDI + 4;
  pcVar2 = (char *)(**(code **)(*(int *)(uStack_4 + 8) + 4))(&uStack_4);
  cStack_15 = (char)((uint)piVar1 >> 0x18);
  cStack_18 = (char)piVar1;
  if (*pcVar2 == '\0') {
    if (cStack_15 != '\0') {
      (**(code **)(*unaff_EDI + 0x24))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x20))(&iStack_10,piVar1);
      if (cStack_18 != '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x24))(piVar1);
      }
    }
  }
  else {
    if (cStack_15 == '\0') {
      (**(code **)(*unaff_EDI + 0x1c))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x20))(&iStack_10,piVar1);
      if (cStack_18 == '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x1c))(piVar1);
        return;
      }
    }
  }
  return;
}

