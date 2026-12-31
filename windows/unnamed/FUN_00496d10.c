// FUN_00496d10  Windows 0x496d10

void __fastcall FUN_00496d10(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    InternetCloseHandle(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    InternetCloseHandle(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(PCCERT_CONTEXT *)(param_1 + 0x54) != (PCCERT_CONTEXT)0x0) {
    CertFreeCertificateContext(*(PCCERT_CONTEXT *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(HCERTSTORE *)(param_1 + 0x50) != (HCERTSTORE)0x0) {
    CertCloseStore(*(HCERTSTORE *)(param_1 + 0x50),1);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}

