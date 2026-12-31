// FUN_00502520  Windows 0x502520

void __fastcall FUN_00502520(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  for (iVar1 = *(int *)(param_1 + 0x4c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    iVar2 = *(int *)(iVar1 + 0x34);
    iVar3 = *(int *)(iVar1 + 0x3c);
    fVar5 = *(float *)(iVar3 + 4) - *(float *)(iVar2 + 4);
    fVar6 = *(float *)(iVar3 + 8) - *(float *)(iVar2 + 8);
    iVar4 = *(int *)(iVar1 + 0x38);
    fVar7 = *(float *)(iVar3 + 0xc) - *(float *)(iVar2 + 0xc);
    fVar8 = *(float *)(iVar4 + 4) - *(float *)(iVar2 + 4);
    fVar9 = *(float *)(iVar4 + 8) - *(float *)(iVar2 + 8);
    fVar10 = *(float *)(iVar4 + 0xc) - *(float *)(iVar2 + 0xc);
    *(float *)(iVar1 + 0x28) = fVar7 * fVar9 - fVar6 * fVar10;
    *(float *)(iVar1 + 0x2c) = fVar5 * fVar10 - fVar8 * fVar7;
    *(float *)(iVar1 + 0x30) = fVar8 * fVar6 - fVar5 * fVar9;
    FUN_0040f340((float *)(iVar1 + 0x28));
  }
  return;
}

