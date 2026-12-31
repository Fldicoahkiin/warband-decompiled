// TiXmlString::assign(char const*, unsigned long)  Windows 0x466170

int * __thiscall FUN_00466170(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  uVar1 = *(uint *)(*param_1 + 4);
  if ((param_3 <= uVar1) && (uVar1 <= param_3 * 3 + 0x18)) {
    _memmove((void *)(*param_1 + 8),param_2,param_3);
    *(uint *)*param_1 = param_3;
    *(undefined1 *)(*param_1 + 8 + param_3) = 0;
    return param_1;
  }
  if (param_3 == 0) {
    puVar3 = &DAT_0087c238;
  }
  else {
    puVar3 = (uint *)FUN_00623e32(param_3 + 0xf & 0xfffffffc);
    *puVar3 = param_3;
    *(undefined1 *)((int)puVar3 + param_3 + 8) = 0;
    puVar3[1] = param_3;
  }
  _memcpy(puVar3 + 2,param_2,param_3);
  puVar2 = (undefined4 *)*param_1;
  *param_1 = (int)puVar3;
  if (puVar2 != &DAT_0087c238) {
    FUN_00625b52(puVar2);
  }
  return param_1;
}

