// rglWidget_base::set_text_position(rglVec2 const&)  macOS 0x10092b16c

void FUN_10092b16c(long param_1,undefined8 *param_2)

{
  if ((*(uint *)(param_1 + 0x2dc) & 1) != 0) {
    *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffffe;
  }
  *(undefined8 *)(param_1 + 0x2c8) = *param_2;
  return;
}

