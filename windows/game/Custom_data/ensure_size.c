// Custom_data::ensure_size(int const&)  Windows 0x54e770

void __thiscall FUN_0054e770(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  uVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  if (uVar2 < uVar3) {
    if ((int)uVar3 < 0x10) {
      uVar3 = 0x10;
    }
    else if ((int)uVar3 < 0x20) {
      uVar3 = 0x20;
    }
    else if ((int)uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    else if ((int)uVar3 < 0x80) {
      uVar3 = 0x80;
    }
    else if ((int)uVar3 < 0x100) {
      uVar3 = 0x100;
    }
    else if ((int)uVar3 < 0x200) {
      uVar3 = 0x200;
    }
    else if ((int)uVar3 < 0x400) {
      uVar3 = 0x400;
    }
    else if ((int)uVar3 < 0x800) {
      uVar3 = 0x800;
    }
    else if ((int)uVar3 < 0x1000) {
      uVar3 = 0x1000;
    }
    else if ((int)uVar3 < 0x2000) {
      uVar3 = 0x2000;
    }
    else if ((int)uVar3 < 0x4000) {
      uVar3 = 0x4000;
    }
    else if ((int)uVar3 < 0x8000) {
      uVar3 = 0x8000;
    }
    else if ((int)uVar3 < 0x10000) {
      uVar3 = 0x10000;
    }
    FUN_0054dcc0(uVar3);
    for (; (int)uVar2 < (int)uVar3; uVar2 = uVar2 + 1) {
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar1 + uVar2 * 8) = 0;
      *(undefined4 *)(iVar1 + 4 + uVar2 * 8) = 0;
    }
  }
  return;
}

