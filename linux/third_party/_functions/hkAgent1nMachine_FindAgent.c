// _hkAgent1nMachine_FindAgent  Linux 0x1223380

uint * hkAgent1nMachine_FindAgent(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  
  puVar3 = *(uint **)*param_1;
  puVar4 = (undefined8 *)*param_1 + 1;
  puVar1 = puVar3 + 4;
  puVar3 = (uint *)((long)puVar3 + (ulong)*puVar3 + 0x10);
  do {
    uVar2 = (uint)((ulong)param_2 >> 0x20);
    switch((char)*puVar1) {
    case '\0':
      break;
    case '\x01':
      return (uint *)0x0;
    case '\x02':
    case '\x03':
    case '\x06':
    case '\n':
    case '\v':
    case '\x0e':
      if ((puVar1[2] == uVar2) && (puVar1[1] == (uint)param_2)) {
        *param_3 = (long)(puVar1 + 4);
        return puVar1;
      }
      break;
    case '\x04':
    case '\x05':
    case '\f':
    case '\r':
      if ((puVar1[2] == uVar2) && (puVar1[1] == (uint)param_2)) {
        *param_3 = (long)(puVar1 + 8);
        return puVar1;
      }
      break;
    default:
      goto switchD_012233b3_caseD_7;
    }
    puVar1 = (uint *)((long)puVar1 + (ulong)*(byte *)((long)puVar1 + 3));
switchD_012233b3_caseD_7:
    if (puVar3 <= puVar1) {
      puVar3 = (uint *)*puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar3 + 4;
      puVar3 = (uint *)((long)puVar3 + (ulong)*puVar3 + 0x10);
    }
  } while( true );
}

