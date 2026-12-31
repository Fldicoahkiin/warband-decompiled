// Agent::make_sound(bool const&, int const&, int const&, float const&)  macOS 0x100a83840

void FUN_100a83840(float param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  float fVar2;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_35;
  float local_34;
  
  lVar1 = *(long *)(param_2 + 0xa38);
  if (lVar1 != 0) {
    local_34 = 1.0;
    if (0.001 < param_1) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar2 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5;
      param_1 = (fVar2 + fVar2) * param_1;
      if (param_1 <= 0.001) {
        if (param_1 < -0.001) {
          local_34 = 1.0 / (1.0 - param_1);
        }
      }
      else {
        local_34 = param_1 + 1.0;
      }
    }
    local_48 = *(undefined8 *)(lVar1 + 0x98);
    local_40 = *(undefined8 *)(lVar1 + 0xa0);
    fVar2 = (float)FUN_100a823d8(param_2);
    local_40 = CONCAT44(local_40._4_4_,fVar2 + -0.3 + (float)local_40);
    local_35 = 1;
    FUN_100a77a48(param_2,param_3,0,&local_35,param_4,param_5,&local_48,&local_34);
  }
  return;
}

