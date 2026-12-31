// Mission::add_reinforcements(int, int)  Windows 0x507730

void __thiscall FUN_00507730(int param_1,float param_2,float param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  iVar3 = (int)param_2;
  iVar5 = (int)param_2 * 0x84 + *(int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1b4 + DAT_008b8594);
  uVar4 = (uint)param_3 & 0xfffffff;
  if (uVar4 == 0) {
    return;
  }
  uVar2 = *(uint *)(iVar5 + 4);
  if (((uVar2 & 4) == 0) && ((uVar2 & 0x2000000) == 0)) {
    if ((uVar2 & 8) == 0) {
      if ((uVar2 & 0x10) != 0) {
        uVar4 = *(uint *)(*(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144) +
                          0x3c0 + (int)param_2 * 100);
        goto LAB_00507858;
      }
      if (((((uVar2 & 1) == 0) && (((uVar2 & 0x40) == 0 || (*(int *)(param_1 + 0xbc10) != 1)))) &&
          (((uVar2 & 0x80) == 0 || (*(int *)(param_1 + 0xbc10) != 0)))) &&
         ((*(int *)(param_1 + 0xbc10) != 2 ||
          ((((uVar2 & 0x40) == 0 || (*(int *)(param_1 + 0xbc14) != 0)) &&
           (((uVar2 & 0x80) == 0 || (*(int *)(param_1 + 0xbc14) != 1)))))))) {
        param_2 = *(float *)(param_1 + 0xc5b8);
      }
      else {
        param_2 = (float)-*(int *)(param_1 + 0xc5b8);
      }
      fVar6 = (float10)FUN_00501a10((float)(int)param_2);
      param_2 = (float)(fVar6 * (float10)uVar4);
      param_2 = (float)FUN_00450750(&param_2);
      if (0 < (int)param_2) goto LAB_0050785c;
    }
    uVar4 = 1;
  }
LAB_00507858:
  param_2 = (float)uVar4;
LAB_0050785c:
  if (((uint)param_3 & 0x20000000) != 0) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    param_3 = (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.8 + 0.6) *
              (float)(int)param_2;
    param_2 = (float)FUN_00450750(&param_3);
  }
  piVar1 = (int *)(iVar5 + 0x18);
  *piVar1 = *piVar1 + (int)param_2;
  *(undefined1 *)(param_1 + 0x569c0 + iVar3) = 0;
  return;
}

