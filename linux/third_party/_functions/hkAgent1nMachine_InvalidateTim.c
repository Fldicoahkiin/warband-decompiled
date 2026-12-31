// _hkAgent1nMachine_InvalidateTim  Linux 0x12230f0

void hkAgent1nMachine_InvalidateTim(long *param_1,long *param_2)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  iVar3 = 1;
  puVar5 = *(uint **)*param_1;
  puVar4 = (uint *)((long)puVar5 + (ulong)*puVar5 + 0x10);
  puVar5 = puVar5 + 4;
  do {
    puVar6 = puVar5;
    switch((char)*puVar5) {
    case '\0':
      puVar6 = (uint *)((long)puVar5 + (ulong)*(byte *)((long)puVar5 + 3));
      break;
    case '\x01':
      return;
    case '\x02':
    case '\x03':
    case '\x06':
    case '\n':
    case '\v':
    case '\x0e':
      puVar6 = (uint *)((long)puVar5 + (ulong)*(byte *)((long)puVar5 + 3));
      pcVar1 = *(code **)((ulong)*(byte *)((long)puVar5 + 1) * 0x60 + *param_2 + 0x2028);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(puVar5,puVar5 + 4,param_2);
      }
      break;
    case '\x04':
    case '\x05':
    case '\f':
    case '\r':
      puVar5[3] = 0xbf800000;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar6 = (uint *)((long)puVar5 + (ulong)*(byte *)((long)puVar5 + 3));
      pcVar1 = *(code **)((ulong)*(byte *)((long)puVar5 + 1) * 0x60 + *param_2 + 0x2028);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(puVar5,puVar5 + 8,param_2);
      }
    }
    puVar5 = puVar6;
    if (puVar4 <= puVar6) {
      lVar2 = (long)iVar3;
      iVar3 = iVar3 + 1;
      puVar4 = *(uint **)(*param_1 + lVar2 * 8);
      puVar5 = puVar4 + 4;
      puVar4 = (uint *)((long)puVar4 + (ulong)*puVar4 + 0x10);
    }
  } while( true );
}

