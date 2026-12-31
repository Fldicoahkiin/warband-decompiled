// FUN_0050ea90  Windows 0x50ea90

void FUN_0050ea90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint local_10;
  int local_c;
  int local_8 [2];
  
  FUN_00452fb0(param_2 + 0xe4);
  local_c = 0;
  if (0 < *(int *)(param_2 + 0x98)) {
    piVar6 = (int *)(param_2 + 0x4c);
    do {
      local_10 = 0;
      if (piVar6[1] - *piVar6 >> 2 != 0) {
        do {
          iVar2 = *(int *)(*piVar6 + local_10 * 4);
          iVar7 = *(int *)(iVar2 + 0xa0);
          if (iVar7 == 0) {
            iVar7 = iVar2;
          }
          iVar2 = FUN_00624936(0xb8);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            FUN_00452e40();
            puVar3 = (undefined4 *)(iVar2 + 0x90);
            iVar4 = 5;
            do {
              puVar3[5] = 0;
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          local_8[0] = iVar2;
          FUN_00452fb0(iVar7 + 4);
          FUN_005033a0(iVar2,local_c,iVar7);
          iVar7 = *(int *)(param_1 + 0x94);
          if (iVar7 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(int *)(param_1 + 0x9c) - iVar7 >> 2;
          }
          piVar1 = *(int **)(param_1 + 0x98);
          if ((uint)((int)piVar1 - iVar7 >> 2) < uVar5) {
            *piVar1 = iVar2;
            *(int **)(param_1 + 0x98) = piVar1 + 1;
          }
          else {
            FUN_00438900(piVar1,1,local_8);
          }
          local_10 = local_10 + 1;
        } while (local_10 < (uint)(piVar6[1] - *piVar6 >> 2));
      }
      local_c = local_c + 1;
      piVar6 = piVar6 + 4;
    } while (local_c < *(int *)(param_2 + 0x98));
  }
  return;
}

