// FUN_0074f220  Windows 0x74f220

void __thiscall FUN_0074f220(int param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  if (*(float *)(*(int *)(param_1 + 0x1c) + 0x6c) != 0.0) {
    iVar7 = *(int *)(param_1 + 0x1c);
    param_2 = *(float *)(iVar7 + 0x6c) * *(float *)(param_1 + 0xbc) * param_2;
    fVar1 = *(float *)(iVar7 + 0x34);
    fVar2 = *(float *)(iVar7 + 0x38);
    fVar3 = *(float *)(iVar7 + 0x3c);
    fVar4 = *(float *)(iVar7 + 0x184);
    fVar5 = *(float *)(iVar7 + 0x188);
    fVar6 = *(float *)(iVar7 + 0x18c);
    *(float *)(param_3 + 0x20) =
         *(float *)(iVar7 + 0x180) * param_2 * *(float *)(iVar7 + 0x30) + *(float *)(param_3 + 0x20)
    ;
    *(float *)(param_3 + 0x24) = fVar4 * fVar1 * param_2 + *(float *)(param_3 + 0x24);
    *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + fVar5 * fVar2 * param_2;
    *(float *)(param_3 + 0x2c) = fVar6 * param_2 * fVar3 + *(float *)(param_3 + 0x2c);
  }
  return;
}

