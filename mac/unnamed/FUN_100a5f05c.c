// FUN_100a5f05c  macOS 0x100a5f05c

void FUN_100a5f05c(char param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = DAT_10384bea0;
  plVar2 = DAT_10384be98;
  if (DAT_10384be98 != DAT_10384bea0) {
    do {
      if ((*(int *)(*plVar2 + 0xb4) == 0 && param_1 == '\x01') &&
         ((*(byte *)(*plVar2 + 0xb8) & 2) == 0)) {
        FUN_100906558();
        plVar1 = DAT_10384bea0;
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
  }
  return;
}

