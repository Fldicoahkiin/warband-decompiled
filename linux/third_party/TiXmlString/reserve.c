// TiXmlString::reserve(unsigned long)  Linux 0x10e6e90

/* TiXmlString::reserve(unsigned long) */

void __thiscall TiXmlString::reserve(TiXmlString *this,ulong param_1)

{
  undefined8 *puVar1;
  size_t *psVar2;
  size_t *psVar3;
  ulong uVar4;
  size_t __n;
  
  psVar2 = *(size_t **)this;
  if (psVar2[1] < param_1) {
    __n = *psVar2;
    if (param_1 == 0) {
      psVar3 = &nullrep_;
    }
    else {
      uVar4 = param_1 + 0x1b >> 2;
      if (0x1fc0000000000000 < uVar4) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      psVar3 = operator_new__(uVar4 << 2);
      *psVar3 = __n;
      *(undefined1 *)((long)psVar3 + __n + 0x10) = 0;
      psVar3[1] = param_1;
      psVar2 = *(size_t **)this;
      __n = *psVar2;
    }
    memcpy(psVar3 + 2,psVar2 + 2,__n);
    puVar1 = *(undefined8 **)this;
    *(size_t **)this = psVar3;
    if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &nullrep_)) {
      operator_delete__(puVar1);
      return;
    }
  }
  return;
}

