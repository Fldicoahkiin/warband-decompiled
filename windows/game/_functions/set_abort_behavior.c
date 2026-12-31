// __set_abort_behavior  Windows 0x633bf6

/* Library Function - Single Match
    __set_abort_behavior
   
   Library: Visual Studio 2008 Release */

uint __cdecl __set_abort_behavior(uint _Flags,uint _Mask)

{
  uint uVar1;
  
  uVar1 = DAT_008639a4;
  DAT_008639a4 = ~_Mask & DAT_008639a4 | _Flags & _Mask;
  return uVar1;
}

