// CD3DFont::DrawText(float&, float, unsigned int, rglString, unsigned int)  Linux 0x10e02a0

/* CD3DFont::DrawText(float&, float, unsigned int, rglString, unsigned int) */

undefined8
CD3DFont::DrawText(uint param_2,uint *param_1,uint *param_3,uint param_4,rglString *param_5)

{
  uint uVar1;
  ulong uVar2;
  
  if (*param_1 < 0x1000) {
    rglString::operator=((rglString *)(param_1 + (ulong)*param_1 * 0x2a + 2),param_5);
    uVar1 = *param_1;
    uVar2 = (ulong)uVar1;
    param_1[uVar2 * 0x2a + 0x28] = *param_3;
    param_1[uVar2 * 0x2a + 0x29] = param_2;
    param_1[uVar2 * 0x2a + 0x2a] = param_4;
    *param_1 = uVar1 + 1;
    return 0;
  }
  return 0;
}

