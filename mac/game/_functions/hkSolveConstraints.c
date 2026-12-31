// _hkSolveConstraints  macOS 0x10076d680

undefined8 FUN_10076d680(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_58 [2];
  int local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_103b84b50 == '\0') {
    FUN_1007491a0();
    FUN_100748da0(&DAT_103b84b50);
    if (DAT_103b84b50 == '\0') {
      return 0;
    }
  }
  local_48 = *(undefined4 *)(param_1 + 0x10);
  uStack_44 = *(undefined4 *)(param_1 + 0x14);
  uStack_40 = *(undefined4 *)(param_1 + 0x18);
  uStack_3c = *(undefined4 *)(param_1 + 0x1c);
  FUN_10076faf0(param_1,&local_48,param_3,0);
  local_58[0] = *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x40);
  if (0 < *(int *)(param_1 + 300)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 + 1;
      local_4c = (float)iVar1;
      iVar3 = *(int *)(param_1 + 0x130);
      local_50 = iVar2;
      do {
        FUN_10076dc90(param_1,&local_50,param_2,param_3,param_4);
        iVar3 = iVar3 + -1;
      } while (0 < iVar3);
      if (iVar2 == *(int *)(param_1 + 300) + -1) {
        FUN_10076fee0();
      }
      else {
        FUN_100770700(param_1,&local_48,local_58,param_3,0);
      }
      iVar2 = iVar1;
    } while (iVar1 < *(int *)(param_1 + 300));
  }
  return 1;
}

