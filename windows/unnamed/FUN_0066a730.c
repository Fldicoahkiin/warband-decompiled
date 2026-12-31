// FUN_0066a730  Windows 0x66a730

undefined4 * __thiscall FUN_0066a730(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = (*(int *)((int)this + 4) - param_1) - param_2;
  iVar5 = (*(int *)((int)this + 4) - param_2) + param_4;
  uVar2 = *(uint *)((int)this + 8) & 0x3fffffff;
  if ((int)uVar2 < iVar5) {
    iVar4 = uVar2 * 2;
    if (iVar4 <= iVar5) {
      iVar4 = iVar5;
    }
    FUN_00645390(this,iVar4,8);
  }
  iVar4 = *(int *)this;
  if (param_4 < param_2) {
    puVar3 = (undefined4 *)(iVar4 + (param_4 + param_1) * 8);
    if (0 < iVar1) {
      iVar4 = (iVar4 + (param_1 + param_2) * 8) - (int)puVar3;
      do {
        *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
        puVar3 = puVar3 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    iVar6 = iVar4 + (param_4 + param_1) * 8;
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      puVar3 = (undefined4 *)(iVar6 + iVar1 * 8);
      iVar6 = (iVar4 + (param_2 + param_1) * 8) - iVar6;
      do {
        *puVar3 = *(undefined4 *)(iVar6 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(iVar6 + 4 + (int)puVar3);
        iVar1 = iVar1 + -1;
        puVar3 = puVar3 + -2;
      } while (-1 < iVar1);
    }
  }
  iVar4 = param_4 + -1;
  iVar1 = *(int *)this + param_1 * 8;
  if (iVar4 < 0) {
    *(int *)((int)this + 4) = iVar5;
    return (undefined4 *)*(int *)this;
  }
  puVar3 = (undefined4 *)(iVar1 + iVar4 * 8);
  iVar1 = param_3 - iVar1;
  do {
    *puVar3 = *(undefined4 *)(iVar1 + (int)puVar3);
    puVar3[1] = *(undefined4 *)(iVar1 + 4 + (int)puVar3);
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -2;
  } while (-1 < iVar4);
  *(int *)((int)this + 4) = iVar5;
  return puVar3;
}

