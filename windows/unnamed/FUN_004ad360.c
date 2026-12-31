// FUN_004ad360  Windows 0x4ad360

undefined4 __thiscall FUN_004ad360(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 local_8 [4];
  int local_4;
  
  iVar3 = (param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (param_2 >> 4) * 4);
  iVar2 = *(int *)(iVar3 + 0x830);
  param_2 = 0;
  if (((-1 < iVar2) &&
      (piVar1 = (int *)(iVar3 + 0x7d4 + iVar2 * 8), -1 < *(int *)(iVar3 + 0x7d4 + iVar2 * 8))) &&
     (piVar1 != (int *)0x0)) {
    iVar4 = *piVar1;
    local_4 = piVar1[1];
    if (-1 < iVar4) {
      if ((*(int *)(iVar3 + 0x844 + iVar2 * 4) != 0) &&
         ((*(uint *)(iVar4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
        iVar4 = iVar4 + 1;
      }
      if (-1 < iVar4) {
        uVar5 = *(uint *)(iVar4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if ((((uVar5 == 8) || (uVar5 == 9)) ||
            ((uVar5 == 10 || ((uVar5 == 0x10 || (uVar5 == 0x11)))))) &&
           ((-1 < *(int *)(iVar3 + 0x6e4) &&
            (FUN_0046ce50(iVar3 + 0x6e4,&param_2,local_8), param_2 == 1)))) {
          return 0;
        }
        if (((((uVar5 == 8) || (uVar5 == 9)) || (uVar5 == 10)) ||
            ((uVar5 == 0x10 || (uVar5 == 0x11)))) && (*(int *)(iVar3 + 0x5dfc) != 0)) {
          return 0;
        }
      }
    }
  }
  if ((((*(uint *)(iVar3 + 0x6c8) & 0xfff) < 0x1e) && ((*(uint *)(iVar3 + 0x6f8) & 0xfff) < 0x1e))
     && ((fVar6 = (float10)FUN_00448e90(), (float10)0.0 < fVar6 &&
         ((((iVar2 = *(int *)(iVar3 + 0x834), iVar2 < 0 || (*(int *)(iVar3 + 0x7d4 + iVar2 * 8) < 0)
            ) || (*(int *)(iVar3 + 0x840) != 0)) ||
          ((iVar3 + 0x7d4 + iVar2 * 8 == 0 || (*(float *)(iVar3 + 0x5e38) < 0.2)))))))) {
    return 1;
  }
  return 0;
}

