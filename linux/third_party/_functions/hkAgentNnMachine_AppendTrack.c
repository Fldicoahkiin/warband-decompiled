// _hkAgentNnMachine_AppendTrack  Linux 0x1228550

void hkAgentNnMachine_AppendTrack(ushort *param_1,ushort *param_2)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  ushort *puVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  undefined8 *in_FS_OFFSET;
  
  lVar10 = (long)*(int *)(param_2 + 8);
  do {
    uVar2 = *param_1;
    while( true ) {
      iVar11 = (int)lVar10;
      if (uVar2 == 0x3c0) {
        if (iVar11 == 0) {
          return;
        }
        iVar3 = *(int *)(param_1 + 8);
        lVar10 = *(long *)(param_2 + 4);
        iVar12 = iVar3 + iVar11;
        if ((int)(*(uint *)(param_1 + 10) & 0x3fffffff) < iVar12) {
          iVar9 = (*(uint *)(param_1 + 10) & 0x3fffffff) * 2;
          if (iVar9 <= iVar12) {
            iVar9 = iVar12;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 4,iVar9,8);
        }
        lVar1 = (long)iVar3 * 8;
        hkMemUtil::memMove((void *)(*(long *)(param_1 + 4) + ((long)iVar3 + (long)iVar11) * 8),
                           (void *)(*(long *)(param_1 + 4) + lVar1),0);
        lVar5 = *(long *)(param_1 + 4);
        lVar7 = 0;
        if (0 < iVar11) {
          do {
            *(undefined8 *)(lVar5 + lVar1 + lVar7 * 8) = *(undefined8 *)(lVar10 + lVar7 * 8);
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < iVar11);
        }
        *(int *)(param_1 + 8) = iVar12;
        *param_1 = *param_2;
        param_2[8] = 0;
        param_2[9] = 0;
        *param_2 = 0x3c0;
        return;
      }
      if (iVar11 == 0) {
        return;
      }
      hkAgentNnMachine_CopyAndRelinkAgentEntry
                (param_1,(ulong)((uint)*param_2 + (uint)(byte)param_2[1] * -0x50) +
                         *(long *)(*(long *)(param_2 + 4) + -8 + lVar10 * 8));
      *param_2 = *param_2 + (ushort)(byte)param_2[1] * -0x50;
      if (*param_2 == 0) {
        uVar4 = *(undefined8 *)(*(long *)(param_2 + 4) + -8 + (long)*(int *)(param_2 + 8) * 8);
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar4,0x3c0);
        *param_2 = 0x3c0;
      }
      lVar10 = (long)*(int *)(param_2 + 8);
      if ((int)*(uint *)(param_2 + 10) < 0) break;
      uVar6 = *(int *)(param_2 + 8) + 3;
      uVar6 = uVar6 >> 0x10 | uVar6;
      uVar6 = uVar6 >> 8 | uVar6;
      uVar6 = uVar6 >> 4 | uVar6;
      uVar6 = uVar6 >> 2 | uVar6;
      iVar11 = (uVar6 >> 1 | uVar6) + 1;
      if (iVar11 < 1) {
        iVar11 = 1;
        puVar8 = param_2 + 0xc;
      }
      else {
        if ((int)(*(uint *)(param_2 + 10) & 0x3fffffff) <= iVar11) break;
        puVar8 = (ushort *)0x0;
      }
      hkArrayUtil::_reduce
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 4,8,
                 (char *)puVar8,iVar11);
      uVar2 = *param_1;
      lVar10 = (long)*(int *)(param_2 + 8);
    }
  } while( true );
}

