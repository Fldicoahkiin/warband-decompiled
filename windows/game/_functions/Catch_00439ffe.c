// Catch@00439ffe  Windows 0x439ffe

code * Catch_00439ffe(void)

{
  int unaff_EBP;
  
  (**(code **)(PTR_vftable_008617a0 + 0x28))
            ("\nMEMORY ERROR!: InMemoryFileData: allocation failed!\n");
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return FUN_0043a020;
}

