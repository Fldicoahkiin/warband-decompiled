// ___set_flsgetvalue  Windows 0x6293f4

/* Library Function - Single Match
    ___set_flsgetvalue
   
   Library: Visual Studio 2008 Release */

LPVOID ___set_flsgetvalue(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_00863124);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)__decode_pointer(DAT_02dabfa8);
    TlsSetValue(DAT_00863124,lpTlsValue);
  }
  return lpTlsValue;
}

