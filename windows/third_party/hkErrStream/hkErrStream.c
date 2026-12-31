// hkErrStream::hkErrStream(void*, int)  Windows 0x651c90

undefined4 * __thiscall FUN_00651c90(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_006514f0(0);
  iVar1 = param_2 + -0x20 + param_3;
  *param_1 = hkErrStream::vftable;
  if (iVar1 == 0) {
    param_1[2] = 0;
    FUN_00644630();
    return param_1;
  }
  uVar2 = FUN_00652bb0(param_2,param_3 + -0x20,CONCAT31((int3)((uint)iVar1 >> 8),1));
  param_1[2] = uVar2;
  FUN_00644630();
  return param_1;
}

