// CD3DFont::DrawText(float&, float, unsigned int, rglString, unsigned int)  macOS 0x100aaad3e

void FUN_100aaad3e(uint param_1,uint *param_2,uint *param_3,uint param_4,undefined8 param_5)

{
  uint uVar1;
  ulong uVar2;
  
  if ((ulong)*param_2 < 0x1000) {
    FUN_100ab1816(param_2 + (ulong)*param_2 * 0x2a + 2,param_5);
    uVar1 = *param_2;
    uVar2 = (ulong)uVar1;
    param_2[uVar2 * 0x2a + 0x28] = *param_3;
    param_2[uVar2 * 0x2a + 0x29] = param_1;
    param_2[uVar2 * 0x2a + 0x2a] = param_4;
    *param_2 = uVar1 + 1;
  }
  return;
}

