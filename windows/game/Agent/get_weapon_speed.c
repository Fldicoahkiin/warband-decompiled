// Agent::get_weapon_speed(int, bool) const  Windows 0x4a9080

float10 __thiscall FUN_004a9080(void *param_1,int param_2,float param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0_00;
  float local_14;
  int local_8 [2];
  
  local_14 = 1.0;
  if (param_3._0_1_ == '\0') {
    piVar2 = (int *)FUN_004a38d0(param_1,local_8,param_2);
  }
  else {
    iVar3 = *(int *)((int)param_1 + param_2 * 4 + 0x830);
    if ((((iVar3 < 0) ||
         (piVar2 = (int *)((int)param_1 + iVar3 * 8 + 0x7d4),
         *(int *)((int)param_1 + iVar3 * 8 + 0x7d4) < 0)) ||
        ((param_2 != 0 && (*(int *)((int)param_1 + 0x840) != 0)))) || (piVar2 == (int *)0x0))
    goto LAB_004a9326;
  }
  iVar3 = *piVar2;
  if (iVar3 < 0) goto LAB_004a9326;
  iVar4 = iVar3 * 0xc38 + DAT_008b8554;
  iVar1 = FUN_004e1330();
  uVar5 = *(uint *)(iVar4 + 0xbd0) & 0xff;
  local_14 = (float)iVar1 * 0.01;
  param_3 = local_14;
  if (((((uVar5 == 2) || (uVar5 == 3)) || (uVar5 == 4)) || ((uVar5 == 8 || (uVar5 == 9)))) ||
     ((uVar5 == 10 || ((uVar5 == 0x10 || (uVar5 == 0x11)))))) {
    piVar2 = (int *)FUN_004a38d0(param_1,local_8,1);
    FUN_004a1480(-1 < *piVar2);
    iVar1 = FUN_00624870();
    param_3 = 0.07;
    if (*(char *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) == '\b') {
      param_3 = 0.11;
    }
    param_3 = (float)(((float10)1 - (float10)param_3) +
                     (float10)param_3 * extraout_ST0 * (float10)iVar1);
    local_14 = param_3 * local_14;
  }
  fVar6 = (float10)0.029999999329447746;
  if ((uVar5 == 3) || (uVar5 == 4)) {
    piVar2 = (int *)FUN_004a38d0(param_1,local_8,1);
    fVar6 = extraout_ST0_00;
    if (((-1 < *piVar2) || (-1 < *(int *)((int)param_1 + 0x114))) &&
       (local_14 = local_14 - 0.15, (*(uint *)(iVar4 + 0xbd0) & 0x200000) != 0)) {
      fVar7 = (float10)local_14 - (float10)0.05000000074505806;
      goto LAB_004a92a6;
    }
  }
  else if (uVar5 == 7) {
    param_3 = 3.64338e-44;
    iVar3 = FUN_0048b5d0((int)param_1 + 0x298,&param_3,1);
    fVar6 = (float10)0.029999999329447746;
    fVar7 = ((float10)iVar3 * fVar6 + (float10)1.0) * (float10)local_14;
LAB_004a92a6:
    local_14 = (float)fVar7;
  }
  if (DAT_00dd8048 != 0) {
    return (float10)(float)((fVar6 * (float10)DAT_0087c2fc + (float10)0.9399999976158142) *
                           (float10)local_14);
  }
  uVar5 = *(uint *)(iVar4 + 0xbd0) & 0xff;
  if ((((uVar5 == 2) || (uVar5 == 3)) || (uVar5 == 4)) &&
     ((*(int *)((int)param_1 + 8) != *(int *)(DAT_008b829c + 0x94) || (2 < DAT_00861930)))) {
    return (float10)(float)((fVar6 * (float10)DAT_00861930 + (float10)0.9399999976158142) *
                           (float10)local_14);
  }
LAB_004a9326:
  return (float10)local_14;
}

