// rglGraphics_context::set_sampler_state(int, int, SamplerState*, unsigned int)  Linux 0xe4f730

/* rglGraphics_context::set_sampler_state(int, int, SamplerState*, unsigned int) */

void rglGraphics_context::set_sampler_state
               (int param_1,int param_2,SamplerState *param_3,uint param_4)

{
  if ((int)param_3 == 0) {
    return;
  }
  FUN_00e4da20();
  return;
}

