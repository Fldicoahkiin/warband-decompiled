// FUN_00660ef0  Windows 0x660ef0

void __thiscall FUN_00660ef0(int param_1,int *param_2)

{
  undefined4 *this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  this = (undefined4 *)(param_1 + 0xc);
  uStack_4 = param_1;
  iVar2 = FUN_00755fb0(this);
  FUN_00756050(this,(int)&uStack_4 + 3,iVar2);
  if (uStack_4._3_1_ != '\0') {
    do {
      uVar3 = FUN_00755fe0(iVar2);
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_00645410(param_2,4);
      }
      iVar1 = param_2[1];
      param_2[1] = iVar1 + 1;
      *(undefined4 *)(*param_2 + iVar1 * 4) = uVar3;
      iVar2 = FUN_00756020(this,iVar2);
      FUN_00756050(this,(int)&uStack_4 + 3,iVar2);
    } while (uStack_4._3_1_ != '\0');
  }
  return;
}

