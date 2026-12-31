// FUN_1009ce5bc  macOS 0x1009ce5bc

int FUN_1009ce5bc(long param_1,uint *param_2,int param_3,byte param_4,char param_5,char param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if ((long)(int)*param_2 < 0) {
    return 0;
  }
  if (*(int *)(DAT_1028261e8 + 0xcc0 + (long)(int)*param_2 * 0xd28) < 1) {
    return 0;
  }
  uVar5 = FUN_100909698(param_1 + 0x870,*(undefined4 *)(param_1 + 0x738));
  iVar3 = FUN_10090fe2c(uVar5,0);
  fVar8 = ((float)iVar3 * -0.06 + 1.0) * 1.25;
  if (param_4 != 0) {
    fVar8 = fVar8 * 1.9;
  }
  uVar7 = (ulong)(int)*param_2;
  uVar6 = *(ulong *)(DAT_1028261e8 + 0xcb0 + uVar7 * 0xd28);
  if ((char)uVar6 == '\v') {
    uVar5 = FUN_100909698(param_1 + 0x870,*(undefined4 *)(param_1 + 0x738));
    iVar3 = FUN_10090fe2c(uVar5,0);
    fVar8 = (float)iVar3 * -0.01 + 0.25;
    uVar7 = (ulong)(int)*param_2;
    uVar6 = *(ulong *)(DAT_1028261e8 + 0xcb0 + uVar7 * 0xd28);
  }
  fVar10 = (float)*(int *)(DAT_1028261e8 + 0xcc0 + (long)(int)uVar7 * 0xd28);
  if ((uVar6 & 0x2000000) != 0) {
    iVar3 = FUN_1008db542(param_2);
    uVar1 = param_2[1];
    iVar4 = FUN_1008db542(param_2);
    fVar10 = fVar10 * ((float)(int)(iVar3 - (uint)(byte)uVar1) / (float)iVar4);
    uVar7 = (ulong)*param_2;
  }
  if ((-1 < (int)uVar7) && (param_2[1] >> 0x18 != 0)) {
    fVar10 = fVar10 * (float)(&DAT_102822eb0)[(ulong)(param_2[1] >> 0x18) * 0x4e];
  }
  if (param_5 == '\0') {
    DAT_10145d678 = 100;
    cVar2 = FUN_1008eb6ae(param_1,param_4 + 7,uVar7,(int)fVar10);
    if (cVar2 == '\0') {
      if (param_6 != '\0') {
        fVar10 = fVar10 * *(float *)(DAT_1028261e8 + 0xd00 + (long)(int)*param_2 * 0xd28);
      }
      fVar9 = *(float *)(*(long *)(param_1 + 0x141f8) + 0x140 +
                        (long)*(int *)(*(long *)(param_1 + 0x141a8) + 0x284 + (long)param_3 * 0x1070
                                      ) * 0xd48);
      fVar11 = -1.0;
      if ((-1.0 <= fVar9) && (fVar11 = fVar9, 1.0 < fVar9)) {
        fVar11 = 1.0;
      }
      fVar8 = fVar8 * (1.0 - fVar11 * *(float *)(&DAT_100b4d550 + (ulong)(fVar11 < 0.0) * 4)) + 1.0;
      if (param_4 != 0) {
        fVar8 = 1.0 / fVar8;
      }
      fVar9 = (float)_floorf();
      iVar3 = (int)fVar9 + (uint)(0.5 < fVar10 * fVar8 - fVar9);
      goto LAB_1009ce877;
    }
    fVar10 = (fVar10 * (float)DAT_10145d678) / 100.0;
  }
  iVar3 = (int)fVar10;
LAB_1009ce877:
  iVar4 = 1;
  if (0 < iVar3) {
    iVar4 = iVar3;
  }
  return iVar4;
}

