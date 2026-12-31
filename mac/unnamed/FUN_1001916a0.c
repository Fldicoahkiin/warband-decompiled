// FUN_1001916a0  macOS 0x1001916a0

void FUN_1001916a0(long *param_1,long param_2,undefined8 param_3,long *param_4,int param_5,
                  hkMemoryAllocator *param_6)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  long lVar12;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  iVar2 = FUN_10080e440(param_3);
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      lVar6 = FUN_10080e460(param_3,iVar2);
      if ((*(byte *)(lVar6 + 0x1d) & 4) == 0) {
        switch(*(undefined1 *)(lVar6 + 0x18)) {
        case 0x16:
        case 0x1a:
          lVar12 = param_2;
          iVar5 = param_5;
          if (*(char *)(lVar6 + 0x19) == '\x19') {
            for (; 0 < iVar5; iVar5 = iVar5 + -1) {
              FUN_1007f3190(local_50,lVar12,lVar6);
              puVar7 = (undefined8 *)FUN_1007f3340(local_50,0);
              uVar10 = *puVar7;
              uVar8 = FUN_1007fcca0(lVar6);
              FUN_1001916a0(param_1,uVar10,uVar8,param_4,*(undefined4 *)(puVar7 + 1),param_6);
              iVar4 = FUN_10080e760(param_3);
              lVar12 = lVar12 + iVar4;
            }
          }
          break;
        case 0x19:
          iVar4 = FUN_1007fcc90(lVar6);
          uVar3 = 1;
          lVar12 = param_2;
          iVar5 = param_5;
          if (iVar4 != 0) {
            uVar3 = FUN_1007fcc90(lVar6);
          }
          for (; 0 < iVar5; iVar5 = iVar5 + -1) {
            FUN_1007f3190(local_60,lVar12,lVar6);
            uVar10 = FUN_1007f3230(local_60);
            uVar8 = FUN_1007fcca0(lVar6);
            FUN_1001916a0(param_1,uVar10,uVar8,param_4,uVar3,param_6);
            iVar4 = FUN_10080e760(param_3);
            lVar12 = lVar12 + iVar4;
          }
          break;
        case 0x1b:
          lVar12 = param_2;
          for (iVar5 = param_5; 0 < iVar5; iVar5 = iVar5 + -1) {
            FUN_1007f3190(local_40,lVar12,lVar6);
            plVar9 = (long *)FUN_1007f3350(local_40,0);
            if ((*plVar9 != 0) &&
               (iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::findKey((ulonglong)param_6), *(int *)(param_6 + 0xc) < iVar4)) {
              pcVar1 = *(code **)(*param_4 + 0x30);
              uVar10 = FUN_10080e230(*plVar9);
              uVar11 = (*pcVar1)(param_4,uVar10);
              if (uVar11 == 0) {
                (**(code **)(*param_1 + 0x40))(param_1,*plVar9,0,0);
              }
              else {
                hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::insert(param_6,0x103b87f60,uVar11);
                (**(code **)(*param_1 + 0x40))(param_1,*plVar9,uVar11);
                (**(code **)(*param_1 + 0x50))(param_1,uVar11);
              }
            }
            iVar4 = FUN_10080e760(param_3);
            lVar12 = lVar12 + iVar4;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar5 = FUN_10080e440(param_3);
    } while (iVar2 < iVar5);
  }
  return;
}

