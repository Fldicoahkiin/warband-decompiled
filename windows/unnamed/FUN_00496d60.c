// FUN_00496d60  Windows 0x496d60

PCCERT_CONTEXT __fastcall FUN_00496d60(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  PCCERT_CONTEXT pCVar5;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_8 = 1;
  local_4 = (undefined4 *)FUN_00624936(0x10);
  *local_4 = "2.5.4.11";
  local_4[1] = 0;
  if (*(uint *)(param_1 + 200) < 0x10) {
    iVar3 = param_1 + 0xb4;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xb4);
  }
  local_4[3] = iVar3;
  if (*(uint *)(param_1 + 200) < 0x10) {
    pcVar4 = (char *)(param_1 + 0xb4);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0xb4);
  }
  pcVar1 = pcVar4 + 1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  local_4[2] = (int)pcVar4 - (int)pcVar1;
  pCVar5 = CertFindCertificateInStore
                     (*(HCERTSTORE *)(param_1 + 0x50),0x10001,0,0x30004,&local_8,(PCCERT_CONTEXT)0x0
                     );
  FUN_00624159(local_4);
  return pCVar5;
}

