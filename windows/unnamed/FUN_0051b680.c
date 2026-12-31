// FUN_0051b680  Windows 0x51b680

void FUN_0051b680(void)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  char *unaff_ESI;
  undefined1 local_90 [144];
  
  if (in_EAX == 0) {
    FUN_00452e60("ui_strength");
    FUN_0045b0b0(local_90);
    pcVar2 = (char *)FUN_00452f30();
    do {
      cVar1 = *pcVar2;
      *unaff_ESI = cVar1;
      pcVar2 = pcVar2 + 1;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    FUN_00452ed0();
    return;
  }
  if (in_EAX == 1) {
    FUN_00452e60("ui_agility");
    FUN_0045b0b0(local_90);
    pcVar2 = (char *)FUN_00452f30();
    do {
      cVar1 = *pcVar2;
      *unaff_ESI = cVar1;
      pcVar2 = pcVar2 + 1;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    FUN_00452ed0();
    return;
  }
  if (in_EAX == 2) {
    FUN_00452e60("ui_intelligence");
    FUN_0045b0b0(local_90);
    pcVar2 = (char *)FUN_00452f30();
    do {
      cVar1 = *pcVar2;
      *unaff_ESI = cVar1;
      pcVar2 = pcVar2 + 1;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    FUN_00452ed0();
    return;
  }
  FUN_00452e60("ui_charisma");
  FUN_0045b0b0(local_90);
  pcVar2 = (char *)FUN_00452f30();
  do {
    cVar1 = *pcVar2;
    *unaff_ESI = cVar1;
    pcVar2 = pcVar2 + 1;
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 != '\0');
  FUN_00452ed0();
  return;
}

