// FUN_006c7340  Windows 0x6c7340

void FUN_006c7340(undefined4 *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int aiStack_8 [2];
  
  iVar1 = *(int *)(param_4 + 4);
  piVar2 = TlsGetValue(DAT_02dad240);
  aiStack_8[0] = piVar2[8];
  uVar7 = iVar1 * 4 + 0x10U & 0xfffffff0;
  uVar4 = aiStack_8[0] + uVar7;
  if ((uint)piVar2[0xb] < uVar4) {
    aiStack_8[0] = (**(code **)(*piVar2 + 0x14))(uVar7);
  }
  else {
    piVar2[8] = uVar4;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      *(undefined4 *)(aiStack_8[0] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  if (0 < param_2[1]) {
    do {
      iVar6 = *(int *)(*param_2 + iVar3 * 4);
      uVar4 = (uint)*(ushort *)(iVar6 + 0xec);
      if ((uint)*(byte *)(param_3 + 0x2f6) == (int)uVar4 >> 0xe) {
        uVar4 = (int)uVar4 >> 7;
      }
      uVar7 = (uint)*(ushort *)(iVar6 + 0xea);
      if ((uint)*(byte *)(param_3 + 0x2f5) == (int)uVar7 >> 0xe) {
        uVar7 = (int)uVar7 >> 7;
      }
      uVar5 = uVar4 & 0x7f;
      if ((uVar4 & 0x7f) < (uVar7 & 0x7f)) {
        uVar5 = uVar7 & 0x7f;
      }
      if (uVar5 < 6) {
        *(undefined4 *)(aiStack_8[0] + *(int *)(*(int *)*param_1 + iVar3 * 4) * 4) = 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[1]);
  }
  iVar3 = 1;
  *(undefined1 *)*param_5 = 1;
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(aiStack_8[0] + iVar6 * 4) == 0) {
        *(int *)(aiStack_8[0] + iVar6 * 4) = iVar3;
        *(undefined1 *)(iVar3 + *param_5) = 0;
        iVar3 = iVar3 + 1;
      }
      else {
        *(undefined4 *)(aiStack_8[0] + iVar6 * 4) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  if (iVar1 < iVar3) {
    *(undefined1 *)*param_5 = 0;
  }
  else {
    FUN_0075ae30(aiStack_8,iVar3,param_4);
  }
  iVar1 = aiStack_8[0];
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar1;
  if (iVar1 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar1);
  }
  return;
}

