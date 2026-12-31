// FUN_0041d070  Windows 0x41d070

uint __thiscall
FUN_0041d070(int param_1,undefined4 param_2,int param_3,undefined4 param_4,byte param_5)

{
  uint uVar1;
  int unaff_EDI;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 local_4;
  
  puStack_14 = &local_4;
  uStack_18 = param_2;
  iStack_20 = param_3;
  local_4 = 0;
  uStack_1c = (uint)param_5;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x2c))
                    (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),
                     *(undefined4 *)(param_1 + 0x110));
  if ((uVar1 == 0) && (iStack_20 != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x2c))
                      (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),
                       *(undefined4 *)(param_1 + 0x110),unaff_EDI,(uint)param_5,param_2,&iStack_20);
    if ((uVar1 == 0) && (unaff_EDI != 0)) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

