// StructArrayImplementation::StructArrayImplementation(hkDataWorldDict*, hkTypeManager::Type*, hkDataClassDict const*, int)  macOS 0x100868ec0

void FUN_100868ec0(long *param_1,long param_2,long param_3,long *param_4,undefined4 param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  ulonglong uVar5;
  hkMemoryAllocator *phVar6;
  void *pvVar7;
  long lVar8;
  hkMemoryAllocator *phVar9;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0000;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *param_1 = (long)(PTR_vtable_100c10458 + 0x10);
  param_1[2] = 0;
  param_1[3] = -0x8000000000000000;
  if (param_4 != (long *)0x0) {
    *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + 1;
  }
  param_1[4] = (long)param_4;
  param_1[5] = param_3;
  *(undefined4 *)(param_1 + 6) = param_5;
  param_1[7] = param_2;
  iVar2 = (**(code **)(*param_4 + 0x50))(param_4);
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      plVar1 = (long *)param_1[4];
      iVar3 = (**(code **)(*plVar1 + 0x50))(plVar1);
      if (plVar1 != (long *)0x0) {
        iVar3 = iVar2 - iVar3;
        plVar4 = plVar1;
        do {
          iVar3 = iVar3 + (int)plVar4[9];
          if (-1 < iVar3) {
            lVar8 = (long)iVar3 * 0x20 + plVar4[8];
            goto LAB_100868f7b;
          }
          plVar4 = (long *)plVar4[5];
        } while (plVar4 != (long *)0x0);
      }
      lVar8 = plVar1[8] + -0x20;
LAB_100868f7b:
      FUN_100869040(param_1,lVar8,(int)param_1[6]);
      iVar2 = iVar2 + 1;
      iVar3 = (**(code **)(*(long *)param_1[4] + 0x50))();
    } while (iVar2 < iVar3);
  }
  phVar9 = (hkMemoryAllocator *)(*(long *)(param_1[7] + 0x10) + 0xa8);
  uVar5 = (**(code **)(*param_1 + 0x38))(param_1);
  phVar6 = (hkMemoryAllocator *)
           hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
           getWithDefault((ulonglong)phVar9,uVar5);
  if (phVar6 == (hkMemoryAllocator *)0x0) {
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    phVar6 = (hkMemoryAllocator *)
             (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                       (*(long **)((long)pvVar7 + 0x58),0x10);
    *(undefined8 *)phVar6 = 0;
    *(undefined8 *)(phVar6 + 8) = 0xffffffff00000000;
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
              (phVar9,0x103b87f60,uVar5);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar6,0x103b87f60,(ulonglong)param_1);
  return;
}

