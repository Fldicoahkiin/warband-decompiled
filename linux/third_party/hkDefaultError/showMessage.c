// hkDefaultError::showMessage(char const*, int, char const*, char const*, int, hkBool)  Linux 0x10f68e0

/* hkDefaultError::showMessage(char const*, int, char const*, char const*, int, hkBool) */

void __thiscall
hkDefaultError::showMessage
          (hkDefaultError *this,char *param_1,uint param_2,char *param_3,char *param_4,uint param_5,
          char param_7)

{
  int iVar1;
  long in_FS_OFFSET;
  hkStackTracer local_2438 [16];
  ulong local_2428 [2];
  ulong local_2418 [126];
  char local_2028 [8191];
  undefined1 local_29;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_4 == (char *)0x0) && (param_2 == 0)) {
    hkString::snprintf(local_2028,0x2000,"%s",param_3,(ulong)param_5);
  }
  else if (param_2 + 1 < 2) {
    hkString::snprintf(local_2028,0x2000,"%s:%d: %s: %s",param_4,param_5,param_1,param_3);
  }
  else {
    hkString::snprintf(local_2028,0x2000,"%s:%d: [0x%08X] %s: %s",param_4,param_5,param_2,param_1,
                       param_3);
  }
  local_29 = 0;
  (**(code **)(this + 0x30))(local_2028,*(undefined8 *)(this + 0x38));
  if (param_7 != '\0') {
    hkStackTracer::hkStackTracer(local_2438);
    iVar1 = hkStackTracer::getStackTrace(local_2438,local_2428,0x80,0);
    if (2 < iVar1) {
      (**(code **)(this + 0x30))("Stack trace is:\n",*(undefined8 *)(this + 0x38));
      hkStackTracer::dumpStackTrace
                (local_2438,local_2418,iVar1 + -2,*(_func_void_char_ptr_void_ptr **)(this + 0x30),
                 *(void **)(this + 0x38));
    }
    hkStackTracer::~hkStackTracer(local_2438);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

