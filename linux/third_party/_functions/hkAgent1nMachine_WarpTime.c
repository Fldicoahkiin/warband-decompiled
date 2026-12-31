// _hkAgent1nMachine_WarpTime  Linux 0x1223230

void hkAgent1nMachine_WarpTime(float param_1,uint param_2,long *param_3,long *param_4)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = 1;
  puVar6 = *(uint **)*param_3;
  puVar4 = (uint *)((long)puVar6 + (ulong)*puVar6 + 0x10);
  puVar6 = puVar6 + 4;
  do {
    puVar7 = puVar6;
    switch((char)*puVar6) {
    case '\0':
      puVar7 = (uint *)((long)puVar6 + (ulong)*(byte *)((long)puVar6 + 3));
      break;
    case '\x01':
      return;
    case '\x02':
    case '\x03':
    case '\x06':
    case '\n':
    case '\v':
    case '\x0e':
      puVar5 = puVar6 + 4;
      puVar7 = (uint *)((long)puVar6 + (ulong)*(byte *)((long)puVar6 + 3));
      pcVar1 = *(code **)((ulong)*(byte *)((long)puVar6 + 1) * 0x60 + *param_4 + 0x2030);
      if (pcVar1 != (code *)0x0) {
LAB_012232ce:
        (*pcVar1)(param_1,param_2,puVar6,puVar5,param_4);
      }
      break;
    case '\x04':
    case '\x05':
    case '\f':
    case '\r':
      uVar8 = param_2;
      if (param_1 != (float)puVar6[3]) {
        uVar8 = 0xbf800000;
      }
      puVar6[3] = uVar8;
      puVar7 = (uint *)((long)puVar6 + (ulong)*(byte *)((long)puVar6 + 3));
      pcVar1 = *(code **)((ulong)*(byte *)((long)puVar6 + 1) * 0x60 + *param_4 + 0x2030);
      if (pcVar1 != (code *)0x0) {
        puVar5 = puVar6 + 8;
        goto LAB_012232ce;
      }
    }
    puVar6 = puVar7;
    if (puVar4 <= puVar7) {
      lVar2 = (long)iVar3;
      iVar3 = iVar3 + 1;
      puVar4 = *(uint **)(*param_3 + lVar2 * 8);
      puVar6 = puVar4 + 4;
      puVar4 = (uint *)((long)puVar4 + (ulong)*puVar4 + 0x10);
    }
  } while( true );
}

