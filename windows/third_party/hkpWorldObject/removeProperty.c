// hkpWorldObject::removeProperty(unsigned int)  Windows 0x6b43f0

void __thiscall FUN_006b43f0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x7c)) {
    piVar1 = *(int **)(param_1 + 0x78);
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_3) {
        iVar5 = iVar7 * 0x10;
        iVar2 = piVar1[iVar7 * 4 + 2];
        iVar3 = piVar1[iVar7 * 4 + 3];
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
        if (iVar7 < *(int *)(param_1 + 0x7c)) {
          do {
            puVar6 = (undefined4 *)(*(int *)(param_1 + 0x78) + iVar5);
            *puVar6 = *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x10 + iVar5);
            puVar6[1] = puVar6[5];
            puVar6[2] = puVar6[6];
            iVar7 = iVar7 + 1;
            puVar6[3] = puVar6[7];
            iVar5 = iVar5 + 0x10;
          } while (iVar7 < *(int *)(param_1 + 0x7c));
        }
        param_2[1] = iVar3;
        *param_2 = iVar2;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar7 < *(int *)(param_1 + 0x7c));
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}

