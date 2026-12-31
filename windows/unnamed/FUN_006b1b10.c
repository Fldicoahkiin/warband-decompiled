// FUN_006b1b10  Windows 0x6b1b10

void __thiscall FUN_006b1b10(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_stack_00000014;
  
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar4 = *(float *)(param_1 + 0x2c);
  fVar5 = fVar2 * *(float *)(param_2 + 0x14) + fVar1 * *(float *)(param_2 + 0x10) +
          fVar3 * *(float *)(param_2 + 0x18);
  *in_stack_00000014 = *in_stack_00000014 + (fVar1 - fVar5 * fVar1);
  in_stack_00000014[1] = in_stack_00000014[1] + (fVar2 - fVar5 * fVar2);
  in_stack_00000014[2] = in_stack_00000014[2] + (fVar3 - fVar5 * fVar3);
  in_stack_00000014[3] = in_stack_00000014[3] + (fVar4 - fVar4 * fVar5);
  return;
}

