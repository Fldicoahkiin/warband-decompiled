// FUN_00501750  Windows 0x501750

int __fastcall FUN_00501750(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *local_c;
  
  iVar2 = 0x14;
  iVar3 = *(int *)(param_1 + 0x9fc) + -0x14;
  iVar6 = 0;
  if (0x14 < iVar3) {
    iVar1 = *(int *)(param_1 + 0x9f8);
    local_c = (float *)(&DAT_0096e4e0 + param_1);
    iVar5 = iVar1 + -0x14;
    do {
      iVar8 = 0x14;
      if (0x14 < iVar5) {
        if (3 < iVar1 + -0x28) {
          iVar7 = (iVar1 - 0x2cU >> 2) + 1;
          iVar8 = iVar7 * 4 + 0x14;
          pfVar4 = local_c;
          do {
            if ((pfVar4[-4] < 0.6) || (*pfVar4 < 0.45)) {
              iVar6 = iVar6 + 1;
            }
            if ((pfVar4[0x1b54] < 0.6) || (pfVar4[7000] < 0.45)) {
              iVar6 = iVar6 + 1;
            }
            if ((pfVar4[0x36ac] < 0.6) || (pfVar4[14000] < 0.45)) {
              iVar6 = iVar6 + 1;
            }
            if ((pfVar4[0x5204] < 0.6) || (pfVar4[21000] < 0.45)) {
              iVar6 = iVar6 + 1;
            }
            pfVar4 = pfVar4 + 28000;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (iVar8 < iVar5) {
          pfVar4 = (float *)(&DAT_008e50a0 + param_1 + (iVar8 * 0xfa + iVar2) * 0x70);
          iVar8 = iVar5 - iVar8;
          do {
            if ((pfVar4[-4] < 0.6) || (*pfVar4 < 0.45)) {
              iVar6 = iVar6 + 1;
            }
            pfVar4 = pfVar4 + 7000;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      local_c = local_c + 0x1c;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return iVar6;
}

