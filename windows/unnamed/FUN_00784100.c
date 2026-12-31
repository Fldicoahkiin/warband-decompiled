// FUN_00784100  Windows 0x784100

void FUN_00784100(int param_1,int *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  short *psVar3;
  undefined4 *in_EAX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_70 [27];
  
  *param_2 = *param_2 + -0x10;
  puVar5 = local_70;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2 = *(ushort **)(param_1 + 0x14);
  uVar1 = *puVar2;
  while (0x16 < uVar1) {
    puVar2 = *(ushort **)(puVar2 + 10);
    uVar1 = *puVar2;
  }
  FUN_007a7d30(puVar2 + 8);
  psVar3 = *(short **)(param_1 + 0x14);
  if (*psVar3 == 0x16) {
    FUN_007a7e30(psVar3,local_70,1);
    return;
  }
  FUN_00788830(psVar3,*(undefined2 *)(param_1 + 0x12),local_70,param_2);
  return;
}

