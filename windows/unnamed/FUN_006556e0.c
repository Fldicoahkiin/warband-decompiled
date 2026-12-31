// FUN_006556e0  Windows 0x6556e0

void __thiscall FUN_006556e0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  param_1[1] = param_1[1] + -1;
  *(undefined4 *)(*param_1 + param_2 * 8) = 0xffffffff;
  iVar1 = *param_1;
  uVar6 = param_1[2];
  uVar4 = uVar6 + param_2 & uVar6;
  iVar2 = *(int *)(iVar1 + uVar4 * 8);
  while (iVar2 != -1) {
    uVar4 = uVar4 + uVar6 & uVar6;
    iVar2 = *(int *)(iVar1 + uVar4 * 8);
  }
  uVar5 = uVar4 + 1 & uVar6;
  uVar4 = param_2 + 1 & uVar6;
  iVar1 = *(int *)(iVar1 + uVar4 * 8);
  while (iVar1 != -1) {
    uVar3 = *(uint *)(*param_1 + uVar4 * 8);
    uVar6 = (uVar3 >> 4) * -0x61c8864f & uVar6;
    if ((((uVar4 < uVar5) || (uVar6 <= param_2)) &&
        ((param_2 <= uVar4 || ((uVar6 <= param_2 && (uVar4 < uVar6)))))) &&
       ((uVar6 <= param_2 || (uVar5 <= uVar6)))) {
      *(uint *)(*param_1 + param_2 * 8) = uVar3;
      *(undefined4 *)(*param_1 + 4 + param_2 * 8) = *(undefined4 *)(*param_1 + 4 + uVar4 * 8);
      *(undefined4 *)(*param_1 + uVar4 * 8) = 0xffffffff;
      param_2 = uVar4;
    }
    uVar6 = param_1[2];
    uVar4 = uVar4 + 1 & uVar6;
    iVar1 = *(int *)(*param_1 + uVar4 * 8);
  }
  return;
}

