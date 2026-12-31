// FUN_0057da30  Windows 0x57da30

float10 __thiscall
FUN_0057da30(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,uint param_7
            ,uint param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar1 + 0x28 + (param_3 + param_2 * 0x22) * 4) * 0x88;
  param_2 = param_2 * 0x88;
  uVar3 = *(uint *)(param_2 + 0x24 + iVar1) & param_4;
  param_4 = *(uint *)(iVar2 + 0x24 + iVar1) & param_4;
  if ((uVar3 != param_6) && (param_4 != param_6)) {
    if (uVar3 == param_7) {
      iVar1 = *(int *)(param_1 + 0x14);
      local_10 = *(float *)(iVar1 + 0x74 + param_2) - *(float *)(iVar1 + 0x74 + iVar2);
      local_c = *(float *)(iVar1 + 0x78 + param_2) - *(float *)(iVar1 + 0x78 + iVar2);
      local_8 = *(float *)(iVar1 + 0x7c + param_2) - *(float *)(iVar1 + 0x7c + iVar2);
      fVar4 = (float10)FUN_00623ff0();
      return (float10)(float)fVar4;
    }
    if ((uVar3 == param_5) || (uVar3 == param_8)) {
      if ((param_4 == param_5) || ((param_4 == param_8 || (param_4 == param_7)))) {
        iVar1 = *(int *)(param_1 + 0x14);
        local_10 = *(float *)(iVar1 + 0x74 + param_2) - *(float *)(iVar1 + 0x74 + iVar2);
        local_c = *(float *)(iVar1 + 0x78 + param_2) - *(float *)(iVar1 + 0x78 + iVar2);
        local_8 = *(float *)(iVar1 + 0x7c + param_2) - *(float *)(iVar1 + 0x7c + iVar2);
        fVar4 = (float10)FUN_00623ff0();
        return (float10)(float)fVar4;
      }
    }
    else if ((param_4 != param_5) && (param_4 != param_8)) {
      FUN_00410ae0((void *)(*(int *)(param_1 + 0x14) + 0x74 + param_2),&local_10,
                   (float *)(*(int *)(param_1 + 0x14) + 0x74 + iVar2));
      fVar4 = (float10)FUN_0040f310();
      return (float10)(float)fVar4;
    }
  }
  return (float10)1e+09;
}

