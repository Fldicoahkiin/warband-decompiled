// hkMonitorStream::readCommandString(char const**, hkMonitorStream::CommandStreamConfig const&)  Windows 0x649b40

void __thiscall FUN_00649b40(int param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  
  uVar3 = *(uint *)(param_2 + 4);
  if (uVar3 < 8) {
    iVar6 = *(int *)(param_4 + 4) - *(int *)(param_3 + 4);
    fVar2 = (float)iVar6;
    if (iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + uVar3 * 4) =
         fVar2 * *(float *)(param_2 + 0x10) + *(float *)(param_1 + uVar3 * 4);
    psVar1 = (short *)(param_1 + 0x20 + uVar3 * 2);
    *psVar1 = *psVar1 + 1;
  }
  uVar3 = *(uint *)(param_2 + 8);
  if (uVar3 < 8) {
    iVar6 = *(int *)(param_4 + 8) - *(int *)(param_3 + 8);
    fVar2 = (float)iVar6;
    if (iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + uVar3 * 4) =
         fVar2 * *(float *)(param_2 + 0x14) + *(float *)(param_1 + uVar3 * 4);
    psVar1 = (short *)(param_1 + 0x20 + uVar3 * 2);
    *psVar1 = *psVar1 + 1;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar4 = *(int *)(param_3 + 4);
    fVar2 = *(float *)(param_2 + 0x10);
    iVar6 = *(int *)(param_3 + 4);
  }
  else {
    if (*(int *)(param_2 + 0xc) != 1) {
      return;
    }
    fVar2 = *(float *)(param_2 + 0x14);
    iVar4 = *(int *)(param_3 + 8);
    iVar6 = *(int *)(param_3 + 8);
  }
  fVar5 = (float)iVar6;
  if (iVar4 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  *(double *)(param_1 + 0x40) = (double)(fVar5 * fVar2);
  return;
}

