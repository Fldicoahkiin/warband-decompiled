// FUN_00488760  Windows 0x488760

void __thiscall
FUN_00488760(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 local_10 [4];
  undefined1 local_c [12];
  
  piVar2 = param_3;
  param_3 = (int *)(*(int *)(param_1 + 0x5ec) + 1 + *param_3 * 2);
  FUN_0046d550(&param_3);
  param_3 = (int *)(uint)(*(float *)(param_2 + 8) < 0.0);
  iVar1 = *piVar2;
  if (iVar1 == 0x20) {
    FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,param_2,0x40);
  }
  else {
    FUN_0046c6f0(param_2,param_4,param_5);
    param_2 = iVar1;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,local_10,&param_2);
    param_2 = *piVar2;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,local_c,&param_2);
  }
  param_2 = 1;
  FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&param_3,&param_2);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar2 * 2 + 1;
  return;
}

