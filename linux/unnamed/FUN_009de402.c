// FUN_009de402  Linux 0x9de402

undefined8 FUN_009de402(int *param_1)

{
  undefined8 uVar1;
  
  if ((cur_presentation_container != (long *)0x0) && (-1 < *param_1)) {
    if ((ulong)(long)*param_1 <
        (ulong)(cur_presentation_container[1] - *cur_presentation_container >> 3)) {
      return CONCAT71((int7)(cur_presentation_container[1] - *cur_presentation_container >> 0xb),1);
    }
  }
  uVar1 = FUN_009de3a3();
  return uVar1;
}

