// FUN_009de8fe  Linux 0x9de8fe

void FUN_009de8fe(undefined8 *param_1,long *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  float *pfVar5;
  uint *puVar6;
  ulong uVar7;
  
  if ((((*(char *)((long)param_1 + 0xd) != '\x01') && (*(char *)((long)param_2 + 0xd) != '\x04')) ||
      (*(char *)((long)param_1 + 0xc) != '\b')) || (*(char *)((long)param_2 + 0xc) != '\n')) {
    return;
  }
  iVar2 = *(int *)(param_1 + 1);
  lVar3 = param_2[1];
  puVar6 = (uint *)*param_1;
  pfVar5 = (float *)*param_2;
  for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
    uVar1 = *puVar6;
    puVar6 = (uint *)((long)puVar6 + ((long)iVar2 & 0xfffffffffffffffcU));
    uVar7 = CONCAT44(uVar1 >> 8,uVar1) & 0xff000000ff;
    *pfVar5 = (float)(int)uVar7 * (float)0x3b808081;
    pfVar5[1] = (float)(int)(uVar7 >> 0x20) * (float)0x3b808081;
    pfVar5[2] = (float)(uVar1 >> 0x10 & 0xff) * (float)0x3b808081;
    pfVar5[3] = (float)(uVar1 >> 0x18) * (float)0x3b808081;
    pfVar5 = (float *)((long)pfVar5 + ((long)(int)lVar3 & 0xfffffffffffffffcU));
  }
  return;
}

