// rglWidget_base::set_text_position(rglVec2 const&)  Windows 0x458a60

void __thiscall FUN_00458a60(int param_1,undefined4 *param_2)

{
  if ((*(uint *)(param_1 + 0x29c) & 1) != 0) {
    *(uint *)(param_1 + 0x29c) = *(uint *)(param_1 + 0x29c) & 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x288) = *param_2;
  *(undefined4 *)(param_1 + 0x28c) = param_2[1];
  return;
}

