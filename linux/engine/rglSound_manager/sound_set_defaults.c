// rglSound_manager::sound_set_defaults(int const&, float, float, float, int)  Linux 0xe24050

/* rglSound_manager::sound_set_defaults(int const&, float, float, float, int) */

void rglSound_manager::sound_set_defaults
               (int *param_1,float param_2,float param_3,float param_4,int param_5)

{
  undefined4 in_register_00000034;
  
  FMOD::Sound::setDefaults
            (param_2,param_3,param_4,
             (int)*(undefined8 *)
                   (*(long *)(param_1 + 0x408) +
                   (long)*(int *)CONCAT44(in_register_00000034,param_5) * 8));
  return;
}

