// Agent_group::listen_all(int const&, bool const&)  macOS 0x100a8306e

void FUN_100a8306e(long param_1,int *param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined4 local_38;
  int local_34;
  
  if (DAT_101464ca8 == 0) {
    local_34 = 0;
    lVar4 = 0;
    iVar1 = 1;
    do {
      iVar5 = iVar1;
      cVar2 = FUN_100a831cc(*(undefined4 *)(*(long *)(param_1 + 8) + lVar4),param_2);
      if (cVar2 != '\0') {
        FUN_100a8335c(param_1,&local_34,param_2);
      }
      lVar4 = lVar4 + 0x10c0;
      iVar1 = iVar5 + 1;
      local_34 = iVar5;
    } while (lVar4 != 0x96c0);
    if (*param_3 == '\0') {
      local_34 = 9;
      lVar4 = *(long *)(param_1 + 8);
      lVar3 = *(long *)(param_1 + 0x10);
      if (9 < (ulong)((lVar3 - lVar4 >> 6) * -0xf4898d5f85bb395)) {
        uVar7 = 9;
        lVar6 = 0x96c0;
        do {
          if (*(int *)(lVar4 + lVar6) == *param_2) {
            local_38 = 0xffffffff;
            FUN_100a8335c(param_1,&local_34,&local_38);
            lVar4 = *(long *)(param_1 + 8);
            lVar3 = *(long *)(param_1 + 0x10);
          }
          uVar7 = uVar7 + 1;
          local_34 = (int)uVar7;
          lVar6 = lVar6 + 0x10c0;
        } while (uVar7 < (ulong)((lVar3 - lVar4 >> 6) * -0xf4898d5f85bb395));
      }
    }
  }
  else {
    local_34 = 0;
    lVar4 = 0;
    iVar1 = 1;
    do {
      iVar5 = iVar1;
      cVar2 = FUN_100a831cc(*(undefined4 *)(*(long *)(param_1 + 8) + lVar4),param_2);
      if (cVar2 != '\0') {
        FUN_100a8335c(param_1,&local_34,param_2);
      }
      lVar4 = lVar4 + 0x10c0;
      iVar1 = iVar5 + 1;
      local_34 = iVar5;
    } while (lVar4 != 0x3240);
  }
  return;
}

