// Network_buffer::append_vec3(rglVec3 const&, int const&, float const&, float const&)  Windows 0x46dd80

void __thiscall
FUN_0046dd80(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  piVar3 = param_3;
  param_3 = (int *)(*param_3 * 3 + *(int *)(param_1 + 0x5ec));
  FUN_0046d550(&param_3);
  iVar2 = *piVar3;
  if (iVar2 == 0x20) {
    FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,param_2,0x60);
    *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar3 * 3;
    return;
  }
  FUN_0046c6f0(param_2,param_4,param_5);
  iVar1 = param_1 + 0x5f0;
  param_2 = iVar2;
  FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,local_10,&param_2);
  param_2 = *piVar3;
  FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,local_c,&param_2);
  param_2 = *piVar3;
  FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,local_8,&param_2);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar3 * 3;
  return;
}

