// FUN_1000946d0  macOS 0x1000946d0

void FUN_1000946d0(long param_1,long param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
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
          lVar12 = param_2;
          iVar3 = param_4;
          if (*(char *)(lVar4 + 0x19) == '\x1d') {
            for (; 0 < iVar3; iVar3 = iVar3 + -1) {
              FUN_1007f3190(local_60,lVar12,lVar4);
              puVar5 = (undefined8 *)FUN_1007f3340(local_60,0);
              iVar11 = *(int *)(puVar5 + 1);
              if (0 < iVar11) {
                puVar8 = (ulong *)*puVar5;
                do {
                  if ((*puVar8 & 1) != 0) {
                    uVar9 = FUN_10080c460();
                    *puVar8 = uVar9;
                    (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8),uVar9);
                  }
                  puVar8 = puVar8 + 1;
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
              iVar11 = FUN_10080e760(param_3);
              lVar12 = lVar12 + iVar11;
            }
          }
          else if (*(char *)(lVar4 + 0x19) == '\x19') {
            for (; 0 < iVar3; iVar3 = iVar3 + -1) {
              FUN_1007f3190(local_50,lVar12);
              puVar5 = (undefined8 *)FUN_1007f3340(local_50,0);
              uVar6 = *puVar5;
              uVar10 = FUN_1007fcca0(lVar4);
              FUN_1000946d0(param_1,uVar6,uVar10,*(undefined4 *)(puVar5 + 1));
              iVar11 = FUN_10080e760(param_3);
              lVar12 = lVar12 + iVar11;
            }
          }
          break;
        case 0x19:
          iVar11 = FUN_1007fcc90(lVar4);
          uVar2 = 1;
          lVar12 = param_2;
          iVar3 = param_4;
          if (iVar11 != 0) {
            uVar2 = FUN_1007fcc90(lVar4);
          }
          for (; 0 < iVar3; iVar3 = iVar3 + -1) {
            FUN_1007f3190(local_70,lVar12,lVar4);
            uVar6 = FUN_1007f3230(local_70);
            uVar10 = FUN_1007fcca0(lVar4);
            FUN_1000946d0(param_1,uVar6,uVar10,uVar2);
            iVar11 = FUN_10080e760(param_3);
            lVar12 = lVar12 + iVar11;
          }
          break;
        case 0x1b:
          lVar12 = param_2;
          for (iVar3 = param_4; 0 < iVar3; iVar3 = iVar3 + -1) {
            FUN_1007f3190(local_80,lVar12,lVar4);
            plVar7 = (long *)FUN_1007f3350(local_80,0);
            if ((plVar7[1] != 0) && (*plVar7 != 0)) {
              FUN_1000946d0(param_1,plVar7[1],*plVar7,(int)plVar7[2]);
            }
            iVar11 = FUN_10080e760(param_3);
            lVar12 = lVar12 + iVar11;
          }
          break;
        case 0x1d:
          iVar3 = FUN_1007fcc90(lVar4);
          local_98 = 1;
          if (iVar3 != 0) {
            local_98 = FUN_1007fcc90(lVar4);
          }
          if (0 < param_4) {
            lVar12 = param_2;
            iVar3 = param_4;
            if (local_98 < 1) {
              do {
                iVar3 = iVar3 + -1;
                FUN_1007f3190(local_40,lVar12,lVar4);
                FUN_1007f3230(local_40);
                iVar11 = FUN_10080e760(param_3);
                lVar12 = lVar12 + iVar11;
              } while (0 < iVar3);
            }
            else {
              do {
                iVar3 = iVar3 + -1;
                FUN_1007f3190(local_40,lVar12,lVar4);
                puVar8 = (ulong *)FUN_1007f3230(local_40);
                iVar11 = local_98;
                do {
                  if ((*puVar8 & 1) != 0) {
                    uVar9 = FUN_10080c460();
                    *puVar8 = uVar9;
                    (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8),uVar9);
                  }
                  puVar8 = puVar8 + 1;
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
                iVar11 = FUN_10080e760(param_3);
                lVar12 = lVar12 + iVar11;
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

