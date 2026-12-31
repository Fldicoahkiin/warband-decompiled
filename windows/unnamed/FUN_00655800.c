// FUN_00655800  Windows 0x655800

void __thiscall
FUN_00655800(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1[2] < param_1[1] * 2) {
    FUN_00655cd0(param_1[2] * 2 + 2);
  }
  iVar1 = *param_1;
  iVar4 = 1;
  uVar5 = (param_2 >> 4) * -0x61c8864f & param_1[2];
  do {
    uVar2 = *(uint *)(uVar5 * 0x10 + iVar1);
    uVar3 = *(uint *)(uVar5 * 0x10 + 4 + iVar1);
    if ((uVar2 & uVar3) == 0xffffffff) {
LAB_00655869:
      param_1[1] = param_1[1] + iVar4;
      iVar4 = uVar5 * 0x10;
      *(uint *)(iVar1 + iVar4) = param_2;
      *(uint *)(iVar1 + 4 + iVar4) = param_3;
      iVar1 = *param_1;
      *(undefined4 *)(iVar4 + 8 + iVar1) = param_4;
      *(undefined4 *)(iVar4 + 0xc + iVar1) = param_5;
      return;
    }
    if ((uVar2 == param_2) && (uVar3 == param_3)) {
      iVar4 = 0;
      goto LAB_00655869;
    }
    uVar5 = uVar5 + 1 & param_1[2];
  } while( true );
}

