// FUN_00497960  Windows 0x497960

undefined4 FUN_00497960(void)

{
  char cVar1;
  char *pcVar2;
  
  if (9 < DAT_0087d0f8) {
    return 1;
  }
  pcVar2 = &DAT_0087c568;
  do {
    if (*pcVar2 == '\0') {
      cVar1 = FUN_00497900(pcVar2);
      if (cVar1 == '\0') {
        return 1;
      }
      DAT_0087d0f8 = DAT_0087d0f8 + 1;
    }
    pcVar2 = pcVar2 + 0x128;
  } while ((int)pcVar2 < 0x87d0f8);
  return 1;
}

