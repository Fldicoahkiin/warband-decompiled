// _sendmsg  macOS 0x100af09e2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _sendmsg(int param_1,msghdr *param_2,int param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__sendmsg_100c11340)();
  return sVar1;
}

