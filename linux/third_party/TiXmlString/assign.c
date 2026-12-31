// TiXmlString::assign(char const*, unsigned long)  Linux 0x10e6f50

/* TiXmlString::assign(char const*, unsigned long) */

TiXmlString * __thiscall TiXmlString::assign(TiXmlString *this,char *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong *puVar3;
  
  uVar2 = *(ulong *)(*(long *)this + 8);
  if ((param_2 <= uVar2) && (uVar2 <= param_2 * 3 + 0x18)) {
    memmove((void *)(*(long *)this + 0x10),param_1,param_2);
    puVar3 = *(ulong **)this;
    *puVar3 = param_2;
    *(undefined1 *)((long)puVar3 + param_2 + 0x10) = 0;
    return this;
  }
  if (param_2 == 0) {
    puVar3 = &nullrep_;
  }
  else {
    uVar2 = param_2 + 0x1b >> 2;
    if (0x1fc0000000000000 < uVar2) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar3 = operator_new__(uVar2 << 2);
    *puVar3 = param_2;
    *(undefined1 *)((long)puVar3 + param_2 + 0x10) = 0;
    puVar3[1] = param_2;
  }
  memcpy(puVar3 + 2,param_1,param_2);
  puVar1 = *(undefined8 **)this;
  *(ulong **)this = puVar3;
  if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &nullrep_)) {
    operator_delete__(puVar1);
  }
  return this;
}

