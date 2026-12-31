// FUN_00628944  Windows 0x628944

undefined4 FUN_00628944(void)

{
  size_t sVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  sVar1 = 0x14;
  if (DAT_02db3420 == 0) {
    sVar1 = 0x200;
  }
  else if (0x13 < (int)DAT_02db3420) goto LAB_00628963;
  DAT_02db3420 = sVar1;
LAB_00628963:
  DAT_02db2408 = __calloc_crt(DAT_02db3420,4);
  if (DAT_02db2408 == (void *)0x0) {
    DAT_02db3420 = 0x14;
    DAT_02db2408 = __calloc_crt(0x14,4);
    if (DAT_02db2408 == (void *)0x0) {
      return 0x1a;
    }
  }
  iVar4 = 0;
  ppuVar2 = &PTR_DAT_00862e68;
  do {
    *(undefined ***)(iVar4 + (int)DAT_02db2408) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar4 = iVar4 + 4;
  } while ((int)ppuVar2 < 0x8630e8);
  uVar5 = 0;
  puVar3 = &DAT_00862e78;
  do {
    iVar4 = *(int *)((uVar5 & 0x1f) * 0x40 + (&DAT_02db2300)[(int)uVar5 >> 5]);
    if (((iVar4 == -1) || (iVar4 == -2)) || (iVar4 == 0)) {
      *puVar3 = 0xfffffffe;
    }
    puVar3 = puVar3 + 8;
    uVar5 = uVar5 + 1;
  } while ((int)puVar3 < 0x862ed8);
  return 0;
}

