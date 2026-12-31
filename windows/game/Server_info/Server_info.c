// Server_info::Server_info(Server_info const&)  Windows 0x47bf80

int * __thiscall FUN_0047bf80(uint param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_4;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    local_4 = param_1 & 0xffffff00;
    iVar2 = FUN_0047b5f0(param_4,*(undefined4 *)(param_1 + 8),param_3,param_2,param_2,local_4);
    iVar1 = *(int *)(param_1 + 8);
    for (iVar3 = iVar2; iVar3 != iVar1; iVar3 = iVar3 + 0x318) {
      FUN_004754c0();
    }
    *(int *)(param_1 + 8) = iVar2;
  }
  return param_2;
}

