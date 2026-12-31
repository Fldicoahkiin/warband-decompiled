// __get_daylight  Windows 0x6416c4

/* Library Function - Single Match
    __get_daylight
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __get_daylight(int *_Daylight)

{
  int *piVar1;
  errno_t eVar2;
  
  if (_Daylight == (int *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    eVar2 = 0x16;
  }
  else {
    *_Daylight = DAT_008643ec;
    eVar2 = 0;
  }
  return eVar2;
}

