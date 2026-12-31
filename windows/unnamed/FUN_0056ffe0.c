// FUN_0056ffe0  Windows 0x56ffe0

int __fastcall FUN_0056ffe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  FUN_0056ff60();
  GetModuleHandleA((LPCSTR)0x0);
  iVar2 = DirectInput8Create();
  if (-1 < iVar2) {
    puVar1 = param_1 + 1;
    iVar2 = (**(code **)(*(int *)*param_1 + 0xc))();
    if ((-1 < iVar2) && (iVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))(), -1 < iVar2)) {
      piStack_58 = (int *)*puVar1;
      uStack_50 = 0x16;
      uStack_54 = 0x800;
      piStack_5c = (int *)0x570055;
      iVar2 = (**(code **)(*piStack_58 + 0x34))();
      if (-1 < iVar2) {
        piStack_5c = (int *)*puVar1;
        uStack_60 = 0x570067;
        (**(code **)(*piStack_5c + 0x1c))();
        piStack_6c = (int *)*param_1;
        uStack_60 = 0;
        param_1 = param_1 + 2;
        puStack_68 = &DAT_00821e84;
        puStack_70 = (undefined *)0x57007c;
        puStack_64 = param_1;
        iVar2 = (**(code **)(*piStack_6c + 0xc))();
        if (-1 < iVar2) {
          piStack_74 = (int *)*param_1;
          puStack_70 = &DAT_00821c14;
          iVar2 = (**(code **)(*piStack_74 + 0x2c))();
          if ((-1 < iVar2) &&
             (iVar2 = (**(code **)(*(int *)*param_1 + 0x34))((int *)*param_1,0x800,6), -1 < iVar2))
          {
            piStack_74 = (int *)0x14;
            puStack_70 = (undefined *)0x10;
            piStack_6c = (int *)0x0;
            puStack_68 = (undefined *)0x0;
            puStack_64 = (undefined4 *)0x400;
            iVar2 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,1,&piStack_74);
            if (-1 < iVar2) {
              (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1);
              iVar2 = 0;
            }
          }
        }
      }
    }
  }
  return iVar2;
}

