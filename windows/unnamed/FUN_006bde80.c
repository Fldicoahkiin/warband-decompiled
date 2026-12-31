// FUN_006bde80  Windows 0x6bde80

void __thiscall FUN_006bde80(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_88 [12];
  short *psStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined4 local_70 [8];
  float local_50;
  
  fVar1 = *(float *)(param_1 + 0x1c);
  piVar2 = *(int **)(param_1 + 0xc);
  puVar4 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_50 = fVar1 * local_50;
  (**(code **)(*piVar2 + 0x3c))(local_88);
  if (*psStack_7c == 0x16) {
    FUN_007a7e30(psStack_7c,auStack_74,1,param_3);
    return;
  }
  FUN_00788830(psStack_7c,uStack_78,auStack_74,param_3);
  return;
}

