// hkpMoppDefaultAssembler::addTermIdOffset(unsigned int)  Windows 0x72b7a0

void __thiscall FUN_0072b7a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int local_c;
  int *local_8;
  
  local_8 = (int *)(param_3 + 0x28);
  local_c = 0;
  piVar5 = (int *)(param_3 + 0x10);
  do {
    if (*(char *)(param_2 + 0x3b + local_c) == '\x01') {
      iVar1 = *local_8;
      iVar2 = *(int *)(param_1 + 0x10);
      iVar3 = piVar5[-1];
      bVar4 = (byte)*(undefined4 *)(param_3 + 0x24);
      *(char *)((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) + -1 + *(int *)(iVar2 + 8)) =
           (char)(*piVar5 - iVar1 >> (bVar4 & 0x1f)) + '\x01';
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      if (*(int *)(iVar2 + 8) <= *(int *)(iVar2 + 0xc)) {
        FUN_0072a3f0();
      }
      iVar2 = *(int *)(param_1 + 0x10);
      *(char *)((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) + -1 + *(int *)(iVar2 + 8)) =
           (char)(iVar3 - iVar1 >> (bVar4 & 0x1f));
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      if (*(int *)(iVar2 + 8) <= *(int *)(iVar2 + 0xc)) {
        FUN_0072a3f0();
      }
      iVar1 = *(int *)(param_1 + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)local_c + '&';
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_0072a3f0();
      }
    }
    if (*(char *)(param_2 + 0x3b + local_c) == '\x02') {
      iVar1 = piVar5[-1];
      FUN_0072a860(*piVar5 + 1);
      FUN_0072a860(iVar1);
      iVar1 = *(int *)(param_1 + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)local_c + ')';
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_0072a3f0();
      }
    }
    local_8 = local_8 + 1;
    local_c = local_c + 1;
    piVar5 = piVar5 + 2;
  } while (local_c < 3);
  return;
}

