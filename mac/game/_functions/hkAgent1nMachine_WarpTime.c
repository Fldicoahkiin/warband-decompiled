// _hkAgent1nMachine_WarpTime  macOS 0x1008be3d0

void FUN_1008be3d0(float param_1,uint param_2,long *param_3,long *param_4)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  
  puVar5 = *(uint **)*param_3;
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
        pcVar1 = *(code **)(*param_4 + 0x2030 + (ulong)*(byte *)((long)puVar5 + 1) * 0x60);
        if (pcVar1 != (code *)0x0) {
          puVar4 = puVar5 + 4;
LAB_1008be4b8:
          (*pcVar1)(param_1,param_2,puVar5,puVar4,param_4);
        }
        break;
      case '\x04':
      case '\x05':
      case '\f':
      case '\r':
        if (((float)puVar5[3] != param_1) ||
           (uVar7 = param_2, NAN((float)puVar5[3]) || NAN(param_1))) {
          uVar7 = 0xbf800000;
        }
        puVar5[3] = uVar7;
        puVar3 = (uint *)((ulong)*(byte *)((long)puVar5 + 3) + (long)puVar5);
        pcVar1 = *(code **)(*param_4 + 0x2030 + (ulong)*(byte *)((long)puVar5 + 1) * 0x60);
        if (pcVar1 != (code *)0x0) {
          puVar4 = puVar5 + 8;
          goto LAB_1008be4b8;
        }
      }
      puVar5 = puVar3;
    } while (puVar3 < puVar2);
    puVar5 = *(uint **)(*param_3 + lVar6 * 8);
    puVar2 = (uint *)((long)puVar5 + (ulong)*puVar5 + 0x10);
    lVar6 = lVar6 + 1;
  } while( true );
}

