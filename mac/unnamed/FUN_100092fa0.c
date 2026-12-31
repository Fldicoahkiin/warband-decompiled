// FUN_100092fa0  macOS 0x100092fa0

void FUN_100092fa0(undefined8 param_1,long param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  iVar2 = FUN_10080e530(param_3);
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      lVar6 = FUN_10080e540(param_3,iVar2);
      if ((*(byte *)(lVar6 + 0x1d) & 4) == 0) {
        switch(*(undefined1 *)(lVar6 + 0x18)) {
        case 0x16:
        case 0x1a:
          lVar10 = param_2;
          iVar5 = param_4;
          if (*(char *)(lVar6 + 0x19) == '\x19') {
            for (; 0 < iVar5; iVar5 = iVar5 + -1) {
              FUN_1007f3190(local_50,lVar10,lVar6);
              plVar9 = (long *)FUN_1007f3340(local_50,0);
              lVar1 = *plVar9;
              if ((lVar1 != 0) && ((int)plVar9[1] != 0)) {
                uVar7 = FUN_1007fcca0(lVar6);
                FUN_100092fa0(param_1,lVar1,uVar7,(int)plVar9[1]);
              }
              iVar4 = FUN_10080e760(param_3);
              lVar10 = lVar10 + iVar4;
            }
          }
          break;
        case 0x19:
          iVar4 = FUN_1007fcc90(lVar6);
          uVar3 = 1;
          lVar10 = param_2;
          iVar5 = param_4;
          if (iVar4 != 0) {
            uVar3 = FUN_1007fcc90(lVar6);
          }
          for (; 0 < iVar5; iVar5 = iVar5 + -1) {
            FUN_1007f3190(local_40,lVar10,lVar6);
            uVar7 = FUN_1007f3230(local_40);
            uVar8 = FUN_1007fcca0(lVar6);
            FUN_100092fa0(param_1,uVar7,uVar8,uVar3);
            iVar4 = FUN_10080e760(param_3);
            lVar10 = lVar10 + iVar4;
          }
          break;
        case 0x1b:
          lVar10 = param_2;
          for (iVar5 = param_4; 0 < iVar5; iVar5 = iVar5 + -1) {
            FUN_1007f3190(local_60,lVar10,lVar6);
            plVar9 = (long *)FUN_1007f3350(local_60,0);
            FUN_100092f00(param_1,*plVar9);
            if (((*plVar9 != 0) && (plVar9[1] != 0)) && ((int)plVar9[2] != 0)) {
              FUN_100092fa0(param_1);
            }
            iVar4 = FUN_10080e760(param_3);
            lVar10 = lVar10 + iVar4;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar5 = FUN_10080e530(param_3);
    } while (iVar2 < iVar5);
  }
  return;
}

