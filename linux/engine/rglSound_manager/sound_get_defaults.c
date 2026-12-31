// rglSound_manager::sound_get_defaults(int const&, float*, float*, float*, int*)  Linux 0xe24020

/* rglSound_manager::sound_get_defaults(int const&, float*, float*, float*, int*) */

void rglSound_manager::sound_get_defaults
               (int *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  FMOD::Sound::getDefaults
            (*(float **)(*(long *)(param_1 + 0x408) + (long)(int)*param_2 * 8),param_3,param_4,
             param_5);
  return;
}

