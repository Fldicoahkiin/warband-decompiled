// TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  macOS 0x1008f150e

char * FUN_1008f150e(long *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 uVar17;
  long *plVar18;
  long local_68;
  long *local_58;
  long *local_50;
  long *local_48;
  long local_40;
  undefined4 local_34;
  
  pcVar7 = (char *)FUN_1008f0528(param_2,param_4);
  if (param_1 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0;
    plVar12 = param_1;
    local_34 = param_4;
    do {
      lVar8 = (**(code **)(*plVar12 + 0x20))(plVar12);
      if (lVar8 != 0) {
        lVar9 = (**(code **)(*plVar12 + 0x20))(plVar12);
        break;
      }
      plVar12 = (long *)plVar12[3];
    } while (plVar12 != (long *)0x0);
    param_4 = local_34;
  }
  if ((pcVar7 == (char *)0x0) || (cVar4 = *pcVar7, cVar4 == '\0')) {
    if (lVar9 != 0) {
      FUN_1008f08c2(lVar9,3,0,0,param_4);
      return (char *)0x0;
    }
  }
  else {
    if (param_3 != (long *)0x0) {
      FUN_1008f062e(param_3,pcVar7,param_4);
      param_1[1] = *param_3;
      cVar4 = *pcVar7;
    }
    if (cVar4 == '<') {
      local_40 = lVar9;
      pcVar7 = (char *)FUN_1008f0528(pcVar7 + 1,param_4);
      local_50 = param_1;
      pcVar10 = (char *)FUN_1008f07f2(pcVar7,param_1 + 7);
      if ((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) {
        FUN_1008f1b36(&local_58,"</");
        puVar2 = (undefined8 *)param_1[7];
        FUN_100a66dc0(&local_58,puVar2 + 2,*puVar2);
        if (*pcVar10 != '\0') {
          plVar12 = local_50 + 10;
          local_48 = param_3;
          local_34 = param_4;
          do {
            uVar17 = local_34;
            plVar11 = local_48;
            pcVar7 = (char *)FUN_1008f0528(pcVar10,local_34);
            lVar9 = local_40;
            if (pcVar7 == (char *)0x0) {
LAB_1008f17d2:
              if (local_40 != 0) {
                FUN_1008f08c2(local_40,6,pcVar10,plVar11,uVar17);
              }
              goto LAB_1008f17ee;
            }
            cVar4 = *pcVar7;
            if (cVar4 == '>') {
              plVar12 = local_50;
              if (local_50 != (long *)0x0) goto LAB_1008f181d;
              local_68 = 0;
              goto LAB_1008f18b5;
            }
            if (cVar4 == '/') {
              if (pcVar7[1] != '>') {
                if (local_40 != 0) {
                  FUN_1008f08c2(local_40,7,pcVar7 + 1,plVar11,uVar17);
                }
                goto LAB_1008f17ee;
              }
              pcVar10 = pcVar7 + 2;
              break;
            }
            if (cVar4 == '\0') goto LAB_1008f17d2;
            plVar11 = operator_new(0x40);
            plVar11[1] = -1;
            plVar11[2] = 0;
            *plVar11 = (long)&PTR_FUN_100dcfa60;
            plVar11[4] = (long)&DAT_103886bc8;
            plVar11[5] = (long)&DAT_103886bc8;
            plVar11[7] = 0;
            plVar11[6] = 0;
            plVar11[3] = local_40;
            pcVar10 = (char *)FUN_1008f0346(plVar11,pcVar7,local_48);
            if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) {
              if (local_40 != 0) {
                FUN_1008f08c2(local_40,3,pcVar7,local_48,uVar17);
              }
LAB_1008f17c6:
              (**(code **)(*plVar11 + 8))(plVar11);
              goto LAB_1008f17ee;
            }
            plVar18 = (long *)local_50[0x11];
            if (plVar18 != plVar12) {
              lVar9 = plVar11[4];
              do {
                iVar5 = _strcmp((char *)(plVar18[4] + 0x10),(char *)(lVar9 + 0x10));
                if (iVar5 == 0) {
                  if (plVar18 != (long *)0x0) {
                    if (local_40 != 0) {
                      FUN_1008f08c2(local_40,3,pcVar7,local_48,local_34);
                    }
                    goto LAB_1008f17c6;
                  }
                  break;
                }
                plVar18 = (long *)plVar18[7];
              } while (plVar18 != plVar12);
            }
            FUN_100a2398c(plVar12,plVar11);
          } while (*pcVar10 != '\0');
        }
        goto LAB_1008f17f0;
      }
      if (local_40 == 0) {
        return (char *)0x0;
      }
      uVar13 = 4;
      lVar9 = local_40;
    }
    else {
      if (lVar9 == 0) {
        return (char *)0x0;
      }
      uVar13 = 3;
    }
    FUN_1008f08c2(lVar9,uVar13,pcVar7,param_3,param_4);
  }
  return (char *)0x0;
  while (plVar18 = plVar12 + 3, plVar12 = (long *)*plVar18, (long *)*plVar18 != (long *)0x0) {
LAB_1008f181d:
    lVar8 = (**(code **)(*plVar12 + 0x20))(plVar12);
    if (lVar8 != 0) {
      local_68 = (**(code **)(*plVar12 + 0x20))(plVar12);
      goto LAB_1008f18b5;
    }
  }
  local_68 = 0;
LAB_1008f18b5:
  pcVar7 = (char *)FUN_1008f0528(pcVar7 + 1,uVar17);
  while (pcVar7 != (char *)0x0) {
    if (*pcVar7 == '<') {
      cVar4 = FUN_1008f0c1e(pcVar7,"</",0);
      if (cVar4 == '\0') {
        plVar12 = (long *)FUN_1008f122a(local_50,pcVar7,uVar17);
        if (plVar12 != (long *)0x0) {
          uVar13 = (**(code **)(*plVar12 + 0x18))(plVar12,pcVar7,plVar11,uVar17);
          FUN_100a237d4(local_50,plVar12);
          goto LAB_1008f19d3;
        }
        pcVar7 = (char *)0x0;
      }
      else {
        if (*pcVar7 != '\0') {
          cVar4 = FUN_1008f0c1e(pcVar7,local_58 + 2,0);
          if (cVar4 == '\0') {
            if (local_40 != 0) {
              FUN_1008f08c2(local_40,8,pcVar7,local_48,local_34);
            }
            goto LAB_1008f17ee;
          }
          pcVar10 = (char *)FUN_1008f0528(pcVar7 + *local_58,local_34);
          if ((pcVar10 != (char *)0x0) && (*pcVar10 == '>')) {
            pcVar10 = pcVar10 + 1;
            goto LAB_1008f17f0;
          }
          if (local_40 != 0) {
            FUN_1008f08c2(local_40,8,pcVar10,local_48,local_34);
          }
          goto LAB_1008f17ee;
        }
        plVar11 = local_48;
        uVar17 = local_34;
      }
      lVar9 = local_40;
      goto LAB_1008f1a7d;
    }
    if (*pcVar7 == '\0') goto LAB_1008f1a7d;
    plVar12 = operator_new(0x58);
    FUN_1008f1448(plVar12,"");
    uVar13 = (**(code **)(*plVar12 + 0x18))(plVar12,pcVar7,plVar11);
    puVar14 = (ulong *)plVar12[7];
    if (*puVar14 != 0) {
      uVar15 = 0;
      uVar16 = 1;
      do {
        bVar1 = *(byte *)((long)puVar14 + uVar15 + 0x10);
        if ((char)bVar1 < '\0') {
          uVar6 = ___maskrune((uint)bVar1,0x4000);
        }
        else {
          uVar6 = *(uint *)(PTR___DefaultRuneLocale_100c10000 + (ulong)bVar1 * 4 + 0x3c) & 0x4000;
        }
        if (((uVar6 == 0) && (bVar1 != 0xd)) && (bVar1 != 10)) {
          FUN_100a237d4(local_50,plVar12);
          plVar11 = local_48;
          goto LAB_1008f19d3;
        }
        puVar14 = (ulong *)plVar12[7];
        bVar3 = uVar16 < *puVar14;
        uVar15 = uVar16;
        uVar16 = (ulong)((int)uVar16 + 1);
      } while (bVar3);
    }
    (**(code **)(*plVar12 + 8))(plVar12);
    plVar11 = local_48;
LAB_1008f19d3:
    pcVar7 = (char *)FUN_1008f0528(uVar13,uVar17);
    lVar9 = local_40;
  }
  if (local_68 == 0) {
    pcVar7 = (char *)0x0;
  }
  else {
    pcVar7 = (char *)0x0;
    FUN_1008f08c2(local_68,5,0,0,uVar17);
  }
LAB_1008f1a7d:
  if (lVar9 != 0) {
    FUN_1008f08c2(lVar9,8,pcVar7,plVar11,uVar17);
  }
LAB_1008f17ee:
  pcVar10 = (char *)0x0;
LAB_1008f17f0:
  if ((local_58 != &DAT_103886bc8) && (local_58 != (long *)0x0)) {
    operator_delete__(local_58);
  }
  return pcVar10;
}

