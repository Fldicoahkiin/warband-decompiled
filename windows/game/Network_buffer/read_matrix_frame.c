// Network_buffer::read_matrix_frame(int const&, float const&, float const&, int const&, float const&, float const&)  Windows 0x46e610

int __thiscall
FUN_0046e610(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,int *param_6
            ,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar3 = param_2;
  piVar2 = (int *)(param_1 + 0x5f0);
  if (*param_3 * 3 + *param_6 * 4 + *piVar2 <= *(int *)(param_1 + 0x5ec)) {
    if (*param_3 == 0x20) {
      iVar1 = param_2 + 0x30;
      param_3 = (int *)0x0;
      param_2 = 0x60;
      FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),piVar2,iVar1,&param_2,&param_3);
    }
    else {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      param_2 = 0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar2,&local_20,param_3,&param_2);
      param_2 = 0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar2,&local_1c,param_3,&param_2);
      param_2 = 0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar2,&local_18,param_3,&param_2);
      puVar4 = (undefined4 *)FUN_0046c820(local_10,param_4,param_5);
      *(undefined4 *)(iVar3 + 0x30) = *puVar4;
      *(undefined4 *)(iVar3 + 0x34) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x38) = puVar4[2];
      *(undefined4 *)(iVar3 + 0x3c) = puVar4[3];
    }
    if (*param_6 == 0x20) {
      param_6 = (int *)0x0;
      param_3 = (int *)0x80;
      FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),piVar2,local_10,&param_3,&param_6);
    }
    else {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      param_3 = (int *)0x0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar2,&local_20,param_6,&param_3);
      param_3 = (int *)0x0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar2,&local_1c,param_6,&param_3);
      param_3 = (int *)0x0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar2,&local_18,param_6,&param_3);
      param_3 = (int *)0x0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar2,&local_14,param_6,&param_3);
      FUN_0046c7a0(param_7,param_8,local_10);
    }
  }
  FUN_0044d720(iVar3,local_10);
  return iVar3;
}

