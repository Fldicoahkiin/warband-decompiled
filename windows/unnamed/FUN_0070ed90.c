// FUN_0070ed90  Windows 0x70ed90

void FUN_0070ed90(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  bool bVar10;
  int local_8;
  
  if (2 < *(byte *)(param_1 + 0x21)) {
    if (3 < *(byte *)(param_1 + 0x20)) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    if ((param_2 >> 4 & 8U) == 0) {
      local_8 = 2 - (uint)((param_2 >> 4 & 4U) != 0);
    }
    else {
      local_8 = 0;
    }
    if ((param_3 >> 4 & 8U) == 0) {
      param_3 = 2 - (uint)((param_3 >> 4 & 4U) != 0);
    }
    else {
      param_3 = 0;
    }
    uVar6 = 0;
    uVar7 = 0;
    param_2 = 0;
    if (*(byte *)(param_1 + 0x21) != 0) {
      do {
        bVar2 = *(byte *)(param_1 + param_2 * 4);
        if (bVar2 < 3) {
          bVar2 = *(byte *)(param_1 + 1 + param_2 * 4);
          bVar5 = ~(bVar2 >> 7) & 1;
          bVar8 = ~(bVar2 >> 6) & 1;
          bVar2 = ~(bVar2 >> 5) & 1;
          if ((param_3 != 0) &&
             (iVar9 = 1 << (bVar8 + bVar2 * '\x02') * '\x02', (uVar7 & iVar9 * 2) == 0)) {
            uVar7 = uVar7 + iVar9;
          }
          if ((param_3 != 1) &&
             (iVar9 = 1 << (bVar5 + 4 + bVar2 * '\x02') * '\x02', (uVar7 & iVar9 * 2) == 0)) {
            uVar7 = uVar7 + iVar9;
          }
          if (param_3 != 2) {
            iVar9 = 1 << (bVar5 + 8 + bVar8 * '\x02') * '\x02';
            bVar10 = (uVar7 & iVar9 * 2) == 0;
LAB_0070eff7:
            if (bVar10) {
              uVar7 = uVar7 + iVar9;
            }
          }
        }
        else {
          if (6 < bVar2) {
            uVar3 = (int)(uint)bVar2 >> 4;
            bVar5 = ~(byte)(uVar3 >> 3) & 1;
            bVar1 = ~(byte)(uVar3 >> 2) & 1;
            bVar8 = ~(byte)(uVar3 >> 1) & 1;
            if ((bVar2 & 0xf) == 0) {
              cVar4 = bVar1 + bVar8 * '\x02';
            }
            else if ((bVar2 & 0xf) == 1) {
              cVar4 = bVar5 + 4 + bVar8 * '\x02';
            }
            else {
              cVar4 = bVar5 + 8 + bVar1 * '\x02';
            }
            iVar9 = 1 << cVar4 * '\x02';
            if ((uVar6 & iVar9 * 2) == 0) {
              uVar6 = uVar6 + iVar9;
            }
            bVar2 = *(byte *)(param_1 + 1 + param_2 * 4);
            uVar3 = (int)(uint)bVar2 >> 4;
            bVar5 = ~(byte)(uVar3 >> 3) & 1;
            bVar1 = ~(byte)(uVar3 >> 2) & 1;
            bVar8 = ~(byte)(uVar3 >> 1) & 1;
            if ((bVar2 & 0xf) == 0) {
              cVar4 = bVar1 + bVar8 * '\x02';
            }
            else {
              if ((bVar2 & 0xf) == 1) {
                iVar9 = 1 << (bVar5 + 4 + bVar8 * '\x02') * '\x02';
                bVar10 = (uVar7 & iVar9 * 2) == 0;
                goto LAB_0070eff7;
              }
              cVar4 = bVar5 + 8 + bVar1 * '\x02';
            }
            iVar9 = 1 << cVar4 * '\x02';
            bVar10 = (uVar7 & iVar9 * 2) == 0;
            goto LAB_0070eff7;
          }
          bVar2 = *(byte *)(param_1 + 1 + param_2 * 4);
          bVar5 = ~(bVar2 >> 7) & 1;
          bVar8 = ~(bVar2 >> 6) & 1;
          bVar2 = ~(bVar2 >> 5) & 1;
          if ((local_8 != 0) &&
             (iVar9 = 1 << (bVar8 + bVar2 * '\x02') * '\x02', (uVar6 & iVar9 * 2) == 0)) {
            uVar6 = uVar6 + iVar9;
          }
          if ((local_8 != 1) &&
             (iVar9 = 1 << (bVar5 + 4 + bVar2 * '\x02') * '\x02', (uVar6 & iVar9 * 2) == 0)) {
            uVar6 = uVar6 + iVar9;
          }
          if ((local_8 != 2) &&
             (iVar9 = 1 << (bVar5 + 8 + bVar8 * '\x02') * '\x02', (uVar6 & iVar9 * 2) == 0)) {
            uVar6 = uVar6 + iVar9;
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(byte *)(param_1 + 0x21));
    }
    if (((uVar6 & 0x555555) == 0) && ((uVar7 & 0x555555) == 0)) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  return;
}

