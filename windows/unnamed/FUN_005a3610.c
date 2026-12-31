// FUN_005a3610  Windows 0x5a3610

void FUN_005a3610(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar8 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_2);
  }
  uVar2 = FUN_004a1f70(param_2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  iVar8 = -1;
  if (param_5 < 0x20) {
    iVar7 = param_5 * 0x20;
    iVar1 = *(int *)(iVar7 + *(int *)(iVar3 + 0x244));
    iVar6 = 0;
    if (0 < iVar1) {
      piVar4 = (int *)(param_5 * 0x80 + param_3);
      piVar5 = piVar4;
      do {
        if (iVar8 != -1) goto LAB_005a36ac;
        if (param_6 == *piVar5) {
          iVar8 = iVar6;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar1);
      if (iVar8 != -1) {
LAB_005a36ac:
        if (iVar8 < 0x1f) {
          puVar9 = (undefined4 *)(param_3 + (iVar7 + iVar8) * 4);
          puVar10 = puVar9;
          for (iVar8 = 0x1f - iVar8; puVar9 = puVar9 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar10 = *puVar9;
            puVar10 = puVar10 + 1;
          }
        }
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        piVar4[0x1f] = DAT_0085f3a0 >> 0x10 & 0x7fff;
        if ((param_7 != 0) && (iVar8 = *(int *)(iVar7 + *(int *)(iVar3 + 0x244)), iVar8 < 0x21)) {
          *(int *)(param_3 + -4 + (iVar8 + iVar7) * 4) = param_6;
        }
      }
    }
  }
  return;
}

