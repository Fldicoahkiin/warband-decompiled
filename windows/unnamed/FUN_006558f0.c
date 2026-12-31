// FUN_006558f0  Windows 0x6558f0

undefined8 __thiscall FUN_006558f0(int *param_1,uint param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  uVar4 = (param_2 >> 4) * -0x61c8864f;
  while( true ) {
    uVar4 = uVar4 & param_1[2];
    uVar2 = *(uint *)(uVar4 * 0x10 + iVar1);
    uVar3 = *(uint *)(uVar4 * 0x10 + 4 + iVar1);
    if ((uVar2 & uVar3) == 0xffffffff) {
      return param_4;
    }
    if ((uVar2 == param_2) && (uVar3 == param_3)) break;
    uVar4 = uVar4 + 1;
  }
  return CONCAT44(*(undefined4 *)(uVar4 * 0x10 + 0xc + iVar1),
                  *(undefined4 *)(uVar4 * 0x10 + 8 + iVar1));
}

