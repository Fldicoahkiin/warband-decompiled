// FUN_011b6df0  Linux 0x11b6df0

undefined8
FUN_011b6df0(long *param_1,undefined8 param_2,char *param_3,long *param_4,int param_5,int param_6,
            long *param_7,
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_8,
            long param_9,
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_10)

{
  ulong *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint param3;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long in_FS_OFFSET;
  char *local_2a0;
  char *local_278 [3];
  long local_260;
  char local_248;
  char acStack_247 [255];
  char local_148;
  char local_147 [263];
  long local_40;
  
  uVar14 = (ulong)param_5;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    (param_10,uVar14);
  uVar12 = 1;
  if (iVar3 <= *(int *)(param_10 + 0xc)) goto LAB_011b6e69;
  puVar1 = (ulong *)(*param_4 + uVar14 * 0x28);
  uVar6 = puVar1[2];
  if (puVar1[2] == 0) goto LAB_011b72cf;
  do {
    uVar8 = uVar6;
    uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> **)
                        (param_9 + 0x10),uVar8,0);
  } while (uVar6 != 0);
  pcVar7 = (char *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                    **)(param_9 + 0x18),uVar8,0);
  if (pcVar7 == (char *)0x0) {
    iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_9 + 0x20),uVar8,0xffffffffffffffff);
    if (iVar3 == -1) {
      iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        (*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> **)
                          (param_9 + 8),uVar8,0);
      if (iVar3 != -1) {
        iVar3 = (*(uint *)(param_9 + 0x28) & 0x7fffffff) + 1;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   (param_9 + 0x20),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar8,
                   (long)iVar3);
        goto LAB_011b7399;
      }
    }
    else if (iVar3 != 0) {
LAB_011b7399:
      hkString::snprintf(&local_248,0x100,"#%04i",iVar3);
      goto LAB_011b6f3a;
    }
LAB_011b72cf:
    hkString::strNcpy(&local_248,"null",0x100);
  }
  else {
    hkString::strNcpy(&local_248,"@",0x100);
    hkString::strNcpy(acStack_247,pcVar7,0xff);
    hkString::strLen(&local_248);
  }
LAB_011b6f3a:
  local_2a0 = &local_248;
  uVar6 = puVar1[4];
  if ((int)uVar6 == param_6) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              (param_10,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar14,1);
    iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_7 + 2),puVar1[2],0xffffffffffffffff);
    if (iVar3 != -1) {
      do {
        lVar15 = (long)iVar3;
        lVar9 = lVar15 * 8;
        iVar4 = *(int *)(*param_7 + lVar15 * 8);
        uVar14 = *(ulong *)((long)iVar4 * 0x28 + *param_4 + 0x10);
        if (uVar14 == 0) goto LAB_011b7230;
        do {
          uVar8 = uVar14;
          uVar14 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                    **)(param_9 + 0x10),uVar8,0);
        } while (uVar14 != 0);
        pcVar7 = (char *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                         getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                          **)(param_9 + 0x18),uVar8,0);
        if (pcVar7 == (char *)0x0) {
          iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)(param_9 + 0x20),uVar8,0xffffffffffffffff);
          if (iVar5 == -1) {
            iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     **)(param_9 + 8),uVar8,0);
            if (iVar5 == -1) goto LAB_011b7230;
            iVar5 = (*(uint *)(param_9 + 0x28) & 0x7fffffff) + 1;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_9 + 0x20),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       uVar8,(long)iVar5);
          }
          else if (iVar5 == 0) {
LAB_011b7230:
            hkString::strNcpy(&local_148,"null",0x100);
            goto LAB_011b709f;
          }
          hkString::snprintf(&local_148,0x100,"#%04i",iVar5);
        }
        else {
          hkString::strNcpy(&local_148,"@",0x100);
          hkString::strNcpy(local_147,pcVar7,0xff);
          hkString::strLen(&local_148);
        }
LAB_011b709f:
        iVar4 = FUN_011b6df0(param_1,param_2,param_3,param_4,iVar4,(int)uVar6,param_7,param_8,
                             param_9,param_10);
        if (iVar4 == 0) {
          iVar3 = *(int *)(*param_7 + 4 + lVar9);
        }
        else {
          puVar10 = (undefined8 *)(lVar9 + *param_7);
          iVar4 = *(int *)((long)puVar10 + 4);
          if (iVar4 == -1) {
            iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)(param_7 + 2),puVar1[2]);
            lVar11 = (long)iVar4 * 0x10 + param_7[2];
            iVar4 = (int)*(undefined8 *)(lVar11 + 8);
            if (iVar3 == iVar4) {
              iVar3 = -1;
              *(undefined8 *)(lVar11 + 8) = 0xffffffffffffffff;
            }
            else {
              lVar2 = (long)iVar4 * 8;
              lVar13 = *param_7 + lVar2;
              iVar5 = *(int *)(lVar13 + 4);
              if (iVar3 == iVar5) {
                *(undefined4 *)(lVar13 + 4) = 0xffffffff;
                iVar3 = -1;
                iVar4 = iVar5;
              }
              else {
                *(long *)(lVar11 + 8) = (long)iVar5;
                iVar3 = -1;
                *(undefined4 *)(*param_7 + lVar15 * 8) = *(undefined4 *)(*param_7 + (long)iVar4 * 8)
                ;
                lVar9 = lVar2;
              }
            }
          }
          else {
            *puVar10 = *(undefined8 *)(*param_7 + (long)iVar4 * 8);
            lVar9 = (long)iVar4 * 8;
          }
          *(int *)(*param_7 + 4 + lVar9) = (int)param_7[4];
          *(int *)(param_7 + 4) = iVar4;
        }
      } while (iVar3 != -1);
    }
    param3 = hkClass::getSignature((hkClass *)puVar1[1],0);
    hkString::snprintf(&local_148,0xb,"%#08x",param3);
    local_278[1] = &local_148;
    local_278[0] = "signature";
    lVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (param_8,*puVar1,0);
    if (lVar9 == 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 4;
      local_278[2] = "export";
      local_260 = lVar9;
    }
    local_278[iVar3] = (char *)0x0;
    (**(code **)(*param_1 + 0x38))(param_1,param_2,*puVar1,puVar1[1],local_2a0,local_278);
    hkOstream::printf(param_3,"\n");
    uVar12 = 1;
  }
  else {
    iVar3 = hkString::strCmp(local_2a0,"null");
    uVar12 = 0;
    if (iVar3 == 0) {
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                (param_10,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar14,0);
      uVar12 = 1;
    }
  }
LAB_011b6e69:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

