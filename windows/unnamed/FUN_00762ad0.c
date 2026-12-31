// FUN_00762ad0  Windows 0x762ad0

void __thiscall FUN_00762ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *local_c;
  uint local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0x48) == 0) {
    uVar3 = *(uint *)(iVar2 + 0x18);
    local_c = (int *)0x0;
    local_8 = 0;
    local_4 = -0x80000000;
    if (0 < (int)uVar3) {
      FUN_00645390(&local_c,((int)uVar3 < 0) - 1 & uVar3,0x10);
    }
    puVar4 = *(undefined4 **)(iVar2 + 0x14);
    piVar5 = local_c;
    while (puVar4 != (undefined4 *)0x0) {
      *piVar5 = puVar4[4];
      piVar5[1] = puVar4[5];
      piVar5[2] = puVar4[6];
      piVar1 = puVar4 + 7;
      puVar4 = (undefined4 *)*puVar4;
      piVar5[3] = *piVar1;
      piVar5 = piVar5 + 4;
    }
    local_8 = uVar3;
    FUN_007781d0(&local_c,iVar2 + 0x44);
    iVar6 = local_4;
    if (-1 < local_4) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_c,iVar6 << 4,0x18);
    }
  }
  FUN_00777e60(iVar2 + 0x44,param_2,param_3);
  return;
}

