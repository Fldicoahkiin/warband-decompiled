// __init_pointers  Windows 0x6288f0

/* Library Function - Single Match
    __init_pointers
   
   Library: Visual Studio 2008 Release */

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_0062ef50(uVar1);
  FUN_006394dd(uVar1);
  FUN_0062db71(uVar1);
  FUN_0063453b(uVar1);
  FUN_006394ce(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_0063936d(uVar1);
  __initp_eh_hooks(uVar1);
  PTR___exit_00862e60 = (undefined *)__encode_pointer(__exit);
  return;
}

