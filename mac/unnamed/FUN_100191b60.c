// FUN_100191b60  macOS 0x100191b60

void FUN_100191b60(long *param_1,long param_2,int param_3,long *param_4,hkMemoryAllocator *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  long *plVar5;
  
  if (0 < param_3) {
    plVar5 = (long *)(param_2 + 8);
    do {
      if (*plVar5 != 0) {
        iVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::findKey((ulonglong)param_5);
        if (*(int *)(param_5 + 0xc) < iVar2) {
          pcVar1 = *(code **)(*param_4 + 0x30);
          uVar3 = FUN_10080e230(*plVar5);
          uVar4 = (*pcVar1)(param_4,uVar3);
          if (uVar4 == 0) {
            (**(code **)(*param_1 + 0x40))(param_1,*plVar5,0,0);
          }
          else {
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            insert(param_5,0x103b87f60,uVar4);
            (**(code **)(*param_1 + 0x40))(param_1,*plVar5,uVar4);
            (**(code **)(*param_1 + 0x50))(param_1,uVar4);
          }
        }
      }
      plVar5 = plVar5 + 2;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

