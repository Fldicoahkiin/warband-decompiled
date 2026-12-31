// Agent::can_use_item(int)  Windows 0x4b7ad0

undefined4 __thiscall FUN_004b7ad0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  byte bVar9;
  float10 fVar10;
  undefined1 *puVar11;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_9c [16];
  undefined1 local_8c [36];
  undefined1 local_68 [104];
  
  iVar5 = (param_2 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (param_2 >> 4) * 4);
  if ((*(int *)(iVar5 + 0x254) != 0) && (*(int *)(*(int *)(iVar5 + 0x254) + 0x98) != 0)) {
    local_b0 = *(undefined4 *)(param_1 + 0x4c);
    local_b4 = *(float *)(param_1 + 0x48);
    uVar7 = *(undefined4 *)(param_1 + 0x40);
    uVar1 = *(undefined4 *)(param_1 + 0x44);
    local_bc = uVar7;
    local_b8 = uVar1;
    fVar10 = (float10)FUN_004aec60();
    local_b4 = (float)(fVar10 + (float10)local_b4);
    local_c4 = 0x402ccccd;
    FUN_0049f860(uVar7,uVar1,local_b4,local_b0,&local_c4);
    iVar6 = *(int *)(iVar5 + 0x254);
    bVar9 = 0;
    if ((iVar6 != 0) && (*(int *)(iVar6 + 0x11c) - *(int *)(iVar6 + 0x118) >> 2 != 0)) {
      bVar9 = ~(byte)(*(uint *)(**(int **)(iVar6 + 0x118) + 8) >> 1) & 1;
    }
    iVar6 = FUN_00414470(local_68,*(undefined4 *)(iVar6 + 0x98),1,local_8c);
    if (((iVar6 != 0) && (bVar9 != 0)) && (cVar3 = FUN_004ee2c0(&param_2), cVar3 == '\0')) {
      if ((*(uint *)(*(int *)(iVar5 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0xb) != 0) {
        return 1;
      }
      if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
        return 1;
      }
      piVar2 = *(int **)(*(int *)(iVar5 + 0x254) + 0x98);
      local_c0 = 0;
      local_c4 = 0;
      uVar7 = (**(code **)(**(int **)(*(int *)(iVar5 + 0x254) + 0x98) + 0x28))();
      puVar11 = auStack_9c;
      (**(code **)(*piVar2 + 0x2c))(puVar11,uVar7);
      pfVar8 = (float *)FUN_00410ab0(puVar11,uVar7);
      fStack_ac = *pfVar8 * 0.5;
      fStack_a8 = pfVar8[1] * 0.5;
      fStack_a4 = pfVar8[2] * 0.5;
      FUN_004b78b0(&local_bc,&fStack_ac,&local_c0,&local_c4);
      if ((local_c4 == 0) || (local_c4 == *(int *)(iVar5 + 0x254))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if ((local_c0 == 0) && (bVar4)) {
        return 1;
      }
    }
  }
  return 0;
}

