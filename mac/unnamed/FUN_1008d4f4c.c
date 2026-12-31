// FUN_1008d4f4c  macOS 0x1008d4f4c

void FUN_1008d4f4c(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  long lVar3;
  
  if (DAT_10145c058 != (void *)0x0) {
    operator_delete__(DAT_10145c058);
    DAT_10145c058 = (void *)0x0;
  }
  puVar2 = operator_new__(0x300);
  DAT_10145c058 = puVar2;
  _memcpy(puVar2,DAT_10145c060 + (ulong)*DAT_10145c060 + 0x12,0x300);
  uVar1 = *puVar2;
  *puVar2 = puVar2[2];
  puVar2[2] = uVar1;
  lVar3 = 0;
  while( true ) {
    uVar1 = puVar2[lVar3 + 3];
    puVar2[lVar3 + 3] = puVar2[lVar3 + 5];
    DAT_10145c058[lVar3 + 5] = uVar1;
    if (((uint)lVar3 & 0xffff) == 0x2fa) break;
    lVar3 = lVar3 + 3;
    puVar2 = DAT_10145c058;
  }
  return;
}

