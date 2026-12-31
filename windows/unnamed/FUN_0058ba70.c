// FUN_0058ba70  Windows 0x58ba70

void FUN_0058ba70(void)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  char *unaff_ESI;
  undefined1 local_90 [144];
  
  if (in_EAX == 0) {
    FUN_00452e60("ui_one_handed_weapons");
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
    FUN_00452e60("ui_two_handed_weapons");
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
    FUN_00452e60("ui_polearms");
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
  if (in_EAX == 3) {
    FUN_00452e60("ui_archery");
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
  if (in_EAX == 4) {
    FUN_00452e60("ui_crossbows");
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
  if (in_EAX == 5) {
    FUN_00452e60("ui_throwing");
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
  if (in_EAX == 6) {
    FUN_00452e60("ui_firearms");
    FUN_0045b0b0(local_90);
    pcVar2 = (char *)FUN_00452f30();
    do {
      cVar1 = *pcVar2;
      *unaff_ESI = cVar1;
      pcVar2 = pcVar2 + 1;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    FUN_00452ed0();
  }
  return;
}

