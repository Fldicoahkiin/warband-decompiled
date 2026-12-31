// hkStackTracer::dumpStackTrace(unsigned long const*, int, void (*)(char const*, void*), void*) const  Linux 0x10fedb0

/* hkStackTracer::dumpStackTrace(unsigned long const*, int, void (*)(char const*, void*), void*)
   const */

void __thiscall
hkStackTracer::dumpStackTrace
          (hkStackTracer *this,ulong *param_1,int param_2,_func_void_char_ptr_void_ptr *param_3,
          void *param_4)

{
  ulong uVar1;
  void *__ptr;
  char *param2;
  undefined8 *puVar2;
  ulong *puVar3;
  long in_FS_OFFSET;
  char acStack_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  __ptr = (void *)backtrace_symbols(param_1,param_2);
  if (__ptr == (void *)0x0) {
    if (2 < param_2) {
      puVar3 = param_1 + 2;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        hkString::snprintf(acStack_448,100,"%.8x (no symbols)\n",(uint)uVar1);
        (*param_3)(acStack_448,param_4);
      } while (puVar3 != param_1 + (ulong)(param_2 - 3) + 3);
    }
  }
  else {
    if (2 < param_2) {
      puVar2 = (undefined8 *)((long)__ptr + 0x10);
      do {
        param2 = (char *)hkString::strStr((char *)*puVar2,"(");
        if (param2 == (char *)0x0) {
          param2 = (char *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        hkString::sprintf(acStack_448,"%s\n",param2);
        (*param_3)(acStack_448,param_4);
      } while (puVar2 != (undefined8 *)((long)__ptr + (ulong)(param_2 - 3) * 8 + 0x18));
    }
    free(__ptr);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

