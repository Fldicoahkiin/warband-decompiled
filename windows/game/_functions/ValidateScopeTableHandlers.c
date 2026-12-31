// _ValidateScopeTableHandlers  Windows 0x63c890

/* Library Function - Single Match
    _ValidateScopeTableHandlers
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall _ValidateScopeTableHandlers(int param_1,int param_2)

{
  int *piVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  uint uVar4;
  PBYTE unaff_EDI;
  
  p_Var2 = (PIMAGE_SECTION_HEADER)0x0;
  uVar3 = 0xffffffff;
  do {
    if (param_1 == -1) {
      return 1;
    }
    piVar1 = (int *)(param_2 + param_1 * 0xc);
    uVar4 = piVar1[2] - (int)unaff_EDI & 0xfffff000;
    if (uVar4 != uVar3) {
      if (((p_Var2 == (PIMAGE_SECTION_HEADER)0x0) || (uVar4 < p_Var2->VirtualAddress)) ||
         ((p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress <= uVar4)) {
        p_Var2 = __FindPESection(unaff_EDI,uVar4);
        if (p_Var2 == (PIMAGE_SECTION_HEADER)0x0) {
          return 0;
        }
        if ((p_Var2->Characteristics & 0x20000000) == 0) {
          return 0;
        }
      }
      uVar3 = uVar4;
    }
    if ((piVar1[1] != 0) && (uVar4 = piVar1[1] - (int)unaff_EDI & 0xfffff000, uVar4 != uVar3)) {
      if (((uVar4 < p_Var2->VirtualAddress) ||
          ((p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress <= uVar4)) &&
         ((p_Var2 = __FindPESection(unaff_EDI,uVar4), p_Var2 == (PIMAGE_SECTION_HEADER)0x0 ||
          ((p_Var2->Characteristics & 0x20000000) == 0)))) {
        return 0;
      }
      uVar3 = uVar4;
    }
    param_1 = *piVar1;
  } while( true );
}

