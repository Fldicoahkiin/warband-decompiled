// rglProgressbar_widget::set_value_f(float)  macOS 0x1009ba994

void FUN_1009ba994(float param_1,long param_2)

{
  float fVar1;
  
  fVar1 = 0.01;
  if ((0.01 <= param_1) && (fVar1 = param_1, 1.0 < param_1)) {
    fVar1 = 1.0;
  }
  *(undefined1 *)(param_2 + 0x328) = 1;
  *(float *)(param_2 + 0x304) = fVar1;
  return;
}

