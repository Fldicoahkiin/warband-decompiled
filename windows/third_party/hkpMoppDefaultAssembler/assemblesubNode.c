// hkpMoppDefaultAssembler::assemblesubNode(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Windows 0x72c250

int __thiscall FUN_0072c250(void *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_71;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  int local_50 [19];
  
  if (*(char *)(param_2 + 0x38) != '\0') {
    return 3;
  }
  if (((*(int *)((int)param_1 + 0x18) < *param_4) || (*param_4 % *(int *)((int)param_1 + 0x60) != 0)
      ) || ((char)param_4[1] != '\0')) {
    if (*(char *)(param_2 + 4) == '\0') {
      local_64[0] = 0;
      local_60 = 0xffffffff;
      FUN_0072b760(param_2,param_3,param_4,local_64);
      local_6c = *(int *)(param_2 + 0x74);
      local_70 = -1;
      if (local_6c != 0) {
        FUN_0072d3f0(param_4,local_6c,(int)param_1 + 0x30);
        local_70 = FUN_0072c250(local_6c,param_4,local_50);
        if (-1 < local_70) {
          FUN_0072a9f0(local_6c);
        }
      }
      local_6c = *(int *)(param_2 + 0x70);
      if (local_6c != 0) {
        FUN_0072d3f0(param_4,local_6c,(int)param_1 + 0x30);
        local_68 = FUN_0072c250(local_6c,param_4,local_50);
        if (((-1 < local_68) && (FUN_0072a9f0(local_6c), -1 < local_70)) &&
           (pcVar2 = (char *)FUN_0072aa40(param_1,&local_71,param_2,param_4), *pcVar2 != '\0')) {
          *(int *)((int)param_1 + 0x28) = *(int *)((int)param_1 + 0x28) + 1;
          iVar1 = FUN_0072bef0(param_2,param_3,param_4,local_64);
          return iVar1 + local_68 + local_70;
        }
      }
    }
    else {
      FUN_0072aa70(param_2);
      pcVar2 = (char *)FUN_0072aa40(param_1,&local_71,param_2,param_4);
      if (*pcVar2 != '\0') {
        iVar1 = FUN_0072bea0(param_2,param_3,param_4);
        return iVar1;
      }
    }
    return -1;
  }
  *(undefined1 *)(param_4 + 1) = 1;
  local_70 = *(undefined4 *)((int)param_1 + 0x18);
  iVar1 = -1;
  if (*(char *)(param_2 + 0x38) == '\0') {
    do {
      local_6c = *(int *)(*(int *)((int)param_1 + 0x10) + 0xc);
      piVar3 = param_4;
      piVar4 = local_50;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      iVar1 = FUN_0072c250(param_2,param_3,local_50);
      if (*(int *)((int)param_1 + 0x24) < *(int *)((int)param_1 + 0x28)) break;
      if (local_6c == *(int *)(*(int *)((int)param_1 + 0x10) + 0xc)) {
        if (*(int *)((int)param_1 + 0x18) < 0) break;
        *(int *)((int)param_1 + 0x18) =
             *(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x60);
      }
    } while (*(char *)(param_2 + 0x38) == '\0');
  }
  *(int *)((int)param_1 + 0x18) = local_70;
  *(undefined1 *)(param_4 + 1) = 0;
  return iVar1;
}

