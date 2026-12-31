// TiXmlString::reserve(unsigned long)  Windows 0x466110

void __thiscall FUN_00466110(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((uint)((undefined4 *)*param_1)[1] < param_2) {
    FUN_004660c0(*(undefined4 *)*param_1,param_2);
    _memcpy(&DAT_0087c240,(size_t *)*param_1 + 2,*(size_t *)*param_1);
    puVar1 = (undefined4 *)*param_1;
    *param_1 = (int)&DAT_0087c238;
    if (puVar1 != &DAT_0087c238) {
      FUN_00625b52(puVar1);
    }
  }
  return;
}

