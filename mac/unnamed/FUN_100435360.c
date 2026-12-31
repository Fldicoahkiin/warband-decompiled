// FUN_100435360  macOS 0x100435360

void FUN_100435360(long param_1,long *param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  iVar2 = (int)param_2[1];
  if (0 < iVar2) {
    lVar7 = 0;
    do {
      lVar6 = lVar7 * 0x10;
      lVar5 = *(long *)(*param_2 + 8 + lVar6);
      if (lVar5 != 0) {
        do {
          pcVar4 = (char *)FUN_10080e230(lVar5);
          iVar2 = _strcmp(pcVar4,"hkMotion");
          if (iVar2 == 0) {
            uVar3 = *(uint *)(param_1 + 0x18);
            if (uVar3 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_1 + 0x10,0x10);
              uVar3 = *(uint *)(param_1 + 0x18);
            }
            *(uint *)(param_1 + 0x18) = uVar3 + 1;
            lVar5 = *(long *)(param_1 + 0x10);
            uVar1 = *(undefined8 *)(*param_2 + lVar6);
            *(undefined8 *)(lVar5 + 8 + (long)(int)uVar3 * 0x10) =
                 *(undefined8 *)(*param_2 + 8 + lVar6);
            *(undefined8 *)(lVar5 + (long)(int)uVar3 * 0x10) = uVar1;
            iVar2 = (int)param_2[1] + -1;
            *(int *)(param_2 + 1) = iVar2;
            if (iVar2 != (int)lVar7) {
              lVar5 = *param_2;
              *(undefined8 *)(lVar5 + lVar6) = *(undefined8 *)(lVar5 + (long)iVar2 * 0x10);
              *(undefined8 *)(lVar5 + 8 + lVar6) = *(undefined8 *)(lVar5 + 8 + (long)iVar2 * 0x10);
              iVar2 = (int)param_2[1];
            }
            goto LAB_100435475;
          }
          lVar5 = FUN_10080e270(lVar5);
        } while (lVar5 != 0);
        iVar2 = (int)param_2[1];
      }
      lVar7 = lVar7 + 1;
LAB_100435475:
    } while ((int)lVar7 < iVar2);
  }
  return;
}

