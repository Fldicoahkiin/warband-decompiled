// FUN_0077edb0  Windows 0x77edb0

void FUN_0077edb0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piStack_8;
  int iStack_4;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtCpuKdTreeAabb";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  iStack_4 = *(int *)(param_2 + 0x28);
  iVar7 = *(int *)(param_2 + 0x24);
  if (0 < iStack_4) {
    do {
      iVar8 = *(int *)(iVar7 + 0x24);
      iVar6 = *(int *)(iVar7 + 0x20);
      iVar5 = 0;
      *(undefined4 *)(iVar7 + 0x28) = 0;
      if (0 < *(int *)(param_2 + 0x2c)) {
        piStack_8 = (int *)(param_2 + 0x30);
        do {
          if (*piStack_8 != 0) {
            iVar4 = FUN_007b50e0(*piStack_8,iVar7,iVar8,iVar6);
            *(int *)(iVar7 + 0x28) = *(int *)(iVar7 + 0x28) + iVar4;
            iVar8 = iVar8 + iVar4 * 4;
            iVar6 = iVar6 - iVar4;
          }
          piStack_8 = piStack_8 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_2 + 0x2c));
      }
      iVar7 = iVar7 + 0x30;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_2,param_2,0);
  return;
}

