// hkUFloat8::operator=(float const&)  macOS 0x1007fb910

char * FUN_1007fb910(char *param_1,float *param_2)

{
  ushort uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float local_34;
  
  uVar1 = FUN_1007f1350(1);
  fVar2 = 0.0;
  if (uVar1 != 0) {
    fVar2 = (float)((uint)uVar1 * 0x1000 + 0x3b800000);
  }
  local_34 = *param_2;
  if (fVar2 <= local_34) {
    uVar4 = 0x80;
    uVar5 = 0x100;
    uVar6 = 0;
    iVar3 = 7;
    while( true ) {
      uVar1 = FUN_1007f1350(uVar4 & 0xff);
      fVar2 = 0.0;
      if (uVar1 != 0) {
        fVar2 = (float)((uint)uVar1 * 0x1000 + 0x3b800000);
      }
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) break;
      if (fVar2 < local_34) {
        uVar6 = uVar4;
      }
      else {
        uVar5 = uVar4;
      }
      uVar4 = (int)(uVar6 + uVar5) >> 1;
      local_34 = *param_2;
    }
    *param_1 = (uVar4 < 0xff && fVar2 < local_34) + (char)uVar4;
  }
  else {
    *param_1 = '\0';
  }
  return param_1;
}

