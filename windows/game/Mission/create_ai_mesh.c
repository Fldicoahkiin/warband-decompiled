// Mission::create_ai_mesh()  Windows 0x4f5e30

void __fastcall FUN_004f5e30(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1[0x2dff] * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) & 0x100) != 0)
  {
    uVar1 = DAT_0085f3b8 - 1;
    uVar2 = 3;
    if (((uVar1 & DAT_01d9e49c) != 0) &&
       ((((DAT_01d9e49c & uVar1) == 1 || ((DAT_01d9e49c & uVar1) == 2)) ||
        ((uVar1 & DAT_01d9e49c) == 3)))) {
      uVar2 = 2;
    }
    FUN_005113c0(*(undefined4 *)(*param_1 + 100),uVar2);
    FUN_00515b00(param_1[0x3206]);
    FUN_00515050(param_1[0x3208]);
    FUN_00514b70(param_1[0x3207]);
  }
  return;
}

