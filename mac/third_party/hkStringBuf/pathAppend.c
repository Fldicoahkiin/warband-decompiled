// hkStringBuf::pathAppend(char const*, char const*, char const*)  macOS 0x10080f920

long * FUN_10080f920(long *param_1,char *param_2,long param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long *plVar16;
  bool bVar17;
  long local_50 [4];
  
  plVar16 = (long *)PTR____stack_chk_guard_100c10798;
  local_50[3] = *(long *)PTR____stack_chk_guard_100c10798;
  local_50[0] = param_3;
  local_50[1] = param_4;
  local_50[2] = 0;
  lVar14 = param_1[1];
  uVar5 = (int)lVar14 - 1;
  *(uint *)(param_1 + 1) = uVar5;
  if (uVar5 == 0) {
    bVar17 = false;
  }
  else {
    bVar17 = *(char *)((long)(int)lVar14 + -2 + *param_1) != '/';
  }
  if (param_2 != (char *)0x0) {
    lVar14 = 0;
    do {
      cVar4 = *param_2;
      bVar3 = bVar17;
      if (cVar4 != '\0') {
        while (cVar4 == '/') {
          pcVar1 = param_2 + 1;
          param_2 = param_2 + 1;
          cVar4 = *pcVar1;
        }
        sVar7 = _strlen(param_2);
        iVar6 = (int)sVar7;
        bVar3 = true;
        if (iVar6 != 0) {
          lVar8 = (long)iVar6;
          iVar6 = -iVar6;
          do {
            lVar8 = lVar8 + -1;
            iVar15 = 0;
            if (iVar6 == 0) goto LAB_10080fa2c;
            iVar6 = iVar6 + 1;
          } while (param_2[lVar8] == '/');
          iVar15 = 1 - iVar6;
          if (bVar17) {
            uVar5 = *(uint *)(param_1 + 1);
            if (uVar5 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,param_1,1);
              uVar5 = *(uint *)(param_1 + 1);
            }
            *(undefined1 *)(*param_1 + (long)(int)uVar5) = 0x2f;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
LAB_10080fa2c:
          iVar6 = (int)param_1[1];
          iVar11 = iVar6 + iVar15;
          uVar5 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
          if ((int)uVar5 < iVar11) {
            iVar6 = uVar5 * 2;
            if (iVar6 < iVar11) {
              iVar6 = iVar11;
            }
            FUN_1007fb270(&DAT_103b87f50,param_1,iVar6,1);
            iVar6 = (int)param_1[1];
          }
          if (0 < iVar15) {
            lVar8 = *param_1;
            uVar9 = (ulong)(iVar15 - 1);
            uVar12 = uVar9 + 1 & 0x1fffffff0;
            lVar13 = (long)iVar6;
            uVar10 = 0;
            if ((uVar12 != 0) &&
               ((param_2 + uVar9 < (char *)(lVar8 + lVar13) ||
                (uVar10 = 0, (char *)(lVar13 + uVar9 + lVar8) < param_2)))) {
              uVar10 = 0;
              do {
                uVar2 = *(undefined8 *)(param_2 + uVar10 + 8);
                pcVar1 = (char *)(lVar8 + lVar13) + uVar10;
                *(undefined8 *)pcVar1 = *(undefined8 *)(param_2 + uVar10);
                *(undefined8 *)(pcVar1 + 8) = uVar2;
                uVar10 = uVar10 + 0x10;
              } while (uVar12 != uVar10);
              uVar10 = uVar12;
            }
            if (uVar9 + 1 != uVar10) {
              do {
                *(char *)(lVar8 + lVar13 + uVar10) = param_2[uVar10];
                uVar10 = uVar10 + 1;
              } while (iVar15 != (int)uVar10);
            }
          }
          *(int *)(param_1 + 1) = iVar11;
        }
      }
      bVar17 = bVar3;
      param_2 = (char *)local_50[lVar14];
      lVar14 = lVar14 + 1;
    } while (param_2 != (char *)0x0);
    uVar5 = *(uint *)(param_1 + 1);
    plVar16 = (long *)PTR____stack_chk_guard_100c10798;
  }
  if (uVar5 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f50,param_1,1);
    uVar5 = *(uint *)(param_1 + 1);
  }
  *(undefined1 *)(*param_1 + (long)(int)uVar5) = 0;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  if (*plVar16 != local_50[3]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

