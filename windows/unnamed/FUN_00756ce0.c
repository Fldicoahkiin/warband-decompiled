// FUN_00756ce0  Windows 0x756ce0

float10 FUN_00756ce0(void)

{
  float fVar1;
  int iVar2;
  float local_3c;
  float local_38;
  
  iVar2 = 0x17;
  local_38 = 10.0;
  local_3c = 11.0;
  do {
    fVar1 = (local_3c + local_38) * 0.5;
    if ((uint)(int)ROUND(fVar1 + DAT_02dad250) < 0xb) {
      local_38 = fVar1;
    }
    else {
      local_3c = fVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (float10)((local_3c + local_38) * 0.5 - 11.0);
}

