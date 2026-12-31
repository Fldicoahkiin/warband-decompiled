// hkStringBuf::lowerCase()  macOS 0x1008102c0

void FUN_1008102c0(long *param_1)

{
  long lVar1;
  char cVar2;
  
  if (0 < (int)param_1[1] + -1) {
    lVar1 = 0;
    do {
      cVar2 = *(char *)(*param_1 + lVar1);
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        cVar2 = cVar2 + ' ';
      }
      *(char *)(*param_1 + lVar1) = cVar2;
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < (int)param_1[1] + -1);
  }
  return;
}

