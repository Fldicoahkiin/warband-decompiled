// FUN_006844e0  Windows 0x6844e0

void __thiscall FUN_006844e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 0x38)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x38) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"SectorPtrs",*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34) * 4,uVar1);
  }
  FUN_006fccf0((undefined4 *)(param_1 + 0x30),param_2[2],param_2);
  return;
}

