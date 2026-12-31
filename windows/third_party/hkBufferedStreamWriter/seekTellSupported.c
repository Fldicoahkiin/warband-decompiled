// hkBufferedStreamWriter::seekTellSupported() const  Windows 0x652b10

uint __thiscall FUN_00652b10(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_006529a0();
                    /* WARNING: Could not recover jumptable at 0x00652b27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
    return uVar2;
  }
  if (param_3 == 0) {
    iVar3 = param_2;
  }
  else if (param_3 == 1) {
    iVar3 = *(int *)(param_1 + 0x10) + param_2;
  }
  else {
    iVar3 = -1;
    if (param_3 == 2) {
      iVar3 = *(int *)(param_1 + 0x10) - param_2;
    }
  }
  if (iVar3 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar4 = iVar3;
  if (iVar1 < iVar3) {
    iVar4 = iVar1;
  }
  *(int *)(param_1 + 0x10) = iVar4;
  return (uint)(iVar1 < iVar3);
}

