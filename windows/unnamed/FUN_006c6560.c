// FUN_006c6560  Windows 0x6c6560

void FUN_006c6560(undefined4 *param_1,int *param_2,int *param_3,int *param_4,byte *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < param_2[1]) {
    do {
      iVar2 = *(int *)(*param_2 + iVar7 * 4);
      uVar4 = (uint)*(ushort *)(iVar2 + 0xec);
      iVar3 = *(int *)(*(int *)*param_1 + iVar7 * 4);
      if ((uint)param_5[1] == (int)uVar4 >> 0xe) {
        uVar4 = (int)uVar4 >> 7;
      }
      uVar6 = (uint)*(ushort *)(iVar2 + 0xea);
      if ((uint)*param_5 == (int)uVar6 >> 0xe) {
        uVar6 = (int)uVar6 >> 7;
      }
      uVar5 = uVar4 & 0x7f;
      if ((uVar4 & 0x7f) < (uVar6 & 0x7f)) {
        uVar5 = uVar6 & 0x7f;
      }
      if (uVar5 < 6) {
        *(undefined4 *)(*param_3 + iVar3 * 4) = 1;
      }
      uVar4 = (uint)*(ushort *)(iVar2 + 0xac);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      piVar1 = (int *)(*param_4 + iVar3 * 4);
      *piVar1 = *piVar1 + uVar4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2[1]);
  }
  return;
}

