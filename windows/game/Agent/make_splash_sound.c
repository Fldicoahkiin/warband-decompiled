// Agent::make_splash_sound(float)  Windows 0x4a2260

void __thiscall FUN_004a2260(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined1 local_24 [36];
  
  fVar1 = (1.2 - param_2) * 0.3;
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = fVar1, !(NAN(fVar1) || 0.5 < fVar1 == (fVar1 == 0.5)))) {
    fVar2 = 0.5;
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  param_2 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + fVar2 + 0.95;
  FUN_004a1cb0(local_24,(undefined4 *)(*(int *)(param_1 + 0x868) + 0x88),param_2);
  param_2 = 0.0;
  FUN_004e0f00(0x11,local_24,&param_2);
  return;
}

