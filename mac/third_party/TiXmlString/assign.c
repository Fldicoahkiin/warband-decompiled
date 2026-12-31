// TiXmlString::assign(char const*, unsigned long)  macOS 0x100a66d16

long * FUN_100a66d16(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  
  uVar1 = *(ulong *)(*param_1 + 8);
  if (param_3 <= uVar1) {
    if (uVar1 <= param_3 * 3 + 0x18) {
      _memmove((void *)(*param_1 + 0x10),param_2,param_3);
      puVar3 = (ulong *)*param_1;
      *puVar3 = param_3;
      *(undefined1 *)((long)puVar3 + param_3 + 0x10) = 0;
      return param_1;
    }
    if (param_3 == 0) {
      puVar3 = &DAT_103886bc8;
      goto LAB_100a66d63;
    }
  }
  puVar3 = operator_new__(param_3 + 0x1b & 0xfffffffffffffffc);
  *puVar3 = param_3;
  *(undefined1 *)((long)puVar3 + param_3 + 0x10) = 0;
  puVar3[1] = param_3;
LAB_100a66d63:
  _memcpy(puVar3 + 2,param_2,param_3);
  puVar2 = (undefined8 *)*param_1;
  *param_1 = (long)puVar3;
  if ((puVar2 != &DAT_103886bc8) && (puVar2 != (undefined8 *)0x0)) {
    operator_delete__(puVar2);
  }
  return param_1;
}

