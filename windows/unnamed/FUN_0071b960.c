// FUN_0071b960  Windows 0x71b960

void FUN_0071b960(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_10;
  
  local_10 = *param_2;
  if (local_10 < param_1[1]) {
    iVar7 = local_10 * 0xc;
    do {
      iVar2 = *(int *)(*(int *)(*param_1 + iVar7) + 0x30);
      if ((*(char *)(*param_3 + (uint)*(ushort *)(*(int *)(iVar2 + 4) + 0xa4)) == '\x10') &&
         (*(char *)((uint)*(ushort *)(*(int *)(iVar2 + 8) + 0xa4) + *param_3) == '\x10')) {
        iVar2 = *param_2;
        *param_2 = iVar2 + 1;
        iVar3 = *param_1;
        uVar4 = *(undefined4 *)(iVar3 + 8 + iVar2 * 0xc);
        uVar5 = *(undefined4 *)(iVar3 + iVar2 * 0xc);
        uVar6 = *(undefined4 *)(iVar3 + 4 + iVar2 * 0xc);
        puVar1 = (undefined4 *)(iVar3 + iVar2 * 0xc);
        *puVar1 = *(undefined4 *)(iVar7 + iVar3);
        puVar1[1] = *(undefined4 *)(iVar7 + 4 + iVar3);
        puVar1[2] = *(undefined4 *)(iVar7 + 8 + iVar3);
        *(undefined4 *)(iVar7 + iVar3) = uVar5;
        *(undefined4 *)(iVar7 + 4 + iVar3) = uVar6;
        *(undefined4 *)(iVar7 + 8 + iVar3) = uVar4;
      }
      local_10 = local_10 + 1;
      iVar7 = iVar7 + 0xc;
    } while (local_10 < param_1[1]);
  }
  return;
}

