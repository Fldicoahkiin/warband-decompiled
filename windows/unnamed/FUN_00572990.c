// FUN_00572990  Windows 0x572990

undefined4 __thiscall FUN_00572990(int param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined1 auStack_28e [134];
  char acStack_208 [520];
  
  (**(code **)(*param_2 + 0x54))(param_1 + 4);
  (**(code **)(*param_2 + 0x38))((float *)(param_1 + 0x94));
  FUN_004e02b0(param_2);
  uVar2 = FUN_00452f30();
  __snprintf(acStack_208,0x200,"script: %s",uVar2);
  FUN_00452e60(acStack_208);
  FUN_00452fb0(auStack_28e + -10);
  FUN_00452ed0();
  fVar1 = *(float *)(param_1 + 0x94);
  if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
    return 0;
  }
  return 1;
}

