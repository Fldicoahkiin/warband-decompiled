// FUN_00547b90  Windows 0x547b90

int __thiscall
FUN_00547b90(int param_1,int *param_2,int param_3,float param_4,float param_5,char param_6)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  piVar3 = param_2;
  if ((*param_2 < 0) || (*(int *)(*param_2 * 0xc38 + 0xbe0 + DAT_008b8554) < 1)) {
    return 0;
  }
  uVar10 = 0;
  FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
  iVar6 = FUN_0055b430(uVar10);
  cVar4 = param_4._0_1_;
  param_2 = (int *)((1.0 - (float)iVar6 * 0.06) * 1.25);
  if (param_4._0_1_ != '\0') {
    param_2 = (int *)((float)param_2 * 1.9);
  }
  if (*(char *)(*piVar3 * 0xc38 + 0xbd0 + DAT_008b8554) == '\v') {
    uVar10 = 0;
    FUN_004a6120(*(undefined4 *)(param_1 + 0x6cc));
    iVar6 = FUN_0055b430(uVar10);
    param_2 = (int *)(0.25 - (float)iVar6 * 0.01);
  }
  iVar6 = *piVar3;
  iVar7 = iVar6 * 0xc38;
  param_4 = (float)*(int *)(iVar7 + 0xbe0 + DAT_008b8554);
  if ((*(uint *)(iVar7 + DAT_008b8554 + 0xbd0) & 0x2000000) != 0) {
    iVar7 = FUN_004a1250();
    uVar2 = piVar3[1];
    iVar8 = FUN_004a1250();
    param_4 = ((float)(int)(iVar7 - (uVar2 & 0xff)) / (float)iVar8) * param_4;
  }
  if ((-1 < iVar6) && (0 < *(char *)((int)piVar3 + 7))) {
    param_4 = (float)(&DAT_01d9af08)[*(char *)((int)piVar3 + 7) * 0x4a] * param_4;
  }
  if (param_5._0_1_ != '\0') {
    iVar6 = FUN_00624870();
    goto LAB_00547e3c;
  }
  DAT_00dd10c0 = 100;
  DAT_00dd10c4 = 0;
  uVar10 = 7;
  if (cVar4 != '\0') {
    uVar10 = 8;
  }
  uVar9 = FUN_00624870();
  cVar5 = FUN_00488650(uVar10,*piVar3,uVar9);
  if (cVar5 != '\0') {
    iVar6 = FUN_00624870();
    goto LAB_00547e3c;
  }
  param_5 = param_4;
  if (param_6 != '\0') {
    param_5 = param_4 * *(float *)(*piVar3 * 0xc38 + 0xc20 + DAT_008b8554);
  }
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x140f0) + 0x264 + param_3 * 0xfc8) * 0xca4 + 300 +
                    *(int *)(param_1 + 0x1413c));
  if (-1.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      if (fVar1 < 0.0) {
        fVar1 = fVar1 * 3.0;
        goto LAB_00547de6;
      }
    }
    else {
      fVar1 = 1.0;
    }
    fVar1 = fVar1 * 0.5;
  }
  else {
    fVar1 = -3.0;
  }
LAB_00547de6:
  param_4 = (float)param_2 * (1.0 - fVar1);
  if (cVar4 == '\0') {
    param_4 = param_4 + 1.0;
  }
  else {
    param_4 = 1.0 / (param_4 + 1.0);
  }
  param_4 = param_4 * param_5;
  iVar6 = FUN_00450750(&param_4);
LAB_00547e3c:
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  return iVar6;
}

