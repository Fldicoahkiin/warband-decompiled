// rglSound_manager::sound_get_defaults(int const&, float*, float*, float*, int*)  Windows 0x451080

void __thiscall
FUN_00451080(int param_1,int *param_2,float *param_3,float *param_4,float *param_5,int *param_6)

{
                    /* WARNING: Could not recover jumptable at 0x0061b2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FMOD::Sound::getDefaults
            (*(void **)(*(int *)(param_1 + 0xe60) + *param_2 * 4),param_3,param_4,param_5,param_6);
  return;
}

