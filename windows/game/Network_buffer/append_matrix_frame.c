// Network_buffer::append_matrix_frame(rglMatrix_frame const&, int const&, float const&, float const&, int const&, float const&, float const&)  Windows 0x488b10

void __thiscall
FUN_00488b10(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,int *param_6
            ,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [16];
  
  piVar3 = param_6;
  piVar2 = param_3;
  param_3 = (int *)(*param_3 * 3 + *param_6 * 4 + *(int *)(param_1 + 0x5ec));
  FUN_0046d550(&param_3);
  FUN_00429c20(local_10,param_2);
  iVar4 = *piVar2;
  if (iVar4 == 0x20) {
    FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,param_2 + 0x30,0x60);
  }
  else {
    FUN_0046c6f0(param_2 + 0x30,param_4,param_5);
    iVar1 = param_1 + 0x5f0;
    param_2 = iVar4;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,local_20,&param_2);
    param_2 = *piVar2;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,local_1c,&param_2);
    param_2 = *piVar2;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,local_18,&param_2);
  }
  iVar4 = param_1 + 0x5f0;
  if (*piVar3 == 0x20) {
    FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),iVar4,local_10,0x80);
  }
  else {
    FUN_00488190(local_10,param_7,param_8);
    param_2 = *piVar3;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar4,local_20,&param_2);
    param_2 = *piVar3;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar4,local_1c,&param_2);
    param_2 = *piVar3;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar4,local_18,&param_2);
    param_2 = *piVar3;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar4,local_14,&param_2);
  }
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar2 * 3 + *piVar3 * 4;
  return;
}

