// __set_error_mode  Windows 0x63430c

/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2008 Release */

int __cdecl __set_error_mode(int _Mode)

{
  int *piVar1;
  int iVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar2 = DAT_02dabfbc;
      DAT_02dabfbc = _Mode;
      return iVar2;
    }
    if (_Mode == 3) {
      return DAT_02dabfbc;
    }
  }
  piVar1 = __errno();
  *piVar1 = 0x16;
  __invalid_parameter(0,0,0,0,0);
  return -1;
}

