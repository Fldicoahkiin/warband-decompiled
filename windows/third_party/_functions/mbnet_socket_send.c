// _mbnet_socket_send  Windows 0x498ac0

int FUN_00498ac0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  
  puVar1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    local_10 = 2;
    uStack_e = Ordinal_9(*(undefined2 *)(param_2 + 1));
    uStack_c = *puVar1;
  }
  iVar3 = 0;
  iVar2 = WSASendTo(param_1,param_3,1,&param_2,0,
                    -(uint)(puVar1 != (undefined4 *)0x0) & (uint)&local_10,
                    -(puVar1 != (undefined4 *)0x0) & 0x10,0,0);
  if (iVar2 == -1) {
    iVar2 = Ordinal_111();
    return -(uint)(iVar2 != 0x2733);
  }
  return iVar3;
}

