// FUN_100094080  macOS 0x100094080

void FUN_100094080(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  iVar1 = FUN_10080e440(param_2);
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      lVar5 = FUN_10080e460(param_2,iVar1);
      if ((*(byte *)(lVar5 + 0x1d) & 4) == 0) {
        switch(*(undefined1 *)(lVar5 + 0x18)) {
        case 0x16:
        case 0x1a:
          lVar10 = param_1;
          iVar4 = param_4;
          if (*(char *)(lVar5 + 0x19) == '\x19') {
            for (; 0 < iVar4; iVar4 = iVar4 + -1) {
              FUN_1007f3190(local_60,lVar10);
              puVar6 = (undefined8 *)FUN_1007f3340(local_60,0);
              uVar9 = *puVar6;
              uVar7 = FUN_1007fcca0(lVar5);
              FUN_100094080(uVar9,uVar7,param_3,*(undefined4 *)(puVar6 + 1));
              iVar2 = FUN_10080e760(param_2);
              lVar10 = lVar10 + iVar2;
            }
          }
          else if (*(char *)(lVar5 + 0x19) == '\x1c') {
            for (; 0 < iVar4; iVar4 = iVar4 + -1) {
              FUN_1007f3190(local_50,lVar10,lVar5);
              puVar6 = (undefined8 *)FUN_1007f3340(local_50,0);
              FUN_1000943c0(*puVar6,*(undefined4 *)(puVar6 + 1),param_3);
              iVar2 = FUN_10080e760(param_2);
              lVar10 = lVar10 + iVar2;
            }
          }
          break;
        case 0x19:
          iVar2 = FUN_1007fcc90(lVar5);
          uVar3 = 1;
          lVar10 = param_1;
          iVar4 = param_4;
          if (iVar2 != 0) {
            uVar3 = FUN_1007fcc90(lVar5);
          }
          for (; 0 < iVar4; iVar4 = iVar4 + -1) {
            FUN_1007f3190(local_70,lVar10,lVar5);
            uVar9 = FUN_1007f3230(local_70);
            uVar7 = FUN_1007fcca0(lVar5);
            FUN_100094080(uVar9,uVar7,param_3,uVar3);
            iVar2 = FUN_10080e760(param_2);
            lVar10 = lVar10 + iVar2;
          }
          break;
        case 0x1b:
          lVar10 = param_1;
          for (iVar4 = param_4; 0 < iVar4; iVar4 = iVar4 + -1) {
            FUN_1007f3190(local_80,lVar10,lVar5);
            plVar8 = (long *)FUN_1007f3350(local_80,0);
            if ((plVar8[1] != 0) && (*plVar8 != 0)) {
              FUN_100094080(plVar8[1],*plVar8,param_3,(int)plVar8[2]);
            }
            iVar2 = FUN_10080e760(param_2);
            lVar10 = lVar10 + iVar2;
          }
          break;
        case 0x1c:
          iVar2 = FUN_1007fcc90(lVar5);
          uVar3 = 1;
          lVar10 = param_1;
          iVar4 = param_4;
          if (iVar2 != 0) {
            uVar3 = FUN_1007fcc90(lVar5);
          }
          for (; 0 < iVar4; iVar4 = iVar4 + -1) {
            FUN_1007f3190(local_40,lVar10,lVar5);
            uVar9 = FUN_1007f3230(local_40);
            FUN_1000943c0(uVar9,uVar3,param_3);
            iVar2 = FUN_10080e760(param_2);
            lVar10 = lVar10 + iVar2;
          }
        }
      }
      iVar1 = iVar1 + 1;
      iVar4 = FUN_10080e440(param_2);
    } while (iVar1 < iVar4);
  }
  return;
}

