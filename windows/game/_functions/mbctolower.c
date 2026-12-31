// __mbctolower  Windows 0x637a13

/* Library Function - Single Match
    __mbctolower
   
   Library: Visual Studio 2008 Release */

uint __cdecl __mbctolower(uint _Ch)

{
  uint uVar1;
  
  uVar1 = __mbctolower_l(_Ch,(_locale_t)0x0);
  return uVar1;
}

