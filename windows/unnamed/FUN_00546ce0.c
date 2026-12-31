// FUN_00546ce0  Windows 0x546ce0

void __thiscall FUN_00546ce0(int param_1,undefined4 param_2)

{
  float10 fVar1;
  float *pfStack_20;
  undefined4 uStack_1c;
  float local_10 [3];
  float fStack_4;
  
  uStack_1c = param_2;
  pfStack_20 = local_10;
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 200))();
  fStack_4 = *(float *)(param_1 + 0x76c) * *(float *)(param_1 + 0x76c) +
             *(float *)(param_1 + 0x770) * *(float *)(param_1 + 0x770);
  fVar1 = (float10)FUN_00623ff0();
  fStack_4 = (float)fVar1;
  if (0.0 < fStack_4) {
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0x74))
              (param_1 + 0x76c);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0xb8))(&uStack_1c);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0x74))(&pfStack_20);
    local_10[0] = ((float)pfStack_20 - *(float *)(param_1 + 0x294) * 0.63) - 0.001;
    *(float *)(**(int **)(*(int *)(param_1 + 0x760) + 0x364) + 0x28c) = local_10[0];
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x760) + 0x364) + 0xb8))(&uStack_1c);
  }
  FUN_00464940();
  return;
}

