// hkpBoxBoxCollisionDetection::checkCompleteness(hkpBoxBoxManifold&, int, int) const  macOS 0x100888c50

void FUN_100888c50(undefined8 param_1,long param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  sbyte sVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  
  bVar1 = *(byte *)(param_2 + 0x21);
  if (2 < bVar1) {
    if (*(byte *)(param_2 + 0x20) < 4) {
      cVar2 = (&DAT_100b46b90)[param_3 >> 4];
      cVar3 = (&DAT_100b46b90)[param_4 >> 4];
      lVar14 = 0;
      uVar12 = 0;
      uVar8 = 0;
      if (cVar2 == '\0') {
        do {
          bVar4 = *(byte *)(param_2 + lVar14 * 4);
          if (bVar4 < 3) {
            bVar4 = *(byte *)(param_2 + 1 + lVar14 * 4);
            bVar9 = ~(bVar4 >> 4) & 1;
            bVar4 = ~(bVar4 >> 5);
            if (cVar3 == '\0') {
LAB_100888f27:
              iVar11 = 1 << ((bVar4 & 2 | bVar9) * '\x02' | 8);
              uVar13 = uVar12 + iVar11;
              if ((iVar11 * 2 & uVar12) != 0) {
                uVar13 = uVar12;
              }
              uVar12 = uVar13;
              if (cVar3 == '\x02') goto LAB_1008890af;
            }
            else {
              iVar11 = 1 << (bVar4 & 3) * '\x02';
              if ((uVar12 & iVar11 * 2) != 0) {
                iVar11 = 0;
              }
              uVar12 = iVar11 + uVar12;
              if (cVar3 != '\x01') goto LAB_100888f27;
            }
            iVar11 = 1 << ((bVar4 & 1) * '\x02' | bVar9) * '\x02' + 0x10;
            uVar13 = uVar12 + iVar11;
            if ((iVar11 * 2 & uVar12) != 0) {
              uVar13 = uVar12;
            }
            uVar12 = uVar13;
          }
          else if (bVar4 < 7) {
            bVar4 = *(byte *)(param_2 + 1 + lVar14 * 4);
            bVar9 = bVar4 >> 4;
            bVar10 = ~bVar9 & 1;
            iVar11 = 1 << ((bVar4 >> 5 & 2 | bVar10) * '\x02' ^ 0xc);
            if ((iVar11 * 2 & uVar8) != 0) {
              iVar11 = 0;
            }
            iVar6 = 1 << ((bVar9 & 2 | bVar10) * '\x02' ^ 0x14);
            if ((iVar6 * 2 & uVar8 + iVar11) != 0) {
              iVar6 = 0;
            }
            uVar8 = iVar6 + uVar8 + iVar11;
          }
          else {
            bVar10 = ~(bVar4 >> 5) & 1;
            bVar9 = ~(bVar4 >> 6) & 1;
            if ((bVar4 & 0xf) == 0) {
              sVar7 = (bVar9 * '\x02' | bVar10) * '\x02';
            }
            else {
              bVar5 = ~(bVar4 >> 4) & 1;
              if ((bVar4 & 0xf) == 1) {
                sVar7 = (bVar9 * '\x02' | bVar5) * '\x02' + 8;
              }
              else {
                sVar7 = (bVar10 * '\x02' | bVar5) * '\x02' + 0x10;
              }
            }
            iVar11 = 1 << sVar7;
            if ((uVar8 & iVar11 * 2) != 0) {
              iVar11 = 0;
            }
            uVar8 = uVar8 + iVar11;
            bVar4 = *(byte *)(param_2 + 1 + lVar14 * 4);
            bVar9 = ~(bVar4 >> 5) & 1;
            bVar10 = ~(bVar4 >> 6) & 1;
            if ((bVar4 & 0xf) == 0) {
              sVar7 = (bVar10 * '\x02' | bVar9) * '\x02';
            }
            else {
              bVar5 = ~(bVar4 >> 4) & 1;
              if ((bVar4 & 0xf) == 1) {
                sVar7 = (bVar10 * '\x02' | bVar5) * '\x02' + 8;
              }
              else {
                sVar7 = (bVar9 * '\x02' | bVar5) * '\x02' + 0x10;
              }
            }
            iVar11 = 1 << sVar7;
            if ((uVar12 & iVar11 * 2) != 0) {
              iVar11 = 0;
            }
            uVar12 = iVar11 + uVar12;
          }
LAB_1008890af:
          lVar14 = lVar14 + 1;
        } while ((int)lVar14 < (int)(uint)bVar1);
      }
      else {
        do {
          bVar4 = *(byte *)(param_2 + lVar14 * 4);
          if (bVar4 < 3) {
            bVar4 = *(byte *)(param_2 + 1 + lVar14 * 4);
            bVar9 = ~(bVar4 >> 4) & 1;
            bVar4 = ~(bVar4 >> 5);
            if (cVar3 == '\0') {
LAB_100888d07:
              iVar11 = 1 << ((bVar4 & 2 | bVar9) * '\x02' | 8);
              uVar13 = uVar12 + iVar11;
              if ((iVar11 * 2 & uVar12) != 0) {
                uVar13 = uVar12;
              }
              uVar12 = uVar13;
              if (cVar3 == '\x02') goto LAB_100888ebb;
            }
            else {
              iVar11 = 1 << (bVar4 & 3) * '\x02';
              if ((uVar12 & iVar11 * 2) != 0) {
                iVar11 = 0;
              }
              uVar12 = iVar11 + uVar12;
              if (cVar3 != '\x01') goto LAB_100888d07;
            }
            iVar11 = 1 << ((bVar4 & 1) * '\x02' | bVar9) * '\x02' + 0x10;
            uVar13 = uVar12 + iVar11;
            if ((iVar11 * 2 & uVar12) != 0) {
              uVar13 = uVar12;
            }
            uVar12 = uVar13;
          }
          else if (bVar4 < 7) {
            bVar4 = *(byte *)(param_2 + 1 + lVar14 * 4);
            bVar10 = ~(bVar4 >> 4) & 1;
            bVar4 = ~(bVar4 >> 5);
            bVar9 = bVar4 & 1;
            bVar4 = bVar4 & 2;
            iVar11 = 1 << (bVar4 + bVar9) * '\x02';
            if ((uVar8 & iVar11 * 2) != 0) {
              iVar11 = 0;
            }
            uVar13 = iVar11 + uVar8;
            if (cVar2 == '\x01') {
              uVar8 = uVar13;
            }
            else {
              iVar11 = 1 << ((bVar4 | bVar10) * '\x02' | 8);
              uVar8 = uVar13 + iVar11;
              if ((iVar11 * 2 & uVar13) != 0) {
                uVar8 = uVar13;
              }
              if (cVar2 == '\x02') goto LAB_100888ebb;
            }
            iVar11 = 1 << (bVar9 * '\x02' | bVar10) * '\x02' + 0x10;
            if ((iVar11 * 2 & uVar8) == 0) {
              uVar8 = uVar8 + iVar11;
            }
          }
          else {
            bVar10 = ~(bVar4 >> 4) & 1;
            bVar9 = ~(bVar4 >> 6) & 1;
            if ((bVar4 & 0xf) == 1) {
              sVar7 = (bVar9 * '\x02' | bVar10) * '\x02' + 8;
            }
            else {
              bVar5 = ~(bVar4 >> 5) & 1;
              if ((bVar4 & 0xf) == 0) {
                sVar7 = (bVar9 * '\x02' | bVar5) * '\x02';
              }
              else {
                sVar7 = (bVar5 * '\x02' | bVar10) * '\x02' + 0x10;
              }
            }
            iVar11 = 1 << sVar7;
            if ((uVar8 & iVar11 * 2) != 0) {
              iVar11 = 0;
            }
            bVar4 = *(byte *)(param_2 + 1 + lVar14 * 4);
            bVar10 = ~(bVar4 >> 4) & 1;
            bVar9 = ~(bVar4 >> 6) & 1;
            if ((bVar4 & 0xf) == 1) {
              sVar7 = (bVar9 * '\x02' | bVar10) * '\x02' + 8;
            }
            else {
              bVar5 = ~(bVar4 >> 5) & 1;
              if ((bVar4 & 0xf) == 0) {
                sVar7 = (bVar9 * '\x02' | bVar5) * '\x02';
              }
              else {
                sVar7 = (bVar5 * '\x02' | bVar10) * '\x02' + 0x10;
              }
            }
            iVar6 = 1 << sVar7;
            if ((uVar12 & iVar6 * 2) != 0) {
              iVar6 = 0;
            }
            uVar12 = iVar6 + uVar12;
            uVar8 = uVar8 + iVar11;
          }
LAB_100888ebb:
          lVar14 = lVar14 + 1;
        } while ((int)lVar14 < (int)(uint)bVar1);
      }
      *(bool *)(param_2 + 0x22) = (uVar8 & 0x555555) == 0 && (uVar12 & 0x555555) == 0;
    }
    else {
      *(undefined1 *)(param_2 + 0x22) = 1;
    }
  }
  return;
}

