// FUN_006abde0  Windows 0x6abde0

char * __thiscall FUN_006abde0(int param_1,char *param_2)

{
  float fVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  *param_2 = '\x01';
  pcVar4 = (char *)FUN_00648630(&param_2,0x3a83126f);
  cVar3 = *pcVar4;
  *pcVar2 = cVar3 != '\0';
  if (cVar3 != '\0') {
    pcVar4 = (char *)FUN_00648630(&param_2,0x3a83126f);
    if (*pcVar4 != '\0') {
      cVar3 = '\x01';
      goto LAB_006abe30;
    }
  }
  cVar3 = '\0';
LAB_006abe30:
  *pcVar2 = cVar3;
  if ((cVar3 == '\0') || (*(float *)(param_1 + 0x118) != -100.0)) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  *pcVar2 = cVar3;
  if ((cVar3 == '\0') ||
     (fVar1 = *(float *)(param_1 + 0x11c), NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0))) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  *pcVar2 = cVar3;
  if ((cVar3 == '\0') || (3.1415927 <= *(float *)(param_1 + 0x11c))) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  *pcVar2 = cVar3;
  if ((cVar3 == '\0') || (*(float *)(param_1 + 0x130) < *(float *)(param_1 + 300))) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  *pcVar2 = cVar3;
  if ((cVar3 != '\0') && (*(float *)(param_1 + 0x104) <= *(float *)(param_1 + 0x108))) {
    *pcVar2 = '\x01';
    return pcVar2;
  }
  *pcVar2 = '\0';
  return pcVar2;
}

