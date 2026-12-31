// FUN_0070f1e0  Windows 0x70f1e0

uint __thiscall FUN_0070f1e0(float *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (0.0 <= *param_1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 8;
  }
  if (0.0 <= param_1[1]) {
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  if (0.0 <= param_1[2]) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return (uVar3 | uVar2 | uVar1) << 4 | param_2 >> 0x1c & 8;
}

