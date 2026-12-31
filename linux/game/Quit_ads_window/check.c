// Quit_ads_window::check(float)  Linux 0xee2c40

/* Quit_ads_window::check(float) */

void __thiscall Quit_ads_window::check(Quit_ads_window *this,float param_1)

{
  float fVar1;
  
  Presentation_container::tick((float *)(this + 0x158));
  fVar1 = (float)((&rgl_cur_msec)[*(int *)(this + 0x178)] - *(long *)(this + 0x180)) / 100000.0;
  if (*(float *)(this + 0x188) <= fVar1 && fVar1 != *(float *)(this + 0x188)) {
    quit_application = 1;
  }
  return;
}

