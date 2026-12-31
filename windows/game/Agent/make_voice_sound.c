// Agent::make_voice_sound(bool const&, int const&, bool)  Windows 0x4ae5c0

void __thiscall FUN_004ae5c0(int param_1,undefined4 param_2,int *param_3,float param_4)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = param_3;
  if ((*param_3 != -1) && (*(int *)(param_1 + 0x868) != 0)) {
    cVar2 = param_4._0_1_;
    if (param_4._0_1_ == '\0') {
      if (-1 < *(int *)(param_1 + 0x60f4)) {
        *(undefined4 *)(param_1 + 0x60f4) = 0xffffffff;
      }
    }
    else if (-1 < *(int *)(param_1 + 0x60f8)) {
      *(undefined4 *)(param_1 + 0x60f8) = 0xffffffff;
    }
    param_3 = (int *)0x3f800000;
    if (((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x2c) == 0)) &&
       ((DAT_00dd8048 != 0 || (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94))))) {
      param_4 = ((float)(((((*(int *)(param_1 + 8) + 0x1d) * 0x14fd +
                            *(int *)(param_1 + 0x298) * 0x76ef + *(int *)(param_1 + 0x7ac) * 0x244ad
                           ) % 0x1b41) * 0x51f) % 0x367) / 871.0 - 0.5) * 0.3;
      if (param_4 <= 0.001) {
        if (param_4 < -0.001) {
          param_3 = (int *)(1.0 / (-param_4 + 1.0));
        }
      }
      else {
        param_3 = (int *)(param_4 + 1.0);
      }
    }
    param_4 = (float)CONCAT31(param_4._1_3_,1);
    FUN_004ae030(param_2,(cVar2 != '\0') + '\x01',&param_4,piVar1,piVar1,
                 *(int *)(param_1 + 0x868) + 0x88,&param_3);
  }
  return;
}

