// _hkAgent1nMachine_Destroy  Linux 0x1222f50

void hkAgent1nMachine_Destroy(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined8 *in_FS_OFFSET;
  
  lVar4 = 0;
  puVar3 = (undefined8 *)*param_1;
  puVar6 = (uint *)*puVar3;
  puVar7 = (uint *)((long)puVar6 + (ulong)*puVar6 + 0x10);
  do {
    puVar6 = puVar6 + 4;
LAB_01222f94:
    do {
      switch((char)*puVar6) {
      case '\0':
        puVar6 = (uint *)((long)puVar6 + (ulong)*(byte *)((long)puVar6 + 3));
        if (puVar7 <= puVar6) goto LAB_01222fdb;
        goto LAB_01222f94;
      case '\x01':
        if (puVar3[(int)lVar4] != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar3[(int)lVar4],0x200);
        }
        *(undefined4 *)(param_1 + 1) = 0;
        if (-1 < *(int *)((long)param_1 + 0xc)) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*param_1,*(int *)((long)param_1 + 0xc) << 3)
          ;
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
        bVar1 = *(byte *)((long)puVar6 + 1);
        puVar5 = puVar6 + 4;
        bVar2 = *(byte *)((long)puVar6 + 3);
        break;
      case '\x04':
      case '\x05':
      case '\f':
      case '\r':
        bVar1 = *(byte *)((long)puVar6 + 1);
        puVar5 = puVar6 + 8;
        bVar2 = *(byte *)((long)puVar6 + 3);
        break;
      default:
        goto switchD_01222fa3_caseD_7;
      }
      (**(code **)(param_2 + 0x1ff8 + (ulong)bVar1 * 0x60))(puVar6,puVar5,param_3,param_4,param_2);
      puVar6 = (uint *)((ulong)bVar2 + (long)puVar6);
switchD_01222fa3_caseD_7:
    } while (puVar6 < puVar7);
LAB_01222fdb:
    if (puVar3[lVar4] != 0) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar3[lVar4],0x200);
    }
    lVar4 = lVar4 + 1;
    puVar6 = *(uint **)(*param_1 + lVar4 * 8);
    puVar7 = (uint *)((long)puVar6 + (ulong)*puVar6 + 0x10);
  } while( true );
}

