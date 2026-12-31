// FUN_0057b580  Windows 0x57b580

void FUN_0057b580(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int unaff_ESI;
  int local_10;
  int local_c;
  int local_8;
  
  *param_3 = 0;
  iVar5 = *(int *)(unaff_ESI + 0xc);
  if (0 < iVar5) {
    local_8 = 1;
    local_10 = 2;
    local_c = 3;
    iVar9 = 0;
    do {
      if (*param_2 <= *param_3) {
        return;
      }
      pbVar6 = (byte *)FUN_00452f80(iVar9);
      bVar1 = *pbVar6;
      if (((byte)(bVar1 + 0x10) < 5) && (local_c < iVar5)) {
        pcVar7 = (char *)FUN_00452f80(local_8);
        cVar2 = *pcVar7;
        pcVar7 = (char *)FUN_00452f80(iVar9);
        cVar3 = *pcVar7;
        pcVar7 = (char *)FUN_00452f80(local_10);
        cVar4 = *pcVar7;
        pcVar7 = (char *)FUN_00452f80(local_c);
        local_10 = local_10 + 4;
        uVar8 = (int)*pcVar7 & 0x3fU |
                ((int)cVar4 & 0x3fU | (((int)cVar3 & 7U) << 6 | (int)cVar2 & 0x3fU) << 6) << 6;
        local_c = local_c + 4;
        iVar9 = iVar9 + 4;
        local_8 = local_8 + 4;
LAB_0057b660:
        *(uint *)(param_1 + *param_3 * 4) = uVar8;
        *param_3 = *param_3 + 1;
      }
      else {
        if (((byte)(bVar1 + 0x20) < 0x10) && (local_10 < iVar5)) {
          pcVar7 = (char *)FUN_00452f80(local_8);
          cVar2 = *pcVar7;
          pcVar7 = (char *)FUN_00452f80(iVar9);
          cVar3 = *pcVar7;
          pcVar7 = (char *)FUN_00452f80(local_10);
          local_c = local_c + 3;
          local_10 = local_10 + 3;
          uVar8 = (int)*pcVar7 & 0x3fU | (((int)cVar3 & 0xfU) << 6 | (int)cVar2 & 0x3fU) << 6;
          iVar9 = iVar9 + 3;
          local_8 = local_8 + 3;
          goto LAB_0057b660;
        }
        if (((byte)(bVar1 + 0x3e) < 0x1e) && (local_8 < iVar5)) {
          pcVar7 = (char *)FUN_00452f80(local_8);
          cVar2 = *pcVar7;
          pcVar7 = (char *)FUN_00452f80(iVar9);
          local_c = local_c + 2;
          local_10 = local_10 + 2;
          uVar8 = ((int)*pcVar7 & 0x1fU) << 6 | (int)cVar2 & 0x3fU;
          iVar9 = iVar9 + 2;
          local_8 = local_8 + 2;
          goto LAB_0057b660;
        }
        if (bVar1 < 0x80) {
          pcVar7 = (char *)FUN_00452f80(iVar9);
          uVar8 = (uint)*pcVar7;
          local_c = local_c + 1;
          local_10 = local_10 + 1;
          iVar9 = iVar9 + 1;
          local_8 = local_8 + 1;
          goto LAB_0057b660;
        }
        local_c = local_c + 1;
        local_10 = local_10 + 1;
        iVar9 = iVar9 + 1;
        local_8 = local_8 + 1;
      }
    } while (iVar9 < iVar5);
  }
  return;
}

