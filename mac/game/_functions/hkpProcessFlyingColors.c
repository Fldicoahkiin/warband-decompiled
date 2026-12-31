// _hkpProcessFlyingColors  macOS 0x100748da0

/* WARNING: Removing unreachable block (ram,0x000100748e1e) */
/* WARNING: Removing unreachable block (ram,0x000100748e01) */
/* WARNING: Removing unreachable block (ram,0x000100748e12) */
/* WARNING: Removing unreachable block (ram,0x000100748e92) */
/* WARNING: Removing unreachable block (ram,0x000100748e0d) */
/* WARNING: Removing unreachable block (ram,0x000100748e8b) */

char FUN_100748da0(undefined1 *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  ulong uVar12;
  long *plVar13;
  int local_48 [4];
  long local_38;
  
  plVar13 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = 0;
  iVar7 = 7;
  uVar10 = 0xffffffff;
  pcVar3 = "56a182-0x103e291c:2019-01-31.Physics_2012.TaleWorlds_MountBlade";
  do {
    pcVar2 = pcVar3;
    uVar10 = uVar10 * 0x10 + iVar7;
    cVar5 = pcVar2[-1];
    iVar7 = (int)cVar5;
    if ((byte)(cVar5 - 0x30U) < 10) {
      iVar7 = iVar7 + -0x30;
    }
    else if ((byte)(cVar5 + 0xbfU) < 6) {
      iVar7 = iVar7 + -0x37;
    }
    else {
      if (5 < (byte)(cVar5 + 0x9fU)) break;
      iVar7 = iVar7 + -0x57;
    }
    pcVar3 = pcVar2 + 1;
  } while (-1 < iVar7);
  if ((cVar5 == ':') || (((cVar5 == '-' && (*pcVar2 == '0')) && (pcVar2[1] == 'x')))) {
    cVar5 = pcVar2[2];
    iVar7 = (int)cVar5;
    pcVar2 = pcVar2 + 3;
    if ((byte)(cVar5 - 0x30U) < 10) {
      iVar7 = iVar7 + -0x30;
LAB_100748f0c:
      uVar9 = 0xffffffff;
      while (-1 < iVar7) {
        uVar9 = uVar9 * 0x10 + iVar7;
        cVar5 = *pcVar2;
        iVar7 = (int)cVar5;
        pcVar2 = pcVar2 + 1;
        if ((byte)(cVar5 - 0x30U) < 10) {
          iVar7 = iVar7 + -0x30;
        }
        else if ((byte)(cVar5 + 0xbfU) < 6) {
          iVar7 = iVar7 + -0x37;
        }
        else {
          if (5 < (byte)(cVar5 + 0x9fU)) break;
          iVar7 = iVar7 + -0x57;
        }
      }
    }
    else {
      if ((byte)(cVar5 + 0xbfU) < 6) {
        iVar7 = iVar7 + -0x37;
        goto LAB_100748f0c;
      }
      uVar9 = 0xffffffff;
      if ((byte)(cVar5 + 0x9fU) < 6) {
        iVar7 = iVar7 + -0x57;
        goto LAB_100748f0c;
      }
    }
    if ((uVar10 != 0) && (uVar9 != 0)) {
      pcVar3 = "0x7b56a182-0x103e291c:2019-01-31.Physics_2012.TaleWorlds_MountBlade";
      cVar5 = '0';
      while ((pcVar3 = pcVar3 + 1, cVar5 != '\0' && (cVar5 != '.'))) {
        cVar5 = *pcVar3;
      }
      do {
        cVar5 = *pcVar3;
        pcVar2 = (char *)0x0;
        if (cVar5 == '.' || cVar5 == '\0') {
          pcVar2 = pcVar3;
        }
      } while ((cVar5 != '\0') && (pcVar3 = pcVar3 + 1, cVar5 != '.'));
      if (pcVar2 != (char *)0x0) {
        uVar12 = (ulong)(uVar10 & 0x7fffffff) ^ 0x7b0af209;
        iVar7 = 0;
        cVar5 = '\0';
        if ((int)uVar10 < 0) {
          lVar4 = FUN_1000016c0();
          lVar4 = lVar4 >> 8;
          if ((0x50e0d4 < lVar4) && (lVar4 <= (long)uVar12)) {
            cVar5 = (-((uVar12 - 1) - lVar4 < 0xd2e) & 1U) * '\x03';
            goto LAB_10074900c;
          }
        }
        else {
LAB_10074900c:
          plVar13 = (long *)PTR____stack_chk_guard_100c10798;
          lVar4 = (long)(int)(((int)uVar10 >> 0x1f & 0xfffffff5U) + 0x16);
          local_48[2] = 0;
          local_48[0] = 0;
          local_48[1] = 0;
          iVar8 = 0;
          do {
            cVar11 = "0x7b56a182-0x103e291c:2019-01-31.Physics_2012.TaleWorlds_MountBlade"
                     [iVar8 + lVar4];
            if (cVar11 == '.') break;
            if (cVar11 == '-') {
              iVar7 = iVar7 + 1;
              iVar8 = iVar8 + 1;
              cVar11 = "0x7b56a182-0x103e291c:2019-01-31.Physics_2012.TaleWorlds_MountBlade"
                       [iVar8 + lVar4];
            }
            local_48[iVar7] = cVar11 + -0x30 + local_48[iVar7] * 10;
            iVar8 = iVar8 + 1;
          } while (iVar8 < 10);
          iVar1 = local_48[0];
          iVar7 = local_48[0] + -0x7b2;
          local_48[0] = iVar7;
          iVar8 = (int)((ulong)((long)iVar7 * -0x51eb851f) >> 0x20);
          lVar6 = (((long)(local_48[2] + -1) +
                   (long)*(int *)(&DAT_100b43fc0 + (long)(local_48[1] + -1) * 4) +
                   (long)(iVar7 / 400 +
                         ((iVar8 >> 5) - (iVar8 >> 0x1f)) +
                         ((int)(iVar1 + -0x7b2 + ((uint)(iVar7 >> 0x1f) >> 0x1e)) >> 2) +
                         iVar7 * 0x16d)) * 0x15180 >> 8) - uVar12;
          lVar4 = -lVar6;
          if (0 < lVar6) {
            lVar4 = lVar6;
          }
          if (lVar4 < 0x3f5) {
            if (-1 < (int)uVar10) {
              uVar10 = 0x7b0af209;
              if (pcVar2[1] != '\0') {
                pcVar2 = pcVar2 + 2;
                uVar10 = 0;
                do {
                  cVar11 = *pcVar2;
                  uVar10 = uVar10 * 0x17 + (int)cVar11;
                  pcVar2 = pcVar2 + 1;
                } while (cVar11 != 0);
                uVar10 = uVar10 & 0x7fffffff ^ 0x7b0af209;
              }
              if (uVar9 != uVar10) goto LAB_10074916d;
            }
            *param_1 = 1;
            goto LAB_10074917e;
          }
        }
        FUN_1007f0f20(
                     "Product:hkp Key Code has expired or is for a different product version.\nPlease contact Havok.com for an extension.\nNo simulation possible."
                     );
        cVar5 = '\x02';
        plVar13 = (long *)PTR____stack_chk_guard_100c10798;
        goto LAB_10074917e;
      }
    }
  }
LAB_10074916d:
  FUN_1007f0f20(
               "Product:hkp Key Code is invalid or is for a different product version.\nPlease contact Havok.com\nNo simulation possible."
               );
  cVar5 = '\x01';
LAB_10074917e:
  if (*plVar13 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return cVar5;
}

