// FUN_00419510  Windows 0x419510

char * __fastcall FUN_00419510(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_40 [16];
  
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  pcVar3 = param_1 + 200;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    pcVar3 = pcVar3 + 4;
  }
  param_1[0x108] = '\0';
  param_1[0x109] = '\0';
  param_1[0x10a] = -0x80;
  param_1[0x10b] = -0x41;
  param_1[0x10c] = '\0';
  param_1[0x10d] = '\0';
  param_1[0x10e] = -0x80;
  param_1[0x10f] = '?';
  param_1[0x110] = '\0';
  param_1[0x111] = '\0';
  param_1[0x112] = -0x80;
  param_1[0x113] = '?';
  param_1[0x118] = '\0';
  param_1[0x119] = '\0';
  param_1[0x11a] = -0x80;
  param_1[0x11b] = '?';
  param_1[0x114] = '\0';
  param_1[0x115] = '\0';
  param_1[0x116] = -0x80;
  param_1[0x117] = -0x41;
  param_1[0x11c] = '\0';
  param_1[0x11d] = '\0';
  param_1[0x11e] = 'z';
  param_1[0x11f] = 'D';
  *param_1 = '\x01';
  param_1[1] = '\0';
  FUN_00417b70(param_1);
  return param_1;
}

