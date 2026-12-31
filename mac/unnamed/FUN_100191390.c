// FUN_100191390  macOS 0x100191390

void FUN_100191390(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,int param_5
                  ,undefined8 param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 local_70 [16];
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
          lVar1 = param_2;
          iVar5 = param_5;
          if (*(char *)(lVar6 + 0x19) == '\x19') {
            for (; 0 < iVar5; iVar5 = iVar5 + -1) {
              FUN_1007f3190(local_60,lVar1);
              puVar7 = (undefined8 *)FUN_1007f3340(local_60,0);
              uVar9 = *puVar7;
              uVar8 = FUN_1007fcca0(lVar6);
              FUN_100191390(param_1,uVar9,uVar8,param_4,*(undefined4 *)(puVar7 + 1),param_6);
              iVar3 = FUN_10080e760(param_3);
              lVar1 = lVar1 + iVar3;
            }
          }
          else if (*(char *)(lVar6 + 0x19) == '\x1c') {
            for (; 0 < iVar5; iVar5 = iVar5 + -1) {
              FUN_1007f3190(local_50,lVar1,lVar6);
              puVar7 = (undefined8 *)FUN_1007f3340(local_50,0);
              FUN_100191b60(param_1,*puVar7,*(undefined4 *)(puVar7 + 1),param_4,param_6);
              iVar3 = FUN_10080e760(param_3);
              lVar1 = lVar1 + iVar3;
            }
          }
          break;
        case 0x19:
          iVar3 = FUN_1007fcc90(lVar6);
          uVar4 = 1;
          lVar1 = param_2;
          iVar5 = param_5;
          if (iVar3 != 0) {
            uVar4 = FUN_1007fcc90(lVar6);
          }
          for (; 0 < iVar5; iVar5 = iVar5 + -1) {
            FUN_1007f3190(local_70,lVar1,lVar6);
            uVar9 = FUN_1007f3230(local_70);
            uVar8 = FUN_1007fcca0(lVar6);
            FUN_100191390(param_1,uVar9,uVar8,param_4,uVar4,param_6);
            iVar3 = FUN_10080e760(param_3);
            lVar1 = lVar1 + iVar3;
          }
          break;
        case 0x1c:
          iVar3 = FUN_1007fcc90(lVar6);
          uVar4 = 1;
          lVar1 = param_2;
          iVar5 = param_5;
          if (iVar3 != 0) {
            uVar4 = FUN_1007fcc90(lVar6);
          }
          for (; 0 < iVar5; iVar5 = iVar5 + -1) {
            FUN_1007f3190(local_40,lVar1,lVar6);
            uVar9 = FUN_1007f3230(local_40);
            FUN_100191b60(param_1,uVar9,uVar4,param_4,param_6);
            iVar3 = FUN_10080e760(param_3);
            lVar1 = lVar1 + iVar3;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar5 = FUN_10080e440(param_3);
    } while (iVar2 < iVar5);
  }
  return;
}

