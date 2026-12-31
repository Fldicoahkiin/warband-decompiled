// FUN_100869990  macOS 0x100869990

undefined1  [16] FUN_100869990(long param_1,int param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + (long)param_2 * 0x10)
  ;
  auVar1._0_8_ = param_1;
  return auVar1;
}

