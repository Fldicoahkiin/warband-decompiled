// __mbctoupper  Windows 0x755b52

/* Library Function - Multiple Matches With Different Base Names
    __mbctolower
    __mbctoupper
   
   Library: Visual Studio 2008 Release */

uint __cdecl __mbctoupper(uint _Ch)

{
  uint uVar1;
  
  uVar1 = __mbctoupper_l(_Ch,(_locale_t)0x0);
  return uVar1;
}

