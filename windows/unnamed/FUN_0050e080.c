// FUN_0050e080  Windows 0x50e080

void __thiscall FUN_0050e080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00429f40(param_3,&local_10);
  FUN_00429f40(param_4,&local_18);
  local_8 = local_10;
  if (local_10 <= local_18) {
    iVar4 = local_c;
    iVar5 = local_14;
    do {
      if (iVar4 <= iVar5) {
        iVar6 = iVar4 * 0x30;
        iVar4 = (iVar5 - iVar4) + 1;
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 0x28) + local_8 * 4);
          iVar1 = *(int *)(iVar5 + 0x20 + iVar6);
          iVar5 = iVar5 + 0x1c + iVar6;
          if (iVar1 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(int *)(iVar5 + 0xc) - iVar1 >> 2;
          }
          puVar2 = *(undefined4 **)(iVar5 + 8);
          if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
            *puVar2 = param_2;
            *(undefined4 **)(iVar5 + 8) = puVar2 + 1;
          }
          else {
            FUN_00438900(puVar2,1,&param_2);
          }
          iVar6 = iVar6 + 0x30;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        iVar4 = local_c;
        iVar5 = local_14;
      }
      local_8 = local_8 + 1;
    } while (local_8 <= local_18);
  }
  return;
}

