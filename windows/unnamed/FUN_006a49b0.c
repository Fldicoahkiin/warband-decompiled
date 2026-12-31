// FUN_006a49b0  Windows 0x6a49b0

void FUN_006a49b0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_20;
  
  do {
    iVar1 = *(int *)(param_1 + (param_2 + param_3 >> 1) * 4);
    local_20 = param_2;
    iVar4 = param_3;
    do {
      while( true ) {
        iVar2 = *(int *)(param_1 + local_20 * 4);
        if ((*(uint *)(iVar1 + 0x34) <= *(uint *)(iVar2 + 0x34)) &&
           ((*(uint *)(iVar1 + 0x34) < *(uint *)(iVar2 + 0x34) ||
            (*(uint *)((*(uint *)(iVar1 + 0x18) ^ *(uint *)(iVar1 + 0x14) ^ param_4) + 0xd0) <=
             *(uint *)((*(uint *)(iVar2 + 0x18) ^ *(uint *)(iVar2 + 0x14) ^ param_4) + 0xd0)))))
        break;
        local_20 = local_20 + 1;
      }
      while( true ) {
        iVar2 = *(int *)(param_1 + iVar4 * 4);
        if ((*(uint *)(iVar2 + 0x34) <= *(uint *)(iVar1 + 0x34)) &&
           ((*(uint *)(iVar2 + 0x34) < *(uint *)(iVar1 + 0x34) ||
            (*(uint *)((*(uint *)(iVar2 + 0x18) ^ *(uint *)(iVar2 + 0x14) ^ param_4) + 0xd0) <=
             *(uint *)((*(uint *)(iVar1 + 0x18) ^ *(uint *)(iVar1 + 0x14) ^ param_4) + 0xd0)))))
        break;
        iVar4 = iVar4 + -1;
      }
      if (iVar4 < local_20) break;
      if (iVar4 != local_20) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + local_20 * 4);
        *(undefined4 *)(param_1 + local_20 * 4) = uVar3;
      }
      local_20 = local_20 + 1;
      iVar4 = iVar4 + -1;
    } while (local_20 <= iVar4);
    if (param_2 < iVar4) {
      FUN_006a49b0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= local_20) {
      return;
    }
    param_2 = local_20;
  } while( true );
}

