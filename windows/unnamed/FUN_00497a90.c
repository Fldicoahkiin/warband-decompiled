// FUN_00497a90  Windows 0x497a90

void FUN_00497a90(void)

{
  char *pcVar1;
  float10 fVar2;
  
  pcVar1 = &DAT_0087c568;
  do {
    if (*pcVar1 != '\0') {
      fVar2 = (float10)FUN_0040e890(5);
      if ((float10)10.0 < fVar2 - (float10)*(double *)(pcVar1 + 0x120)) {
        if (*pcVar1 == '\x01') {
          Ordinal_3(*(undefined4 *)(pcVar1 + 0x14));
        }
        *pcVar1 = '\0';
        pcVar1[0x11c] = -1;
        pcVar1[0x11d] = -1;
        pcVar1[0x11e] = -1;
        pcVar1[0x11f] = -1;
        DAT_0087d0f8 = DAT_0087d0f8 + -1;
      }
    }
    pcVar1 = pcVar1 + 0x128;
  } while ((int)pcVar1 < 0x87d0f8);
  return;
}

