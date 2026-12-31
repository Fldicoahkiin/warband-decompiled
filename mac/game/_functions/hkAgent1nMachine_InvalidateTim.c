// _hkAgent1nMachine_InvalidateTim  macOS 0x1008be280

void FUN_1008be280(long *param_1,long *param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  
  puVar5 = *(uint **)*param_1;
  puVar2 = (uint *)((long)puVar5 + (ulong)*puVar5 + 0x10);
  lVar6 = 1;
  do {
    puVar5 = puVar5 + 4;
    do {
      puVar3 = puVar5;
      switch((char)*puVar5) {
      case '\0':
        puVar3 = (uint *)((long)puVar5 + (ulong)*(byte *)((long)puVar5 + 3));
        break;
      case '\x01':
        return;
      case '\x02':
      case '\x03':
      case '\x06':
      case '\n':
      case '\v':
      case '\x0e':
        puVar3 = (uint *)((ulong)*(byte *)((long)puVar5 + 3) + (long)puVar5);
        pcVar1 = *(code **)(*param_2 + 0x2028 + (ulong)*(byte *)((long)puVar5 + 1) * 0x60);
        if (pcVar1 != (code *)0x0) {
          puVar4 = puVar5 + 4;
LAB_1008be34f:
          (*pcVar1)(puVar5,puVar4,param_2);
        }
        break;
      case '\x04':
      case '\x05':
      case '\f':
      case '\r':
        puVar5[3] = 0xbf800000;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar3 = (uint *)((ulong)*(byte *)((long)puVar5 + 3) + (long)puVar5);
        pcVar1 = *(code **)(*param_2 + 0x2028 + (ulong)*(byte *)((long)puVar5 + 1) * 0x60);
        if (pcVar1 != (code *)0x0) {
          puVar4 = puVar5 + 8;
          goto LAB_1008be34f;
        }
      }
      puVar5 = puVar3;
    } while (puVar3 < puVar2);
    puVar5 = *(uint **)(*param_1 + lVar6 * 8);
    lVar6 = lVar6 + 1;
    puVar2 = (uint *)((long)puVar5 + (ulong)*puVar5 + 0x10);
  } while( true );
}

