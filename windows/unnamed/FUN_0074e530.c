// FUN_0074e530  Windows 0x74e530

void __thiscall FUN_0074e530(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(*(int *)(param_2 + 0x1c) + 0x20);
  uVar1 = *(uint *)(param_1 + 0x18) & 0x3fffffff;
  if (uVar1 < uVar3) {
    uVar1 = uVar1 * 2;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    FUN_00645390((int *)(param_1 + 0x10),uVar1,0x60);
  }
  bVar2 = 0;
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar3 != 0) {
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 0x60 + 4 + *(int *)(param_1 + 0x10)) =
           *(undefined4 *)(*param_3 + uVar1 * 4);
      FUN_00644790();
      bVar2 = bVar2 + 1;
      uVar1 = (uint)bVar2;
    } while (uVar1 < uVar3);
  }
  return;
}

