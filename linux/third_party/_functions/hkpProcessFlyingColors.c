// _hkpProcessFlyingColors  Linux 0x1316050

/* WARNING: Removing unreachable block (ram,0x01316160) */
/* WARNING: Removing unreachable block (ram,0x01316168) */
/* WARNING: Removing unreachable block (ram,0x0131617d) */
/* WARNING: Removing unreachable block (ram,0x01316185) */

byte hkpProcessFlyingColors(undefined1 *param_1)

{
  int iVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  byte bVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  int local_68 [16];
  
  *param_1 = 0;
  iVar1 = 7;
  uVar7 = 0xffffffff;
  pcVar6 = "b56a182-0x103e291c:2019-01-31.Physics_2012.TaleWorlds_MountBlade";
  while( true ) {
    while( true ) {
      while( true ) {
        uVar7 = uVar7 * 0x10 + iVar1;
        cVar3 = *pcVar6;
        iVar1 = (int)cVar3;
        pcVar5 = pcVar6 + 1;
        if (9 < (byte)(cVar3 - 0x30U)) break;
        iVar1 = iVar1 + -0x30;
        pcVar6 = pcVar5;
      }
      if (5 < (byte)(cVar3 + 0xbfU)) break;
      iVar1 = iVar1 + -0x37;
      pcVar6 = pcVar5;
    }
    if (5 < (byte)(cVar3 + 0x9fU)) break;
    iVar1 = iVar1 + -0x57;
    pcVar6 = pcVar5;
  }
  if ((cVar3 != ':') && (((cVar3 != '-' || (*pcVar5 != '0')) || (pcVar6[2] != 'x'))))
  goto LAB_0131606c;
  cVar3 = pcVar6[3];
  iVar1 = (int)cVar3;
  pcVar6 = pcVar6 + 4;
  if ((byte)(cVar3 - 0x30U) < 10) {
    iVar1 = iVar1 + -0x30;
LAB_01316127:
    uVar12 = 0xffffffff;
    while( true ) {
      while( true ) {
        while( true ) {
          uVar12 = uVar12 * 0x10 + iVar1;
          cVar3 = *pcVar6;
          iVar1 = (int)cVar3;
          pcVar6 = pcVar6 + 1;
          if (9 < (byte)(cVar3 - 0x30U)) break;
          iVar1 = iVar1 + -0x30;
        }
        if (5 < (byte)(cVar3 + 0xbfU)) break;
        iVar1 = iVar1 + -0x37;
      }
      if (5 < (byte)(cVar3 + 0x9fU)) break;
      iVar1 = iVar1 + -0x57;
    }
    if ((uVar7 == 0) || (uVar12 == 0)) goto LAB_0131606c;
  }
  else {
    if ((byte)(cVar3 + 0xbfU) < 6) {
      iVar1 = iVar1 + -0x37;
      goto LAB_01316127;
    }
    iVar1 = iVar1 + -0x57;
    if ((byte)(cVar3 + 0x9fU) < 6) goto LAB_01316127;
    if (uVar7 == 0) goto LAB_0131606c;
    uVar12 = 0xffffffff;
  }
  pcVar6 = "0x7b56a182-0x103e291c:2019-01-31.Physics_2012.TaleWorlds_MountBlade";
  cVar3 = '0';
  do {
    if (cVar3 == '.') break;
    pcVar6 = pcVar6 + 1;
    if (pcVar6 == (char *)0x0) goto LAB_0131606c;
    cVar3 = *pcVar6;
  } while (cVar3 != '\0');
  if ((pcVar6 == (char *)0x0) || (pcVar5 = pcVar6 + 1, pcVar5 == (char *)0x0)) {
LAB_0131606c:
    hkErrorMessage(
                  "Product:hkp Key Code is invalid or is for a different product version.\nPlease contact Havok.com\nNo simulation possible."
                  );
    return 1;
  }
  cVar3 = pcVar6[1];
  while ((cVar3 != '\0' && (cVar3 != '.'))) {
    pcVar5 = pcVar5 + 1;
    if (pcVar5 == (char *)0x0) goto LAB_0131606c;
    cVar3 = *pcVar5;
  }
  uVar8 = (ulong)(uVar7 & 0x7fffffff) ^ 0x7b0af209;
  if ((int)uVar7 < 0) {
    lVar10 = hkGetSystemTime();
    lVar10 = lVar10 >> 8;
    if ((lVar10 < 0x50e0d5) || ((long)uVar8 < lVar10)) goto LAB_013163e8;
    pcVar6 = "0x103e291c:2019-01-31.Physics_2012.TaleWorlds_MountBlade";
    bVar9 = -((uVar8 - lVar10) - 1 < 0xd2e) & 3;
  }
  else {
    pcVar6 = "2019-01-31.Physics_2012.TaleWorlds_MountBlade";
    bVar9 = 0;
  }
  local_68[0] = 0;
  iVar1 = 0;
  iVar11 = 0;
  local_68[1] = 0;
  iVar4 = 0;
  local_68[2] = 0;
  do {
    cVar3 = pcVar6[iVar4];
    if (cVar3 == '.') break;
    lVar10 = (long)iVar11;
    if (cVar3 == '-') {
      iVar11 = iVar11 + 1;
      iVar4 = iVar4 + 1;
      lVar10 = (long)iVar11;
      iVar1 = local_68[lVar10];
      cVar3 = pcVar6[iVar4];
    }
    iVar4 = iVar4 + 1;
    iVar1 = cVar3 + -0x30 + iVar1 * 10;
    local_68[lVar10] = iVar1;
  } while (iVar4 < 10);
  local_68[4] = 0;
  local_68[5] = 0x1f;
  local_68[6] = 0x3b;
  local_68[7] = 0x5a;
  iVar4 = local_68[0] + -0x7b2;
  local_68[8] = 0x78;
  iVar1 = local_68[0] + -0x7af;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  local_68[9] = 0x97;
  local_68[10] = 0xb5;
  local_68[0xb] = 0xd4;
  local_68[0xc] = 0xf3;
  local_68[0xd] = 0x111;
  local_68[0xe] = 0x130;
  local_68[0xf] = 0x14e;
  uVar8 = (((long)(iVar4 / 400 + ((iVar4 * 0x16d + (iVar1 >> 2)) - iVar4 / 100)) +
            (long)local_68[(long)(local_68[1] + -1) + 4] + (long)(local_68[2] + -1)) * 0x15180 >> 8)
          - uVar8;
  uVar2 = (long)uVar8 >> 0x3f;
  if (0x3f4 < (long)((uVar8 ^ uVar2) - uVar2)) {
LAB_013163e8:
    hkErrorMessage(
                  "Product:hkp Key Code has expired or is for a different product version.\nPlease contact Havok.com for an extension.\nNo simulation possible."
                  );
    return 2;
  }
  if (-1 < (int)uVar7) {
    pcVar6 = pcVar5 + 2;
    if (pcVar5[1] == '\0') {
      uVar7 = 0x7b0af209;
    }
    else {
      uVar7 = 0;
      do {
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        uVar7 = uVar7 * 0x17 + (int)cVar3;
      } while (cVar3 != '\0');
      uVar7 = (uVar7 ^ 0x7b0af209) & 0x7fffffff;
    }
    if (uVar12 != uVar7) goto LAB_0131606c;
  }
  *param_1 = 1;
  return bVar9;
}

