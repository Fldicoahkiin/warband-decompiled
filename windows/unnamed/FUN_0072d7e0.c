// FUN_0072d7e0  Windows 0x72d7e0

void __thiscall FUN_0072d7e0(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint local_c;
  uint local_8;
  
  iVar3 = param_3;
  puVar6 = (uint *)*param_2;
  local_c = *puVar6;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *(undefined4 *)(param_3 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x34) = 0;
  iVar7 = param_2[1] + -1;
  local_8 = local_c;
  if (-1 < iVar7) {
    do {
      uVar1 = *puVar6;
      if (local_8 < uVar1) {
        local_8 = uVar1;
      }
      if (uVar1 < local_c) {
        local_c = uVar1;
      }
      iVar4 = (**(code **)(**(int **)(param_1 + 0x28) + 0x24))(puVar6,&param_3);
      if (*(int *)(iVar3 + 0x2c) < iVar4) {
        *(int *)(iVar3 + 0x2c) = iVar4;
      }
      iVar8 = 0;
      if (0 < iVar4) {
        puVar5 = (uint *)(iVar3 + 0x34);
        do {
          uVar1 = (&param_3)[iVar8];
          if (uVar1 < puVar5[-1]) {
            puVar5[-1] = uVar1;
          }
          if (*puVar5 < uVar1) {
            *puVar5 = uVar1;
          }
          iVar8 = iVar8 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar8 < iVar4);
      }
      puVar6 = puVar6 + 5;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
  }
  uVar2 = param_2[1];
  *(uint *)(iVar3 + 0x24) = local_c;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(uint *)(iVar3 + 0x28) = local_8;
  return;
}

