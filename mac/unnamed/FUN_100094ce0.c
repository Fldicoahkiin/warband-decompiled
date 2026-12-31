// FUN_100094ce0  macOS 0x100094ce0

void FUN_100094ce0(long *param_1,long param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  int local_98;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  iVar1 = FUN_10080e440(param_3);
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      lVar4 = FUN_10080e460(param_3,iVar1);
      if ((*(byte *)(lVar4 + 0x1d) & 4) == 0) {
        switch(*(undefined1 *)(lVar4 + 0x18)) {
        case 0x16:
        case 0x1a:
          lVar11 = param_2;
          iVar3 = param_4;
          if (*(char *)(lVar4 + 0x19) == '\x19') {
            for (; 0 < iVar3; iVar3 = iVar3 + -1) {
              FUN_1007f3190(local_60,lVar11);
              puVar5 = (undefined8 *)FUN_1007f3340(local_60,0);
              uVar7 = *puVar5;
              uVar6 = FUN_1007fcca0(lVar4);
              FUN_100094ce0(param_1,uVar7,uVar6,*(undefined4 *)(puVar5 + 1));
              iVar9 = FUN_10080e760(param_3);
              lVar11 = lVar11 + iVar9;
            }
          }
          else if (*(char *)(lVar4 + 0x19) == '\x1c') {
            for (; 0 < iVar3; iVar3 = iVar3 + -1) {
              FUN_1007f3190(local_50,lVar11,lVar4);
              plVar10 = (long *)FUN_1007f3340(local_50,0);
              iVar9 = (int)plVar10[1];
              if (0 < iVar9) {
                plVar10 = (long *)(*plVar10 + 8);
                do {
                  if ((plVar10[-1] != 0) && (*plVar10 != 0)) {
                    (**(code **)(*param_1 + 0x38))(param_1,*plVar10,plVar10);
                  }
                  plVar10 = plVar10 + 2;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              iVar9 = FUN_10080e760(param_3);
              lVar11 = lVar11 + iVar9;
            }
          }
          break;
        case 0x19:
          iVar9 = FUN_1007fcc90(lVar4);
          uVar2 = 1;
          lVar11 = param_2;
          iVar3 = param_4;
          if (iVar9 != 0) {
            uVar2 = FUN_1007fcc90(lVar4);
          }
          for (; 0 < iVar3; iVar3 = iVar3 + -1) {
            FUN_1007f3190(local_80,lVar11,lVar4);
            uVar7 = FUN_1007f3230(local_80);
            uVar6 = FUN_1007fcca0(lVar4);
            FUN_100094ce0(param_1,uVar7,uVar6,uVar2);
            iVar9 = FUN_10080e760(param_3);
            lVar11 = lVar11 + iVar9;
          }
          break;
        case 0x1b:
          lVar11 = param_2;
          iVar3 = param_4;
          while (0 < iVar3) {
            iVar3 = iVar3 + -1;
            FUN_1007f3190(local_70,lVar11,lVar4);
            plVar10 = (long *)FUN_1007f3350(local_70,0);
            if (*plVar10 != 0) {
              (**(code **)(*param_1 + 0x38))(param_1,*plVar10,plVar10);
              FUN_100094ce0(param_1,plVar10[1],*plVar10,(int)plVar10[2]);
            }
            iVar9 = FUN_10080e760(param_3);
            lVar11 = lVar11 + iVar9;
          }
          break;
        case 0x1c:
          iVar3 = FUN_1007fcc90(lVar4);
          local_98 = 1;
          if (iVar3 != 0) {
            local_98 = FUN_1007fcc90(lVar4);
          }
          if (0 < param_4) {
            lVar11 = param_2;
            iVar3 = param_4;
            if (local_98 < 1) {
              do {
                iVar3 = iVar3 + -1;
                FUN_1007f3190(local_40,lVar11,lVar4);
                FUN_1007f3230(local_40);
                iVar9 = FUN_10080e760(param_3);
                lVar11 = lVar11 + iVar9;
              } while (0 < iVar3);
            }
            else {
              do {
                iVar3 = iVar3 + -1;
                FUN_1007f3190(local_40,lVar11,lVar4);
                lVar8 = FUN_1007f3230(local_40);
                plVar10 = (long *)(lVar8 + 8);
                iVar9 = local_98;
                do {
                  if ((plVar10[-1] != 0) && (*plVar10 != 0)) {
                    (**(code **)(*param_1 + 0x38))(param_1,*plVar10,plVar10);
                  }
                  plVar10 = plVar10 + 2;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
                iVar9 = FUN_10080e760(param_3);
                lVar11 = lVar11 + iVar9;
              } while (0 < iVar3);
            }
          }
        }
      }
      iVar1 = iVar1 + 1;
      iVar3 = FUN_10080e440(param_3);
    } while (iVar1 < iVar3);
  }
  return;
}

