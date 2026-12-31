// Quit_ads_window::check(float)  Linux 0xee2c40

/* Quit_ads_window::check(float) */

void Quit_ads_window::check(float param_1)

{
  long in_RDI;
  float fVar1;
  
  Presentation_container::tick((float *)(in_RDI + 0x158));
  fVar1 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x178)] - *(long *)(in_RDI + 0x180)) / 100000.0;
  if (*(float *)(in_RDI + 0x188) <= fVar1 && fVar1 != *(float *)(in_RDI + 0x188)) {
    quit_application = 1;
  }
  return;
}

