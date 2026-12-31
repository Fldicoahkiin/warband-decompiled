// Agent::can_use_item(int)  Windows 0x4b7ad0

undefined4 __thiscall FUN_004b7ad0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  void *this;
  float *pfVar9;
  byte bVar10;
  float10 fVar11;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float afStack_9c [4];
  undefined1 local_8c [36];
  undefined1 local_68 [104];
  
  iVar6 = (param_2 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (param_2 >> 4) * 4);
  if ((*(int *)(iVar6 + 0x254) != 0) && (*(int *)(*(int *)(iVar6 + 0x254) + 0x98) != 0)) {
    local_b0 = *(undefined4 *)(param_1 + 0x4c);
    local_b4 = *(float *)(param_1 + 0x48);
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    uVar2 = *(undefined4 *)(param_1 + 0x44);
    local_bc = uVar1;
    local_b8 = uVar2;
    fVar11 = (float10)FUN_004aec60();
    local_b4 = (float)(fVar11 + (float10)local_b4);
    local_c4 = 0x402ccccd;
    FUN_0049f860(uVar1,uVar2,local_b4,local_b0,&local_c4);
    iVar7 = *(int *)(iVar6 + 0x254);
    bVar10 = 0;
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x11c) - *(int *)(iVar7 + 0x118) >> 2 != 0)) {
      bVar10 = ~(byte)(*(uint *)(**(int **)(iVar7 + 0x118) + 8) >> 1) & 1;
    }
    iVar7 = FUN_00414470(local_68,*(undefined4 *)(iVar7 + 0x98),1,local_8c);
    if (((iVar7 != 0) && (bVar10 != 0)) && (cVar4 = FUN_004ee2c0(&param_2), cVar4 == '\0')) {
      if ((*(uint *)(*(int *)(iVar6 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0xb) != 0) {
        return 1;
      }
      if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
        return 1;
      }
      piVar3 = *(int **)(*(int *)(iVar6 + 0x254) + 0x98);
      local_c0 = 0;
      local_c4 = 0;
      pfVar8 = (float *)(**(code **)(**(int **)(*(int *)(iVar6 + 0x254) + 0x98) + 0x28))();
      pfVar9 = afStack_9c;
      this = (void *)(**(code **)(*piVar3 + 0x2c))();
      pfVar9 = (float *)FUN_00410ab0(this,pfVar9,pfVar8);
      fStack_ac = *pfVar9 * 0.5;
      fStack_a8 = pfVar9[1] * 0.5;
      fStack_a4 = pfVar9[2] * 0.5;
      FUN_004b78b0(&local_bc,&fStack_ac,&local_c0,&local_c4);
      if ((local_c4 == 0) || (local_c4 == *(int *)(iVar6 + 0x254))) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((local_c0 == 0) && (bVar5)) {
        return 1;
      }
    }
  }
  return 0;
}

