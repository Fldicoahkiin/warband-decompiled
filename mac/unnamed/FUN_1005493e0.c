// FUN_1005493e0  macOS 0x1005493e0

undefined8
FUN_1005493e0(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,int param_5,
             int param_6,long *param_7,ulonglong param_8,long *param_9,hkMemoryAllocator *param_10)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulonglong uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  undefined1 local_273 [11];
  char *local_268 [3];
  long local_250;
  undefined1 local_238 [256];
  char local_138 [256];
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar8 = (ulonglong)param_5;
  iVar3 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          findKey((ulonglong)param_10);
  uVar6 = 1;
  if (*(int *)(param_10 + 0xc) < iVar3) {
    lVar2 = *param_4;
    (**(code **)(*param_9 + 0x10))
              (param_9,*(undefined8 *)(lVar2 + 0x10 + uVar8 * 0x28),local_138,0x100);
    if (*(int *)(lVar2 + 0x20 + uVar8 * 0x28) == param_6) {
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                (param_10,0x103b87f60,uVar8);
      plVar11 = param_7 + 2;
      iVar3 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault((ulonglong)plVar11,*(ulonglong *)(lVar2 + 0x10 + uVar8 * 0x28));
      while (iVar9 = iVar3, iVar9 != -1) {
        lVar10 = (long)iVar9;
        iVar3 = *(int *)(*param_7 + lVar10 * 8);
        (**(code **)(*param_9 + 0x10))
                  (param_9,*(undefined8 *)(*param_4 + 0x10 + (long)iVar3 * 0x28),local_238,0x100);
        iVar4 = FUN_1005493e0(param_1,param_2,param_3,param_4,iVar3,param_6,param_7,param_8,param_9,
                              param_10);
        lVar7 = *param_7;
        iVar3 = *(int *)(lVar7 + 4 + lVar10 * 8);
        if (iVar4 != 0) {
          if (iVar3 == -1) {
            iVar3 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::findKey((ulonglong)plVar11);
            plVar1 = (long *)(*plVar11 + 8 + (long)iVar3 * 0x10);
            iVar3 = (int)*(undefined8 *)(*plVar11 + 8 + (long)iVar3 * 0x10);
            if (iVar3 == iVar9) {
              *plVar1 = -1;
              iVar3 = iVar9;
            }
            else {
              lVar7 = (long)iVar3;
              iVar4 = *(int *)(*param_7 + 4 + lVar7 * 8);
              if (iVar4 == iVar9) {
                *(undefined4 *)(*param_7 + 4 + lVar7 * 8) = 0xffffffff;
                iVar3 = iVar9;
              }
              else {
                *plVar1 = (long)iVar4;
                *(undefined4 *)(*param_7 + lVar10 * 8) = *(undefined4 *)(*param_7 + lVar7 * 8);
              }
            }
            iVar9 = -1;
          }
          else {
            *(undefined8 *)(lVar7 + lVar10 * 8) = *(undefined8 *)(lVar7 + (long)iVar3 * 8);
          }
          *(int *)(*param_7 + 4 + (long)iVar3 * 8) = (int)param_7[4];
          *(int *)(param_7 + 4) = iVar3;
          iVar3 = iVar9;
        }
      }
      uVar5 = FUN_10080e7a0(*(undefined8 *)(lVar2 + 8 + uVar8 * 0x28),0);
      FUN_10080c250(local_273,0xb,"%#08x",uVar5);
      local_268[0] = "signature";
      local_268[1] = local_273;
      lVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault(param_8,*(ulonglong *)(lVar2 + uVar8 * 0x28));
      lVar10 = 2;
      if (lVar7 != 0) {
        local_268[2] = "export";
        lVar10 = 4;
        local_250 = lVar7;
      }
      local_268[lVar10] = (char *)0x0;
      (**(code **)(*param_1 + 0x38))
                (param_1,param_2,*(undefined8 *)(lVar2 + uVar8 * 0x28),
                 *(undefined8 *)(lVar2 + 8 + uVar8 * 0x28),local_138,local_268);
      FUN_100817940(param_3,"\n");
      uVar6 = 1;
      plVar11 = (long *)PTR____stack_chk_guard_100c10798;
    }
    else {
      iVar3 = _strcmp(local_138,"null");
      uVar6 = 0;
      if (iVar3 == 0) {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  (param_10,0x103b87f60,uVar8);
        uVar6 = 1;
      }
    }
  }
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

