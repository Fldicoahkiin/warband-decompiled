// FUN_0134c600  Linux 0x134c600

void FUN_0134c600(long param_1,ulong param_2,int param_3,long *param_4)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  
  this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 0x30);
  iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (this,param_2,0xffffffffffffffff);
  if (iVar3 != -1) {
    lVar6 = *(long *)(param_1 + 0x20);
    this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
              (param_1 + 0xa8);
    do {
      uVar1 = *(ulong *)(lVar6 + (long)iVar3 * 0x10);
      puVar5 = (undefined8 *)
               hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                         (this_00,uVar1,0);
      if ((puVar5 != (undefined8 *)0x0) &&
         (uVar13 = *(uint *)(puVar5 + 1) & 0x7fffffff, uVar13 != 0)) {
        lVar6 = param_4[1];
        iVar4 = uVar13 + (int)lVar6;
        uVar8 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
        if ((int)uVar8 < iVar4) {
          iVar9 = uVar8 * 2;
          if (iVar9 <= iVar4) {
            iVar9 = iVar4;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,iVar9,8);
          iVar4 = (int)param_4[1] + uVar13;
        }
        *(int *)(param_4 + 1) = iVar4;
        plVar11 = (long *)*puVar5;
        plVar12 = (long *)(*param_4 + (long)(int)lVar6 * 8);
        if (-1 < *(int *)((long)puVar5 + 0xc)) {
          iVar4 = 0;
          plVar7 = plVar11;
          if (*plVar11 == -1) {
            while (iVar4 = iVar4 + 1, iVar4 <= *(int *)((long)puVar5 + 0xc)) {
              plVar7 = plVar7 + 2;
              if (*plVar7 != -1) goto LAB_0134c734;
            }
          }
          else {
            lVar6 = 0;
            while( true ) {
              iVar4 = iVar4 + 1;
              *plVar12 = plVar11[lVar6 * 2];
              plVar12 = plVar12 + 1;
              plVar11 = (long *)*puVar5;
              if (*(int *)((long)puVar5 + 0xc) < iVar4) break;
              lVar6 = (long)iVar4;
              if (plVar11[lVar6 * 2] == -1) {
                plVar7 = plVar11 + (lVar6 + 1) * 2;
                do {
                  iVar4 = iVar4 + 1;
                  if (*(int *)((long)puVar5 + 0xc) < iVar4) goto joined_r0x0134c707;
                  lVar6 = *plVar7;
                  plVar7 = plVar7 + 2;
                } while (lVar6 == -1);
LAB_0134c734:
                lVar6 = (long)iVar4;
              }
            }
          }
        }
      }
joined_r0x0134c707:
      if (param_3 == 0) {
        lVar6 = *(long *)(param_1 + 0x20);
      }
      else {
        iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault(this,uVar1,0xffffffffffffffff);
        lVar6 = *(long *)(param_1 + 0x20);
        for (; iVar4 != -1; iVar4 = *(int *)(lVar6 + 8 + (long)iVar4 * 0x10)) {
          uVar1 = *(ulong *)(lVar6 + (long)iVar4 * 0x10);
          puVar5 = (undefined8 *)
                   hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault(this_00,uVar1,0);
          if ((puVar5 != (undefined8 *)0x0) &&
             (uVar13 = *(uint *)(puVar5 + 1) & 0x7fffffff, uVar13 != 0)) {
            lVar6 = param_4[1];
            iVar9 = uVar13 + (int)lVar6;
            uVar8 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
            if ((int)uVar8 < iVar9) {
              iVar10 = uVar8 * 2;
              if (iVar9 < iVar10) {
                iVar9 = iVar10;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,iVar9,8);
              iVar9 = (int)param_4[1] + uVar13;
            }
            *(int *)(param_4 + 1) = iVar9;
            plVar11 = (long *)*puVar5;
            plVar12 = (long *)(*param_4 + (long)(int)lVar6 * 8);
            if (-1 < *(int *)((long)puVar5 + 0xc)) {
              iVar9 = 0;
              plVar7 = plVar11;
              if (*plVar11 == -1) {
                while (iVar9 = iVar9 + 1, iVar9 <= *(int *)((long)puVar5 + 0xc)) {
                  plVar7 = plVar7 + 2;
                  if (*plVar7 != -1) goto LAB_0134ca10;
                }
              }
              else {
                lVar6 = 0;
                while( true ) {
                  iVar9 = iVar9 + 1;
                  *plVar12 = plVar11[lVar6 * 2];
                  plVar12 = plVar12 + 1;
                  plVar11 = (long *)*puVar5;
                  if (*(int *)((long)puVar5 + 0xc) < iVar9) break;
                  lVar6 = (long)iVar9;
                  if (plVar11[lVar6 * 2] == -1) {
                    plVar7 = plVar11 + (lVar6 + 1) * 2;
                    do {
                      iVar9 = iVar9 + 1;
                      if (*(int *)((long)puVar5 + 0xc) < iVar9) goto LAB_0134c878;
                      lVar6 = *plVar7;
                      plVar7 = plVar7 + 2;
                    } while (lVar6 == -1);
LAB_0134ca10:
                    lVar6 = (long)iVar9;
                  }
                }
              }
            }
          }
LAB_0134c878:
          iVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(this,uVar1,0xffffffffffffffff);
          if (iVar9 == -1) {
            lVar6 = *(long *)(param_1 + 0x20);
          }
          else {
            lVar6 = *(long *)(param_1 + 0x20);
            do {
              uVar1 = *(ulong *)(lVar6 + (long)iVar9 * 0x10);
              puVar5 = (undefined8 *)
                       hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                       getWithDefault(this_00,uVar1,0);
              if ((puVar5 != (undefined8 *)0x0) &&
                 (uVar13 = *(uint *)(puVar5 + 1) & 0x7fffffff, uVar13 != 0)) {
                lVar6 = param_4[1];
                iVar10 = uVar13 + (int)lVar6;
                uVar8 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
                if ((int)uVar8 < iVar10) {
                  iVar2 = uVar8 * 2;
                  if (iVar10 < iVar2) {
                    iVar10 = iVar2;
                  }
                  hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,iVar10,
                             8);
                  iVar10 = (int)param_4[1] + uVar13;
                }
                *(int *)(param_4 + 1) = iVar10;
                plVar11 = (long *)*puVar5;
                plVar12 = (long *)(*param_4 + (long)(int)lVar6 * 8);
                if (-1 < *(int *)((long)puVar5 + 0xc)) {
                  iVar10 = 0;
                  plVar7 = plVar11;
                  if (*plVar11 == -1) {
                    while (iVar10 = iVar10 + 1, iVar10 <= *(int *)((long)puVar5 + 0xc)) {
                      plVar7 = plVar7 + 2;
                      if (*plVar7 != -1) goto LAB_0134c9b0;
                    }
                  }
                  else {
                    lVar6 = 0;
                    while( true ) {
                      iVar10 = iVar10 + 1;
                      *plVar12 = plVar11[lVar6 * 2];
                      plVar12 = plVar12 + 1;
                      plVar11 = (long *)*puVar5;
                      if (*(int *)((long)puVar5 + 0xc) < iVar10) break;
                      lVar6 = (long)iVar10;
                      if (plVar11[lVar6 * 2] == -1) {
                        plVar7 = plVar11 + (lVar6 + 1) * 2;
                        do {
                          iVar10 = iVar10 + 1;
                          if (*(int *)((long)puVar5 + 0xc) < iVar10) goto LAB_0134c970;
                          lVar6 = *plVar7;
                          plVar7 = plVar7 + 2;
                        } while (lVar6 == -1);
LAB_0134c9b0:
                        lVar6 = (long)iVar10;
                      }
                    }
                  }
                }
              }
LAB_0134c970:
              FUN_0134c600(param_1,uVar1,param_3,param_4);
              lVar6 = *(long *)(param_1 + 0x20);
              iVar9 = *(int *)(lVar6 + 8 + (long)iVar9 * 0x10);
            } while (iVar9 != -1);
          }
        }
      }
      iVar3 = *(int *)(lVar6 + 8 + (long)iVar3 * 0x10);
    } while (iVar3 != -1);
  }
  return;
}

