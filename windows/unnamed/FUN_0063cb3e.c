// FUN_0063cb3e  Windows 0x63cb3e

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_0063cb3e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  SIZE_T SVar3;
  BOOL BVar4;
  PIMAGE_SECTION_HEADER p_Var5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int unaff_EBP;
  
  iVar7 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  uVar10 = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(iVar7 + -4) = 0x1c;
  *(int *)(iVar7 + -8) = unaff_EBP + -0x40;
  *(undefined4 *)(iVar7 + -0xc) = uVar10;
  puVar12 = (undefined1 *)(iVar7 + -0x10);
  *(undefined4 *)(iVar7 + -0x10) = 0x63cb58;
  SVar3 = VirtualQuery(*(LPCVOID *)(iVar7 + -0xc),*(PMEMORY_BASIC_INFORMATION *)(iVar7 + -8),
                       *(SIZE_T *)(iVar7 + -4));
  if (SVar3 == 0) {
LAB_0063cc82:
    ExceptionList = *(void **)(unaff_EBP + -0x10);
    return 1;
  }
  if (*(int *)(unaff_EBP + -0x28) != 0x1000000) {
LAB_0063cb69:
    ExceptionList = *(void **)(unaff_EBP + -0x10);
    return 0xffffffff;
  }
  iVar7 = *(int *)(unaff_EBP + -0x3c);
  *(int *)(puVar12 + -4) = iVar7;
  *(undefined4 *)(puVar12 + -8) = 0x63cb8d;
  BVar4 = __ValidateImageBase(*(PBYTE *)(puVar12 + -4));
  if (BVar4 == 0) goto LAB_0063cb69;
  if ((*(byte *)(unaff_EBP + -0x2c) & 0xcc) != 0) {
    *(int *)(puVar12 + -4) = *(int *)(unaff_EBP + -0x1c) - iVar7;
    *(int *)(puVar12 + -8) = iVar7;
    *(undefined4 *)(puVar12 + -0xc) = 0x63cba6;
    p_Var5 = __FindPESection(*(PBYTE *)(puVar12 + -8),*(DWORD_PTR *)(puVar12 + -4));
    if ((p_Var5 == (PIMAGE_SECTION_HEADER)0x0) || ((p_Var5->Characteristics & 0x80000000) != 0))
    goto LAB_0063c993;
  }
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(puVar12 + -8) = 0x63cbca;
  iVar6 = _ValidateScopeTableHandlers();
  if (iVar6 != 0) {
    *(int *)(puVar12 + -4) = *(int *)(*(int *)(unaff_EBP + 8) + 4) - iVar7;
    *(int *)(puVar12 + -8) = iVar7;
    *(undefined4 *)(puVar12 + -0xc) = 0x63cbe4;
    p_Var5 = __FindPESection(*(PBYTE *)(puVar12 + -8),*(DWORD_PTR *)(puVar12 + -4));
    iVar7 = DAT_02dac4f4;
    if (p_Var5 != (PIMAGE_SECTION_HEADER)0x0) {
      LOCK();
      DAT_02dac4f4 = 1;
      UNLOCK();
      if (iVar7 == 0) {
        iVar7 = DAT_02dac4f0;
        if (0 < DAT_02dac4f0) {
          piVar9 = &DAT_02dac4f0 + DAT_02dac4f0 * 2;
          do {
            if (*piVar9 == *(int *)(unaff_EBP + -0x20)) break;
            iVar7 = iVar7 + -1;
            piVar9 = piVar9 + -2;
          } while (0 < iVar7);
        }
        if (iVar7 == 0) {
          iVar7 = 0xf;
          if (DAT_02dac4f0 < 0x10) {
            iVar7 = DAT_02dac4f0;
          }
          if (-1 < iVar7) {
            puVar8 = &DAT_02dac4f8;
            iVar7 = iVar7 + 1;
            uVar10 = *(undefined4 *)(unaff_EBP + -0x20);
            uVar11 = *(undefined4 *)(unaff_EBP + -0x3c);
            do {
              uVar1 = *puVar8;
              uVar2 = puVar8[1];
              *puVar8 = uVar10;
              puVar8[1] = uVar11;
              puVar8 = puVar8 + 2;
              iVar7 = iVar7 + -1;
              uVar10 = uVar1;
              uVar11 = uVar2;
            } while (iVar7 != 0);
          }
          if (DAT_02dac4f0 < 0x10) {
            DAT_02dac4f0 = DAT_02dac4f0 + 1;
          }
        }
        else {
          (&DAT_02dac4f4)[iVar7 * 2] = *(undefined4 *)(unaff_EBP + -0x3c);
        }
        LOCK();
        DAT_02dac4f4 = 0;
        UNLOCK();
      }
      goto LAB_0063cc82;
    }
  }
LAB_0063c993:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

