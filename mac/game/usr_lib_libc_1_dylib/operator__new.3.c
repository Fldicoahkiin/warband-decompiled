// /usr/lib/libc++.1.dylib::operator.new  macOS 0x100af06ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator new(unsigned long, std::nothrow_t const&) */

void * operator_new(ulong param_1,nothrow_t *param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af06ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_operator_new_100c10ef8)();
  return pvVar1;
}

