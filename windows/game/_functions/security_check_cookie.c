// __security_check_cookie  Windows 0x62bc9b

/* Library Function - Single Match
    @__security_check_cookie@4
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
   __fastcall __security_check_cookie,4 */

undefined4 __fastcall __security_check_cookie(int param_1)

{
  undefined4 in_EAX;
  
  if (param_1 != DAT_0086388c) {
                    /* WARNING: Subroutine does not return */
    ___report_gsfailure();
  }
  return in_EAX;
}

