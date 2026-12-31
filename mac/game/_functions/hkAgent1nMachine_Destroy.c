// _hkAgent1nMachine_Destroy  macOS 0x1008be0c0

void FUN_1008be0c0(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  long local_38;
  
  puVar3 = (undefined8 *)*param_1;
  puVar9 = (uint *)*puVar3;
  puVar7 = (uint *)((long)puVar9 + (ulong)*puVar9 + 0x10);
  local_38 = 0;
  do {
    puVar9 = puVar9 + 4;
    do {
      puVar6 = puVar9;
      switch((char)*puVar9) {
      case '\0':
        puVar6 = (uint *)((long)puVar9 + (ulong)*(byte *)((long)puVar9 + 3));
        break;
      case '\x01':
        lVar4 = puVar3[(int)local_38];
        if (lVar4 != 0) {
          pvVar5 = _pthread_getspecific(DAT_103b88b88);
          (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                    (*(long **)((long)pvVar5 + 0x58),lVar4,0x200);
        }
        *(undefined4 *)(param_1 + 1) = 0;
        if (-1 < *(int *)((long)param_1 + 0xc)) {
          (**(code **)(DAT_103b87f60 + 0x28))
                    (&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) << 3);
        }
        *param_1 = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
        return;
      case '\x02':
      case '\x03':
      case '\x06':
      case '\n':
      case '\v':
      case '\x0e':
        puVar8 = puVar9 + 4;
        bVar1 = *(byte *)((long)puVar9 + 3);
        bVar2 = *(byte *)((long)puVar9 + 1);
        goto LAB_1008be172;
      case '\x04':
      case '\x05':
      case '\f':
      case '\r':
        bVar1 = *(byte *)((long)puVar9 + 3);
        bVar2 = *(byte *)((long)puVar9 + 1);
        puVar8 = puVar9 + 8;
LAB_1008be172:
        puVar6 = (uint *)((ulong)bVar1 + (long)puVar9);
        (**(code **)(param_2 + 0x1ff8 + (ulong)bVar2 * 0x60))(puVar9,puVar8,param_3,param_4,param_2)
        ;
      }
      puVar9 = puVar6;
    } while (puVar6 < puVar7);
    lVar4 = puVar3[local_38];
    if (lVar4 != 0) {
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                (*(long **)((long)pvVar5 + 0x58),lVar4,0x200);
    }
    puVar9 = *(uint **)(*param_1 + 8 + local_38 * 8);
    local_38 = local_38 + 1;
    puVar7 = (uint *)((long)puVar9 + (ulong)*puVar9 + 0x10);
  } while( true );
}

