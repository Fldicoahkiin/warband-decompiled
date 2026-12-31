// FUN_00507650  Windows 0x507650

void __fastcall FUN_00507650(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int local_4;
  
  iVar3 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    iVar1 = *(int *)(param_1 + 0x9f8);
    local_4 = param_1 + 0xa08;
    do {
      iVar2 = 0;
      iVar4 = local_4;
      if (-1 < iVar1) {
        do {
          fVar5 = (float10)FUN_00505770(iVar4);
          *(float *)(iVar4 + 0x40) = (float)fVar5;
          iVar1 = *(int *)(param_1 + 0x9f8);
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 0x911c;
        } while (iVar2 <= iVar1);
      }
      iVar3 = iVar3 + 1;
      local_4 = local_4 + 0x94;
    } while (iVar3 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

