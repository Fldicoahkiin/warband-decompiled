// __updatetlocinfoEx_nolock  Windows 0x62e71c

/* Library Function - Single Match
    __updatetlocinfoEx_nolock
   
   Library: Visual Studio 2008 Release */

int * __updatetlocinfoEx_nolock(void)

{
  int *piVar1;
  undefined4 *in_EAX;
  int *unaff_EDI;
  
  if ((unaff_EDI == (int *)0x0) || (in_EAX == (undefined4 *)0x0)) {
    return (int *)0x0;
  }
  piVar1 = (int *)*in_EAX;
  if (piVar1 != unaff_EDI) {
    *in_EAX = unaff_EDI;
    ___addlocaleref();
    if (piVar1 != (int *)0x0) {
      ___removelocaleref(piVar1);
      if ((*piVar1 == 0) && (piVar1 != (int *)&DAT_00863740)) {
        ___freetlocinfo(piVar1);
      }
    }
  }
  return unaff_EDI;
}

