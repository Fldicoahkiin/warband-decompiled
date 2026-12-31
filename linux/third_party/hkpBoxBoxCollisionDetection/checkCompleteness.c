// hkpBoxBoxCollisionDetection::checkCompleteness(hkpBoxBoxManifold&, int, int) const  Linux 0x11e90b0

/* hkpBoxBoxCollisionDetection::checkCompleteness(hkpBoxBoxManifold&, int, int) const */

void __thiscall
hkpBoxBoxCollisionDetection::checkCompleteness
          (hkpBoxBoxCollisionDetection *this,hkpBoxBoxManifold *param_1,int param_2,int param_3)

{
  hkpBoxBoxManifold *phVar1;
  hkpBoxBoxManifold hVar2;
  char cVar3;
  char cVar4;
  hkpBoxBoxManifold hVar5;
  byte bVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  
  hVar2 = param_1[0x21];
  if (2 < (byte)hVar2) {
    if (3 < (byte)param_1[0x20]) {
      param_1[0x22] = (hkpBoxBoxManifold)0x1;
      return;
    }
    uVar12 = 0;
    cVar3 = hkVector4Comparison_maskToFirstIndex[param_3 >> 4];
    cVar4 = hkVector4Comparison_maskToFirstIndex[param_2 >> 4];
    uVar7 = 0;
    iVar11 = 0;
    uVar13 = 0;
    do {
      while( true ) {
        phVar1 = param_1 + (long)iVar11 * 4;
        hVar5 = *phVar1;
        if (2 < (byte)hVar5) break;
        uVar9 = (int)(uint)(byte)phVar1[1] >> 4;
        bVar6 = (byte)uVar9 & 1 ^ 1;
        bVar15 = (uVar9 & 2) == 0;
        bVar16 = (uVar9 & 4) == 0;
        if (cVar3 == '\0') {
LAB_011e92e0:
          iVar14 = 1 << (bVar6 + 4 + bVar16 * '\x02') * '\x02';
          uVar10 = iVar14 + uVar12;
          uVar9 = uVar12 & iVar14 * 2;
          uVar12 = uVar13;
          if (uVar9 == 0) {
            uVar12 = uVar10;
          }
          uVar13 = uVar12;
          if (cVar3 == '\x02') goto LAB_011e9174;
        }
        else {
          iVar14 = 1 << (bVar15 + bVar16 * '\x02') * '\x02';
          if ((uVar12 & iVar14 * 2) == 0) {
            uVar12 = iVar14 + uVar12;
          }
          uVar13 = uVar12;
          if (cVar3 != '\x01') goto LAB_011e92e0;
        }
        cVar8 = bVar6 + 8 + bVar15 * '\x02';
LAB_011e9213:
        iVar14 = 1 << cVar8 * '\x02';
        if ((uVar12 & iVar14 * 2) == 0) {
          uVar12 = iVar14 + uVar12;
        }
        iVar11 = iVar11 + 1;
        uVar13 = uVar12;
        if ((int)(uint)(byte)hVar2 <= iVar11) goto LAB_011e9237;
      }
      if ((byte)hVar5 < 7) {
        uVar9 = (int)(uint)(byte)phVar1[1] >> 4;
        bVar6 = (byte)uVar9 & 1 ^ 1;
        bVar15 = (uVar9 & 2) == 0;
        cVar8 = ((uVar9 & 4) == 0) * '\x02';
        if (cVar4 == '\0') {
LAB_011e92b0:
          iVar14 = 1 << (cVar8 + '\x04' + bVar6) * '\x02';
          if ((iVar14 * 2 & uVar7) == 0) {
            uVar7 = iVar14 + uVar7;
          }
          if (cVar4 == '\x02') goto LAB_011e9174;
        }
        else {
          iVar14 = 1 << (bVar15 + cVar8) * '\x02';
          if ((uVar7 & iVar14 * 2) == 0) {
            uVar7 = iVar14 + uVar7;
          }
          if (cVar4 != '\x01') goto LAB_011e92b0;
        }
        iVar14 = 1 << (bVar6 + 8 + bVar15 * '\x02') * '\x02';
        if ((uVar7 & iVar14 * 2) == 0) {
          uVar7 = iVar14 + uVar7;
        }
      }
      else {
        uVar13 = (int)(uint)(byte)hVar5 >> 4;
        bVar15 = (uVar13 & 2) == 0;
        bVar16 = (uVar13 & 4) == 0;
        if (((byte)hVar5 & 0xf) == 0) {
          iVar14 = 1 << (bVar15 + bVar16 * '\x02') * '\x02';
          if ((uVar7 & iVar14 * 2) == 0) {
            uVar7 = iVar14 + uVar7;
          }
        }
        else {
          bVar6 = (byte)uVar13 & 1 ^ 1;
          if (((byte)hVar5 & 0xf) == 1) {
            iVar14 = 1 << (bVar6 + 4 + bVar16 * '\x02') * '\x02';
            if ((uVar7 & iVar14 * 2) == 0) {
              uVar7 = iVar14 + uVar7;
            }
          }
          else {
            iVar14 = 1 << (bVar6 + 8 + bVar15 * '\x02') * '\x02';
            if ((uVar7 & iVar14 * 2) == 0) {
              uVar7 = iVar14 + uVar7;
            }
          }
        }
        hVar5 = phVar1[1];
        uVar13 = (int)(uint)(byte)hVar5 >> 4;
        bVar15 = (uVar13 & 2) == 0;
        bVar16 = (uVar13 & 4) == 0;
        if (((byte)hVar5 & 0xf) == 0) {
          cVar8 = bVar15 + bVar16 * '\x02';
          goto LAB_011e9213;
        }
        bVar6 = (byte)uVar13 & 1 ^ 1;
        if (((byte)hVar5 & 0xf) == 1) {
          iVar14 = 1 << (bVar6 + 4 + bVar16 * '\x02') * '\x02';
          if ((uVar12 & iVar14 * 2) == 0) {
            uVar12 = iVar14 + uVar12;
          }
          uVar13 = uVar12;
        }
        else {
          iVar14 = 1 << (bVar6 + 8 + bVar15 * '\x02') * '\x02';
          if ((uVar12 & iVar14 * 2) == 0) {
            uVar12 = iVar14 + uVar12;
          }
          uVar13 = uVar12;
        }
      }
LAB_011e9174:
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)(uint)(byte)hVar2);
LAB_011e9237:
    param_1[0x22] = (hkpBoxBoxManifold)(((uVar7 | uVar12) & 0x555555) == 0);
  }
  return;
}

