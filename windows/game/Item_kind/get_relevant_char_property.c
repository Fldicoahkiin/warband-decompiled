// Item_kind::get_relevant_char_property(int&, int&)  Windows 0x4e1120

void __thiscall FUN_004e1120(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  *param_2 = 0xffffffff;
  *param_3 = 0xffffffff;
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0xff;
  if ((((uVar1 != 2) && (uVar1 != 3)) && (uVar1 != 4)) && (uVar1 != 9)) {
    if (uVar1 == 1) {
      *param_3 = 0x18;
      return;
    }
    if (uVar1 == 8) {
      *param_3 = 0x21;
      return;
    }
    if (uVar1 == 10) {
      *param_3 = 0x22;
      return;
    }
    if (uVar1 == 7) {
      *param_3 = 0x1a;
      return;
    }
    if (((uVar1 != 0xc) && (uVar1 != 0xd)) && ((uVar1 != 0xe && (uVar1 != 0xf)))) {
      return;
    }
  }
  *param_2 = 0;
  return;
}

