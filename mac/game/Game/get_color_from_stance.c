// Game::get_color_from_stance(float, int)  macOS 0x100913186

uint FUN_100913186(float param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (-0.0001 <= param_1) {
    fVar7 = 1.0;
    if (param_1 <= 0.0001) {
      fVar5 = 1.0;
      param_1 = 1.0;
    }
    else {
      fVar6 = 1.0 - param_1;
      fVar7 = fVar6 * 0.65 + param_1 * 0.2;
      fVar5 = param_1 * 0.5 + fVar6 * 0.75;
      param_1 = fVar6 * 0.95 + param_1;
    }
  }
  else {
    fVar5 = (param_1 + 1.0) * (float)0x3f733333 - param_1 * 0.95;
    param_1 = (param_1 + 1.0) * (float)0x3f266666 - param_1 * 0.0;
    fVar7 = param_1;
  }
  if (param_3 == 0) {
    fVar5 = fVar5 * (float)0x3f266666 + 0.2;
    param_1 = param_1 * (float)0x3f266666 + 0.2;
    fVar7 = fVar7 * 0.65 * 0.7 + 0.2;
  }
  uVar2 = (uint)(long)(fVar5 * 256.0);
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  uVar3 = (uint)(long)(param_1 * 256.0);
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  uVar4 = (uint)(long)(fVar7 * 256.0);
  uVar1 = 0xff;
  if (uVar4 < 0xff) {
    uVar1 = uVar4;
  }
  return uVar1 | uVar2 << 0x10 | uVar3 << 8 | 0xff000000;
}

